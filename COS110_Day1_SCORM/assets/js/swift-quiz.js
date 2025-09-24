// Swift Quiz functionality for learning content
class SwiftQuizManager {
    constructor() {
        this.init();
    }

    init() {
        this.setupQuizButtons();
        this.setupKeyboardShortcuts();
    }

    setupQuizButtons() {
        // Find all Swift Quiz sections and add reveal buttons
        const swiftQuizzes = document.querySelectorAll('.swift-quiz');

        swiftQuizzes.forEach((quiz, index) => {
            const answer = quiz.querySelector('.swift-quiz-answer');
            if (answer) {
                // Create reveal button if it doesn't exist
                let revealBtn = quiz.querySelector('.reveal-answer-btn');
                if (!revealBtn) {
                    revealBtn = document.createElement('button');
                    revealBtn.className = 'reveal-answer-btn';
                    revealBtn.textContent = '💡 Reveal Answer';
                    revealBtn.onclick = () => this.revealAnswer(index);

                    // Insert button before the answer
                    answer.parentNode.insertBefore(revealBtn, answer);
                }
            }
        });
    }

    revealAnswer(quizIndex) {
        const swiftQuizzes = document.querySelectorAll('.swift-quiz');
        const quiz = swiftQuizzes[quizIndex];
        const answer = quiz.querySelector('.swift-quiz-answer');
        const button = quiz.querySelector('.reveal-answer-btn');

        if (answer && button) {
            answer.classList.add('revealed');
            button.textContent = 'Answer Revealed';
            button.disabled = true;

            // Scroll answer into view smoothly
            setTimeout(() => {
                answer.scrollIntoView({
                    behavior: 'smooth',
                    block: 'nearest'
                });
            }, 150);
        }
    }


    setupKeyboardShortcuts() {
        document.addEventListener('keydown', (e) => {
            // Enter key reveals the next unrevealed answer
            if (e.key === 'Enter' && !e.target.matches('input, textarea, button')) {
                e.preventDefault();
                this.revealNextAnswer();
            }

            // 'R' key reveals all answers
            if (e.key === 'r' || e.key === 'R') {
                if (e.ctrlKey || e.metaKey) {
                    e.preventDefault();
                    this.revealAllAnswers();
                }
            }
        });
    }

    revealNextAnswer() {
        const unrevealed = document.querySelector('.swift-quiz-answer:not(.revealed)');
        if (unrevealed) {
            const quiz = unrevealed.closest('.swift-quiz');
            const quizzes = Array.from(document.querySelectorAll('.swift-quiz'));
            const index = quizzes.indexOf(quiz);
            this.revealAnswer(index);
        }
    }

    revealAllAnswers() {
        const swiftQuizzes = document.querySelectorAll('.swift-quiz');
        swiftQuizzes.forEach((_, index) => {
            this.revealAnswer(index);
        });
    }

}

// Initialize Swift Quiz Manager when DOM is loaded
document.addEventListener('DOMContentLoaded', () => {
    // Only initialize on content pages (not quiz or projects)
    if (window.location.pathname.includes('index.html') || window.location.pathname.endsWith('/')) {
        window.swiftQuizManager = new SwiftQuizManager();
    }
});

// Keyboard shortcuts help
document.addEventListener('keydown', (e) => {
    if (e.key === '?' && (e.ctrlKey || e.metaKey)) {
        e.preventDefault();
        alert(`Swift Tuition Keyboard Shortcuts:

Learning Features:
• Enter - Reveal next quiz answer
• Ctrl/Cmd + R - Reveal all quiz answers
• Ctrl/Cmd + ? - Show this help

Navigation:
• Arrow keys - Navigate between sections (when available)
• Escape - Close modals or return to main view`);
    }
});