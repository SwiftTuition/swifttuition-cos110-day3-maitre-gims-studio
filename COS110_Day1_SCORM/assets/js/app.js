// Swift Tuition SCORM App - Navigation and Progress Tracking
class SwiftTuitionApp {
    constructor() {
        this.currentSection = 'introduction';
        this.completedSections = new Set();
        this.totalSections = 0;
        this.init();
    }

    init() {
        this.setupNavigation();
        this.setupMobileMenu();
        this.setupProgressTracking();
        this.setupCheatsheetTabs();
        this.setupSCORM();
        this.loadProgress();
    }

    setupNavigation() {
        // Get all navigation links
        const navLinks = document.querySelectorAll('.nav-link[data-section]');
        const sections = document.querySelectorAll('.content-section');

        this.totalSections = sections.length;

        navLinks.forEach(link => {
            link.addEventListener('click', (e) => {
                e.preventDefault();
                const sectionId = link.getAttribute('data-section');
                this.showSection(sectionId);
            });
        });

        // Setup keyboard navigation
        document.addEventListener('keydown', (e) => {
            if (e.key === 'ArrowLeft' || e.key === 'ArrowUp') {
                this.navigatePrevious();
            } else if (e.key === 'ArrowRight' || e.key === 'ArrowDown') {
                this.navigateNext();
            }
        });

        // Track section completion on scroll
        this.setupScrollTracking();
    }

    setupMobileMenu() {
        const mobileToggle = document.getElementById('mobileMenuToggle');
        const sidebar = document.getElementById('sidebar');
        const sidebarClose = document.getElementById('sidebarClose');

        if (mobileToggle && sidebar) {
            mobileToggle.addEventListener('click', () => {
                sidebar.classList.toggle('open');
                mobileToggle.classList.toggle('active');
            });
        }

        if (sidebarClose && sidebar) {
            sidebarClose.addEventListener('click', () => {
                sidebar.classList.remove('open');
                mobileToggle.classList.remove('active');
            });
        }

        // Close sidebar when clicking outside on mobile
        document.addEventListener('click', (e) => {
            if (window.innerWidth <= 768) {
                if (!sidebar.contains(e.target) && !mobileToggle.contains(e.target)) {
                    sidebar.classList.remove('open');
                    mobileToggle.classList.remove('active');
                }
            }
        });
    }

    setupScrollTracking() {
        // Mark sections as completed when user scrolls through them
        const observer = new IntersectionObserver((entries) => {
            entries.forEach(entry => {
                if (entry.isIntersecting && entry.intersectionRatio > 0.7) {
                    const sectionId = entry.target.id;
                    this.markSectionCompleted(sectionId);
                }
            });
        }, {
            threshold: 0.7
        });

        document.querySelectorAll('.content-section').forEach(section => {
            observer.observe(section);
        });
    }

    showSection(sectionId) {
        // Hide all sections
        document.querySelectorAll('.content-section').forEach(section => {
            section.classList.remove('active');
        });

        // Show target section
        const targetSection = document.getElementById(sectionId);
        if (targetSection) {
            targetSection.classList.add('active');
            this.currentSection = sectionId;

            // Update navigation
            this.updateNavigation(sectionId);

            // Close mobile menu if open
            if (window.innerWidth <= 768) {
                document.getElementById('sidebar').classList.remove('open');
                document.getElementById('mobileMenuToggle').classList.remove('active');
            }

            // Scroll to top
            window.scrollTo(0, 0);

            // Mark as viewed
            this.markSectionCompleted(sectionId);
        }
    }

    updateNavigation(activeSectionId) {
        document.querySelectorAll('.nav-link[data-section]').forEach(link => {
            link.classList.remove('active');
            if (link.getAttribute('data-section') === activeSectionId) {
                link.classList.add('active');
            }
        });
    }

    navigatePrevious() {
        const sections = Array.from(document.querySelectorAll('.content-section'));
        const currentIndex = sections.findIndex(section => section.id === this.currentSection);

        if (currentIndex > 0) {
            const previousSection = sections[currentIndex - 1];
            this.showSection(previousSection.id);
        }
    }

    navigateNext() {
        const sections = Array.from(document.querySelectorAll('.content-section'));
        const currentIndex = sections.findIndex(section => section.id === this.currentSection);

        if (currentIndex < sections.length - 1) {
            const nextSection = sections[currentIndex + 1];
            this.showSection(nextSection.id);
        }
    }

    markSectionCompleted(sectionId) {
        if (!this.completedSections.has(sectionId)) {
            this.completedSections.add(sectionId);
            this.updateProgress();
            this.saveProgress();

            // Add visual indicator
            const navLink = document.querySelector(`[data-section="${sectionId}"]`);
            if (navLink) {
                navLink.style.position = 'relative';
                if (!navLink.querySelector('.completion-indicator')) {
                    const indicator = document.createElement('span');
                    indicator.className = 'completion-indicator';
                    indicator.innerHTML = '✓';
                    indicator.style.cssText = `
                        position: absolute;
                        right: 8px;
                        top: 50%;
                        transform: translateY(-50%);
                        color: #16a34a;
                        font-weight: bold;
                        font-size: 12px;
                    `;
                    navLink.appendChild(indicator);
                }
            }
        }
    }

    setupProgressTracking() {
        this.updateProgress();
    }

    updateProgress() {
        const progressFill = document.getElementById('progress-fill');
        const progressText = document.getElementById('progress-text');

        if (progressFill && progressText) {
            const completionPercentage = Math.round((this.completedSections.size / this.totalSections) * 100);

            progressFill.style.width = `${completionPercentage}%`;
            progressText.textContent = `${completionPercentage}% Complete`;

            // Update SCORM progress if available
            if (window.scormAPI) {
                window.scormAPI.setProgress(completionPercentage);
            }
        }
    }

    setupSCORM() {
        // Initialize SCORM if available
        if (typeof window.scormAPI !== 'undefined') {
            try {
                window.scormAPI.initialize();

                // Set completion status
                const isComplete = this.completedSections.size === this.totalSections;
                window.scormAPI.setCompletionStatus(isComplete ? 'completed' : 'incomplete');

            } catch (error) {
                console.warn('SCORM initialization failed:', error);
            }
        }
    }

    saveProgress() {
        // Save to localStorage
        const progressData = {
            completedSections: Array.from(this.completedSections),
            currentSection: this.currentSection,
            lastAccessed: new Date().toISOString()
        };

        localStorage.setItem('swift_tuition_cos110_day1_progress', JSON.stringify(progressData));

        // Save to SCORM if available
        if (window.scormAPI) {
            try {
                window.scormAPI.setSuspendData(JSON.stringify(progressData));
                window.scormAPI.commit();
            } catch (error) {
                console.warn('SCORM save failed:', error);
            }
        }
    }

    loadProgress() {
        let progressData = null;

        // Try to load from SCORM first
        if (window.scormAPI) {
            try {
                const scormData = window.scormAPI.getSuspendData();
                if (scormData) {
                    progressData = JSON.parse(scormData);
                }
            } catch (error) {
                console.warn('SCORM load failed:', error);
            }
        }

        // Fallback to localStorage
        if (!progressData) {
            const localData = localStorage.getItem('swift_tuition_cos110_day1_progress');
            if (localData) {
                progressData = JSON.parse(localData);
            }
        }

        if (progressData) {
            this.completedSections = new Set(progressData.completedSections || []);
            this.currentSection = progressData.currentSection || 'introduction';

            // Restore visual indicators
            this.completedSections.forEach(sectionId => {
                this.markSectionCompleted(sectionId);
            });

            // Show current section
            this.showSection(this.currentSection);
        }
    }

    // Public method to mark quiz completion
    markQuizCompleted(score) {
        this.markSectionCompleted('quiz-completed');

        if (window.scormAPI) {
            try {
                window.scormAPI.setScore(score);
                if (score >= 70) { // Passing score
                    window.scormAPI.setCompletionStatus('passed');
                } else {
                    window.scormAPI.setCompletionStatus('failed');
                }
            } catch (error) {
                console.warn('SCORM score reporting failed:', error);
            }
        }
    }

    // Public method to reset progress (for testing)
    resetProgress() {
        this.completedSections.clear();
        this.currentSection = 'introduction';
        localStorage.removeItem('swift_tuition_cos110_day1_progress');

        // Remove visual indicators
        document.querySelectorAll('.completion-indicator').forEach(indicator => {
            indicator.remove();
        });

        this.updateProgress();
        this.showSection('introduction');

        if (window.scormAPI) {
            try {
                window.scormAPI.setSuspendData('');
                window.scormAPI.setCompletionStatus('incomplete');
            } catch (error) {
                console.warn('SCORM reset failed:', error);
            }
        }
    }

    setupCheatsheetTabs() {
        // Only setup cheatsheet tabs if they exist (on resources page)
        const cheatsheetTabs = document.querySelectorAll('.cheatsheet-tab');
        if (cheatsheetTabs.length === 0) return;

        cheatsheetTabs.forEach(tab => {
            tab.addEventListener('click', () => {
                const targetTab = tab.getAttribute('data-tab');
                this.showCheatsheetTab(targetTab);
            });
        });
    }

    showCheatsheetTab(targetTab) {
        // Remove active class from all tabs and content
        document.querySelectorAll('.cheatsheet-tab').forEach(tab => {
            tab.classList.remove('active');
        });
        document.querySelectorAll('.cheatsheet-content').forEach(content => {
            content.classList.remove('active');
        });

        // Add active class to selected tab and content
        const activeTab = document.querySelector(`[data-tab="${targetTab}"]`);
        const activeContent = document.getElementById(targetTab);

        if (activeTab && activeContent) {
            activeTab.classList.add('active');
            activeContent.classList.add('active');
        }
    }
}

// Initialize app when DOM is loaded
document.addEventListener('DOMContentLoaded', () => {
    window.swiftApp = new SwiftTuitionApp();

    // Add development helpers (remove in production)
    if (window.location.hostname === 'localhost' || window.location.hostname === '127.0.0.1') {
        console.log('Swift Tuition Development Mode');
        console.log('Available commands:');
        console.log('- swiftApp.resetProgress() - Reset all progress');
        console.log('- swiftApp.markQuizCompleted(score) - Mark quiz as completed with score');
    }
});

// Handle page unload for SCORM
window.addEventListener('beforeunload', () => {
    if (window.scormAPI) {
        try {
            window.scormAPI.terminate();
        } catch (error) {
            console.warn('SCORM termination failed:', error);
        }
    }
});