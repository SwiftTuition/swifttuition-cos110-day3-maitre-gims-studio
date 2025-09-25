// Swift Tuition Quiz Engine
class QuizEngine {
    constructor() {
        this.questions = quizData || [];
        this.currentQuestionIndex = 0;
        this.userAnswers = {};
        this.score = 0;
        this.totalMarks = 0;
        this.quizStarted = false;
        this.quizCompleted = false;
        this.shuffledQuestions = [];

        this.init();
    }

    init() {
        this.calculateTotalMarks();
        this.setupEventListeners();
        this.showInstructions();
    }

    calculateTotalMarks() {
        this.totalMarks = this.questions.reduce((total, question) => total + question.marks, 0);
    }

    setupEventListeners() {
        // Mobile menu functionality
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
                if (mobileToggle) mobileToggle.classList.remove('active');
            });
        }
    }

    startQuiz() {
        this.quizStarted = true;
        this.shuffledQuestions = this.shuffleArray([...this.questions]);
        this.currentQuestionIndex = 0;
        this.userAnswers = {};
        this.score = 0;

        this.hideInstructions();
        this.showQuestion(0);
        this.updateProgress();
    }

    shuffleArray(array) {
        // Fisher-Yates shuffle
        for (let i = array.length - 1; i > 0; i--) {
            const j = Math.floor(Math.random() * (i + 1));
            [array[i], array[j]] = [array[j], array[i]];
        }
        return array;
    }

    showInstructions() {
        const container = document.getElementById('quiz-container');
        const instructions = document.getElementById('quiz-instructions');

        if (container) container.style.display = 'none';
        if (instructions) instructions.style.display = 'block';
    }

    hideInstructions() {
        const container = document.getElementById('quiz-container');
        const instructions = document.getElementById('quiz-instructions');

        if (instructions) instructions.style.display = 'none';
        if (container) container.style.display = 'block';
    }

    showQuestion(index) {
        if (index >= this.shuffledQuestions.length) {
            this.completeQuiz();
            return;
        }

        const question = this.shuffledQuestions[index];
        const container = document.getElementById('quiz-container');

        if (!container) return;

        container.innerHTML = this.renderQuestion(question, index);
        this.updateProgress();
        window.scrollTo(0, 0);
    }

    renderQuestion(question, index) {
        const isLast = index === this.shuffledQuestions.length - 1;
        const savedAnswer = this.userAnswers[question.id];

        let questionHTML = `
            <div class="quiz-question" data-question-id="${question.id}">
                <div class="question-header">
                    <div class="question-meta">
                        <span class="question-number">Question ${index + 1} of ${this.shuffledQuestions.length}</span>
                        <span class="question-section">${question.section}</span>
                        <span class="question-marks">${question.marks} mark${question.marks > 1 ? 's' : ''}</span>
                    </div>
                </div>
        `;

        // Add context if present
        if (question.context) {
            questionHTML += `
                <div class="problem-context">
                    <h5>📋 Problem Context:</h5>
                    <div class="context-content">${question.context}</div>
                </div>
            `;
        }

        questionHTML += `
                <div class="question-text">
                    <h3>${question.question}</h3>
                </div>

                <div class="question-options">
        `;

        // Render options based on question type
        switch (question.type) {
            case 'multiple_choice':
                questionHTML += this.renderMultipleChoice(question, savedAnswer);
                break;
            case 'multiple_choice_multiple':
                questionHTML += this.renderMultipleChoiceMultiple(question, savedAnswer);
                break;
            case 'true_false':
                questionHTML += this.renderTrueFalse(question, savedAnswer);
                break;
            case 'fill_blank':
                questionHTML += this.renderFillBlank(question, savedAnswer);
                break;
        }

        questionHTML += `
                </div>

                <div class="question-feedback" id="feedback-${question.id}" style="display: none;">
                    <div class="feedback-content">
                        <h4 id="feedback-title-${question.id}"></h4>
                        <p id="feedback-text-${question.id}">${question.explanation}</p>
                    </div>
                </div>

                <div class="question-navigation">
                    <button class="btn btn-secondary" onclick="quizEngine.previousQuestion()"
                            ${index === 0 ? 'disabled' : ''}>Previous</button>

                    <button class="btn btn-primary" onclick="quizEngine.checkAnswer()"
                            id="check-btn-${question.id}">Check Answer</button>

                    <button class="btn btn-primary" onclick="quizEngine.nextQuestion()"
                            id="next-btn-${question.id}" style="display: none;">
                        ${isLast ? 'Complete Quiz' : 'Next Question'}
                    </button>
                </div>
            </div>
        `;

        return questionHTML;
    }

    renderMultipleChoice(question, savedAnswer) {
        let html = '<div class="mc-options">';
        question.options.forEach((option, index) => {
            const isChecked = savedAnswer === index ? 'checked' : '';
            html += `
                <label class="mc-option">
                    <input type="radio" name="answer-${question.id}" value="${index}" ${isChecked}>
                    <span class="option-text">${option}</span>
                </label>
            `;
        });
        html += '</div>';
        return html;
    }

    renderMultipleChoiceMultiple(question, savedAnswer) {
        let html = '<div class="mcm-options">';
        html += '<p class="mcm-instruction">Select all correct answers:</p>';
        question.options.forEach((option, index) => {
            const isChecked = Array.isArray(savedAnswer) && savedAnswer.includes(index) ? 'checked' : '';
            html += `
                <label class="mcm-option">
                    <input type="checkbox" name="answer-${question.id}" value="${index}" ${isChecked}>
                    <span class="option-text">${option}</span>
                </label>
            `;
        });
        html += '</div>';
        return html;
    }

    renderTrueFalse(question, savedAnswer) {
        return `
            <div class="tf-options">
                <label class="tf-option">
                    <input type="radio" name="answer-${question.id}" value="true" ${savedAnswer === true ? 'checked' : ''}>
                    <span class="option-text">True</span>
                </label>
                <label class="tf-option">
                    <input type="radio" name="answer-${question.id}" value="false" ${savedAnswer === false ? 'checked' : ''}>
                    <span class="option-text">False</span>
                </label>
            </div>
        `;
    }

    renderFillBlank(question, savedAnswer) {
        const correctAnswers = Array.isArray(question.correct) ? question.correct : [question.correct];
        let html = '<div class="fb-inputs">';

        if (correctAnswers.length === 1) {
            html += `
                <input type="text" class="fill-blank-input"
                       placeholder="Type your answer here..."
                       value="${savedAnswer || ''}"
                       data-question-id="${question.id}">
            `;
        } else {
            correctAnswers.forEach((_, index) => {
                const value = Array.isArray(savedAnswer) ? (savedAnswer[index] || '') : '';
                html += `
                    <div class="fb-input-group">
                        <label>Blank ${index + 1}:</label>
                        <input type="text" class="fill-blank-input"
                               placeholder="Answer ${index + 1}"
                               value="${value}"
                               data-question-id="${question.id}"
                               data-blank-index="${index}">
                    </div>
                `;
            });
        }

        html += '</div>';
        return html;
    }

    checkAnswer() {
        const question = this.shuffledQuestions[this.currentQuestionIndex];
        const userAnswer = this.getUserAnswer(question);

        this.userAnswers[question.id] = userAnswer;

        const isCorrect = this.isAnswerCorrect(question, userAnswer);
        this.showFeedback(question, isCorrect);

        // Update score
        if (isCorrect) {
            this.score += question.marks;
        }

        // Hide check button, show next button
        const checkBtn = document.getElementById(`check-btn-${question.id}`);
        const nextBtn = document.getElementById(`next-btn-${question.id}`);

        if (checkBtn) checkBtn.style.display = 'none';
        if (nextBtn) nextBtn.style.display = 'inline-block';

        this.updateStats();
    }

    getUserAnswer(question) {
        switch (question.type) {
            case 'multiple_choice':
            case 'true_false':
                const radio = document.querySelector(`input[name="answer-${question.id}"]:checked`);
                if (question.type === 'true_false') {
                    return radio ? radio.value === 'true' : null;
                }
                return radio ? parseInt(radio.value) : null;

            case 'multiple_choice_multiple':
                const checkboxes = document.querySelectorAll(`input[name="answer-${question.id}"]:checked`);
                return Array.from(checkboxes).map(cb => parseInt(cb.value));

            case 'fill_blank':
                const inputs = document.querySelectorAll(`input[data-question-id="${question.id}"]`);
                if (inputs.length === 1) {
                    return inputs[0].value.trim();
                } else {
                    return Array.from(inputs).map(input => input.value.trim());
                }

            default:
                return null;
        }
    }

    isAnswerCorrect(question, userAnswer) {
        switch (question.type) {
            case 'multiple_choice':
            case 'true_false':
                return userAnswer === question.correct;

            case 'multiple_choice_multiple':
                if (!Array.isArray(userAnswer) || !Array.isArray(question.correct)) return false;
                if (userAnswer.length !== question.correct.length) return false;
                return question.correct.every(correct => userAnswer.includes(correct));

            case 'fill_blank':
                const correctAnswers = Array.isArray(question.correct) ? question.correct : [question.correct];
                if (Array.isArray(userAnswer)) {
                    return correctAnswers.every((correct, index) =>
                        userAnswer[index] && userAnswer[index].toLowerCase() === correct.toLowerCase()
                    );
                } else {
                    return userAnswer && userAnswer.toLowerCase() === correctAnswers[0].toLowerCase();
                }

            default:
                return false;
        }
    }

    showFeedback(question, isCorrect) {
        const feedback = document.getElementById(`feedback-${question.id}`);
        const title = document.getElementById(`feedback-title-${question.id}`);

        if (feedback && title) {
            title.textContent = isCorrect ? '✅ Correct!' : '❌ Incorrect';
            title.className = isCorrect ? 'feedback-correct' : 'feedback-incorrect';
            feedback.style.display = 'block';
        }
    }

    nextQuestion() {
        if (this.currentQuestionIndex < this.shuffledQuestions.length - 1) {
            this.currentQuestionIndex++;
            this.showQuestion(this.currentQuestionIndex);
        } else {
            this.completeQuiz();
        }
    }

    previousQuestion() {
        if (this.currentQuestionIndex > 0) {
            this.currentQuestionIndex--;
            this.showQuestion(this.currentQuestionIndex);
        }
    }

    updateProgress() {
        const progressFill = document.getElementById('quiz-progress-fill');
        const progressText = document.getElementById('quiz-progress-text');

        if (progressFill && progressText) {
            const progress = ((this.currentQuestionIndex + 1) / this.shuffledQuestions.length) * 100;
            progressFill.style.width = `${progress}%`;
            progressText.textContent = `${this.currentQuestionIndex + 1} of ${this.shuffledQuestions.length} questions`;
        }
    }

    updateStats() {
        const scoreElement = document.getElementById('current-score');
        const correctElement = document.getElementById('correct-count');
        const remainingElement = document.getElementById('remaining-count');

        if (scoreElement) {
            const percentage = Math.round((this.score / this.totalMarks) * 100);
            scoreElement.textContent = `${percentage}%`;
        }

        if (correctElement) {
            const correctCount = Object.keys(this.userAnswers).filter(id => {
                const question = this.questions.find(q => q.id == id);
                return question && this.isAnswerCorrect(question, this.userAnswers[id]);
            }).length;
            correctElement.textContent = correctCount;
        }

        if (remainingElement) {
            const remaining = this.shuffledQuestions.length - this.currentQuestionIndex - 1;
            remainingElement.textContent = remaining;
        }
    }

    completeQuiz() {
        this.quizCompleted = true;
        const finalPercentage = Math.round((this.score / this.totalMarks) * 100);

        // Hide quiz container
        const container = document.getElementById('quiz-container');
        if (container) container.style.display = 'none';

        // Show results
        this.showResults(finalPercentage);

        // Report to SCORM
        if (window.swiftApp) {
            window.swiftApp.markQuizCompleted(finalPercentage);
        }

        // Save results locally
        this.saveResults(finalPercentage);
    }

    showResults(percentage) {
        const results = document.getElementById('quiz-results');
        if (!results) return;

        // Update result displays
        const finalScore = document.getElementById('final-score-display');
        const finalCorrect = document.getElementById('final-correct');
        const finalIncorrect = document.getElementById('final-incorrect');
        const finalPercentage = document.getElementById('final-percentage');
        const resultsMessage = document.getElementById('results-message');

        if (finalScore) finalScore.textContent = `${percentage}%`;

        const correctCount = Object.keys(this.userAnswers).filter(id => {
            const question = this.questions.find(q => q.id == id);
            return question && this.isAnswerCorrect(question, this.userAnswers[id]);
        }).length;

        if (finalCorrect) finalCorrect.textContent = correctCount;
        if (finalIncorrect) finalIncorrect.textContent = this.shuffledQuestions.length - correctCount;
        if (finalPercentage) finalPercentage.textContent = `${percentage}%`;

        // Show personalized message
        if (resultsMessage) {
            let message = '';
            if (percentage >= 90) {
                message = '🎉 Outstanding! You have excellent understanding of Day 1 concepts.';
            } else if (percentage >= 80) {
                message = '👏 Great work! You have a solid grasp of the material.';
            } else if (percentage >= 70) {
                message = '✅ Good job! You passed the quiz and understand the basics.';
            } else if (percentage >= 60) {
                message = '📚 Keep studying! Review the areas where you struggled and try again.';
            } else {
                message = '💪 Don\'t give up! Go back through the learning content and take the quiz again.';
            }
            resultsMessage.textContent = message;
        }

        results.classList.remove('hidden');
        results.style.display = 'block';
    }

    saveResults(percentage) {
        const results = {
            score: this.score,
            totalMarks: this.totalMarks,
            percentage: percentage,
            answers: this.userAnswers,
            completedAt: new Date().toISOString(),
            passed: percentage >= (quizMetadata.passingScore || 70)
        };

        localStorage.setItem('swift_tuition_cos110_day1_quiz_results', JSON.stringify(results));
    }

    restartQuiz() {
        this.quizStarted = false;
        this.quizCompleted = false;
        this.currentQuestionIndex = 0;
        this.userAnswers = {};
        this.score = 0;

        // Hide results
        const results = document.getElementById('quiz-results');
        if (results) {
            results.style.display = 'none';
            results.classList.add('hidden');
        }

        // Show instructions
        this.showInstructions();
    }

    reviewAnswers() {
        // Implementation for reviewing answers
        alert('Review functionality coming soon! For now, you can retake the quiz to see the questions again.');
    }
}

// Initialize quiz engine when DOM is loaded
document.addEventListener('DOMContentLoaded', () => {
    window.quizEngine = new QuizEngine();
});

// Add CSS for quiz-specific styles
const quizStyles = `
<style>
.quiz-question {
    background: white;
    border-radius: 12px;
    padding: 2rem;
    margin-bottom: 2rem;
    box-shadow: 0 2px 8px rgba(0,0,0,0.1);
}

.question-header {
    margin-bottom: 2rem;
    padding-bottom: 1rem;
    border-bottom: 1px solid #e2e8f0;
}

.question-meta {
    display: flex;
    justify-content: space-between;
    align-items: center;
    flex-wrap: wrap;
    gap: 1rem;
}

.question-number {
    font-weight: 600;
    color: var(--accent-primary);
}

.question-section {
    background: var(--secondary-bg);
    padding: 0.25rem 0.75rem;
    border-radius: 20px;
    font-size: 0.875rem;
    color: var(--text-secondary);
}

.question-marks {
    background: var(--accent-green);
    color: white;
    padding: 0.25rem 0.75rem;
    border-radius: 20px;
    font-size: 0.875rem;
}

.problem-context {
    background: #f0f9ff;
    border: 1px solid var(--accent-secondary);
    border-radius: 8px;
    padding: 1rem;
    margin-bottom: 1.5rem;
}

.problem-context h5 {
    margin: 0 0 0.5rem 0;
    color: var(--accent-primary);
}

.context-content {
    white-space: pre-line;
    font-family: 'Courier New', monospace;
    background: white;
    padding: 1rem;
    border-radius: 4px;
}

.question-text h3 {
    margin: 0 0 1.5rem 0;
    color: var(--text-primary);
    line-height: 1.5;
}

.mc-options, .mcm-options, .tf-options {
    display: flex;
    flex-direction: column;
    gap: 1rem;
}

.mc-option, .mcm-option, .tf-option {
    display: flex;
    align-items: center;
    gap: 0.75rem;
    padding: 1rem;
    border: 2px solid #e2e8f0;
    border-radius: 8px;
    cursor: pointer;
    transition: all 0.2s ease;
}

.mc-option:hover, .mcm-option:hover, .tf-option:hover {
    border-color: var(--accent-primary);
    background: #f8fafc;
}

.mc-option input, .mcm-option input, .tf-option input {
    margin: 0;
}

.option-text {
    flex: 1;
    color: var(--text-primary);
}

.fb-inputs {
    display: flex;
    flex-direction: column;
    gap: 1rem;
}

.fb-input-group {
    display: flex;
    flex-direction: column;
    gap: 0.5rem;
}

.fb-input-group label {
    font-weight: 500;
    color: var(--text-secondary);
}

.fill-blank-input {
    padding: 0.75rem;
    border: 2px solid #e2e8f0;
    border-radius: 8px;
    font-size: 1rem;
    transition: border-color 0.2s ease;
}

.fill-blank-input:focus {
    outline: none;
    border-color: var(--accent-primary);
}

.question-feedback {
    margin-top: 2rem;
    padding: 1rem;
    border-radius: 8px;
    border-left: 4px solid var(--accent-green);
}

.feedback-content h4 {
    margin: 0 0 0.5rem 0;
}

.feedback-correct {
    color: var(--accent-green);
}

.feedback-incorrect {
    color: var(--accent-red);
}

.question-navigation {
    display: flex;
    justify-content: space-between;
    margin-top: 2rem;
    gap: 1rem;
}

.quiz-results {
    text-align: center;
    background: white;
    border-radius: 12px;
    padding: 3rem 2rem;
    box-shadow: 0 4px 12px rgba(0,0,0,0.1);
}

.results-header h2 {
    margin: 0 0 1rem 0;
    color: var(--text-primary);
}

.final-score {
    font-size: 4rem;
    font-weight: bold;
    color: var(--accent-primary);
    margin-bottom: 2rem;
}

.results-summary {
    display: grid;
    grid-template-columns: repeat(auto-fit, minmax(120px, 1fr));
    gap: 2rem;
    margin: 2rem 0;
}

.result-stat {
    text-align: center;
}

.result-number {
    display: block;
    font-size: 2rem;
    font-weight: bold;
    color: var(--accent-primary);
}

.result-label {
    color: var(--text-secondary);
    font-size: 0.875rem;
    text-transform: uppercase;
    letter-spacing: 1px;
}

.results-message {
    font-size: 1.125rem;
    margin: 2rem 0;
    padding: 1.5rem;
    background: var(--secondary-bg);
    border-radius: 8px;
}

.results-actions {
    display: flex;
    justify-content: center;
    gap: 1rem;
    flex-wrap: wrap;
    margin-top: 2rem;
}

.quiz-stats {
    padding: 1rem 0;
}

.stat-item {
    display: flex;
    justify-content: space-between;
    margin-bottom: 0.5rem;
}

.stat-label {
    color: var(--text-light);
    opacity: 0.8;
}

.stat-value {
    color: var(--accent-secondary);
    font-weight: 600;
}

.hidden {
    display: none !important;
}

@media (max-width: 768px) {
    .question-meta {
        flex-direction: column;
        align-items: flex-start;
    }

    .question-navigation {
        flex-direction: column;
    }

    .results-actions {
        flex-direction: column;
        align-items: center;
    }
}
</style>
`;

document.head.insertAdjacentHTML('beforeend', quizStyles);