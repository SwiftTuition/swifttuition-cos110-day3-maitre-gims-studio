// SCORM 2004 API Implementation for Swift Tuition
// This provides SCORM compliance for the learning package

class SCORMAPI {
    constructor() {
        this.initialized = false;
        this.terminated = false;
        this.data = {
            'cmi.completion_status': 'incomplete',
            'cmi.success_status': 'unknown',
            'cmi.score.raw': '',
            'cmi.score.min': '0',
            'cmi.score.max': '100',
            'cmi.progress_measure': '0',
            'cmi.session_time': 'PT0H0M0S',
            'cmi.suspend_data': '',
            'cmi.exit': '',
            'cmi.learner_name': 'Swift Tuition Student',
            'cmi.learner_id': 'student_001',
            'cmi.location': '',
            'cmi.mode': 'normal'
        };
        this.startTime = null;
        this.errorCode = '0';
        this.errorString = 'No Error';
    }

    // SCORM API Methods
    Initialize(parameter) {
        if (parameter !== '') {
            this.setError('201', 'Invalid argument');
            return 'false';
        }

        if (this.initialized) {
            this.setError('103', 'Already initialized');
            return 'false';
        }

        if (this.terminated) {
            this.setError('104', 'Content instance terminated');
            return 'false';
        }

        this.initialized = true;
        this.startTime = new Date();
        this.setError('0', 'No Error');

        console.log('Swift Tuition SCORM: Initialized successfully');
        return 'true';
    }

    Terminate(parameter) {
        if (parameter !== '') {
            this.setError('201', 'Invalid argument');
            return 'false';
        }

        if (!this.initialized) {
            this.setError('112', 'Not initialized');
            return 'false';
        }

        if (this.terminated) {
            this.setError('113', 'Already terminated');
            return 'false';
        }

        // Calculate session time
        if (this.startTime) {
            const endTime = new Date();
            const sessionTime = this.calculateSessionTime(this.startTime, endTime);
            this.data['cmi.session_time'] = sessionTime;
        }

        this.terminated = true;
        this.initialized = false;
        this.setError('0', 'No Error');

        console.log('Swift Tuition SCORM: Terminated successfully');
        return 'true';
    }

    GetValue(element) {
        if (!this.initialized) {
            this.setError('122', 'Not initialized');
            return '';
        }

        if (this.terminated) {
            this.setError('123', 'Content instance terminated');
            return '';
        }

        if (this.data.hasOwnProperty(element)) {
            this.setError('0', 'No Error');
            return this.data[element];
        } else {
            this.setError('401', 'Undefined data model element');
            return '';
        }
    }

    SetValue(element, value) {
        if (!this.initialized) {
            this.setError('132', 'Not initialized');
            return 'false';
        }

        if (this.terminated) {
            this.setError('133', 'Content instance terminated');
            return 'false';
        }

        // Validate and set the value
        if (this.validateElement(element, value)) {
            this.data[element] = value;
            this.setError('0', 'No Error');
            console.log(`Swift Tuition SCORM: Set ${element} = ${value}`);
            return 'true';
        } else {
            this.setError('406', 'Data model element type mismatch');
            return 'false';
        }
    }

    Commit(parameter) {
        if (parameter !== '') {
            this.setError('201', 'Invalid argument');
            return 'false';
        }

        if (!this.initialized) {
            this.setError('142', 'Not initialized');
            return 'false';
        }

        if (this.terminated) {
            this.setError('143', 'Content instance terminated');
            return 'false';
        }

        // In a real SCORM environment, this would persist data to the LMS
        this.setError('0', 'No Error');
        console.log('Swift Tuition SCORM: Data committed', this.data);
        return 'true';
    }

    GetLastError() {
        return this.errorCode;
    }

    GetErrorString(errorCode) {
        const errorMessages = {
            '0': 'No Error',
            '101': 'General exception',
            '102': 'General initialization failure',
            '103': 'Already initialized',
            '104': 'Content instance terminated',
            '111': 'General termination failure',
            '112': 'Not initialized',
            '113': 'Already terminated',
            '122': 'Retrieve data before initialization',
            '123': 'Retrieve data after termination',
            '132': 'Store data before initialization',
            '133': 'Store data after termination',
            '142': 'Commit before initialization',
            '143': 'Commit after termination',
            '201': 'Invalid argument error',
            '401': 'Undefined data model element',
            '402': 'Unimplemented data model element',
            '403': 'Data model element value not initialized',
            '404': 'Data model element is read only',
            '405': 'Data model element is write only',
            '406': 'Data model element type mismatch',
            '407': 'Data model element value out of range',
            '408': 'Data model dependency not established'
        };

        return errorMessages[errorCode] || 'Unknown error';
    }

    GetDiagnostic(errorCode) {
        return `Swift Tuition SCORM Diagnostic: ${this.GetErrorString(errorCode)}`;
    }

    // Helper Methods
    setError(code, message) {
        this.errorCode = code;
        this.errorString = message;
    }

    validateElement(element, value) {
        // Basic validation for common SCORM elements
        const validations = {
            'cmi.completion_status': ['completed', 'incomplete', 'not attempted', 'unknown'],
            'cmi.success_status': ['passed', 'failed', 'unknown'],
            'cmi.exit': ['time-out', 'suspend', 'logout', 'normal', '']
        };

        if (validations[element]) {
            return validations[element].includes(value);
        }

        // For other elements, perform basic type checking
        if (element.includes('score') && !isNaN(value)) {
            return true;
        }

        if (element === 'cmi.progress_measure') {
            const num = parseFloat(value);
            return !isNaN(num) && num >= 0 && num <= 1;
        }

        return true; // Default to valid for unspecified elements
    }

    calculateSessionTime(startTime, endTime) {
        const diffMs = endTime - startTime;
        const hours = Math.floor(diffMs / 3600000);
        const minutes = Math.floor((diffMs % 3600000) / 60000);
        const seconds = Math.floor((diffMs % 60000) / 1000);

        return `PT${hours}H${minutes}M${seconds}S`;
    }

    // Swift Tuition Helper Methods
    initialize() {
        return this.Initialize('') === 'true';
    }

    terminate() {
        return this.Terminate('') === 'true';
    }

    setCompletionStatus(status) {
        return this.SetValue('cmi.completion_status', status) === 'true';
    }

    setSuccessStatus(status) {
        return this.SetValue('cmi.success_status', status) === 'true';
    }

    setScore(score) {
        const success = this.SetValue('cmi.score.raw', score.toString()) === 'true';
        if (success) {
            // Auto-set success status based on score
            const successStatus = score >= 70 ? 'passed' : 'failed';
            this.setSuccessStatus(successStatus);
        }
        return success;
    }

    setProgress(percentage) {
        const measure = (percentage / 100).toString();
        return this.SetValue('cmi.progress_measure', measure) === 'true';
    }

    setSuspendData(data) {
        return this.SetValue('cmi.suspend_data', data) === 'true';
    }

    getSuspendData() {
        return this.GetValue('cmi.suspend_data');
    }

    setLocation(location) {
        return this.SetValue('cmi.location', location) === 'true';
    }

    getLocation() {
        return this.GetValue('cmi.location');
    }

    commit() {
        return this.Commit('') === 'true';
    }
}

// Initialize SCORM API
(function() {
    // Check if we're in a real SCORM environment
    let scormAPI = null;

    // Look for SCORM 2004 API
    if (window.parent && window.parent.API_1484_11) {
        scormAPI = window.parent.API_1484_11;
        console.log('Swift Tuition: Real SCORM 2004 API found');
    }
    // Look for SCORM 1.2 API (legacy support)
    else if (window.parent && window.parent.API) {
        scormAPI = window.parent.API;
        console.log('Swift Tuition: SCORM 1.2 API found (legacy mode)');
    }
    // Use our mock API for development/standalone
    else {
        scormAPI = new SCORMAPI();
        console.log('Swift Tuition: Using mock SCORM API for development');
    }

    // Make API globally available
    window.scormAPI = scormAPI;

    // Auto-initialize if using mock API
    if (scormAPI instanceof SCORMAPI) {
        scormAPI.initialize();
    }
})();