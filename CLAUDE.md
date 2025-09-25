# CLAUDE.md

This file provides guidance to Claude Code (claude.ai/code) when working with code in this repository.

## Project Overview

This is a Swift Tuition educational project for COS 110 (Computer Programming), specifically focused on creating SCORM 2004-compliant e-learning packages for a 10-day C++ crash course. The project combines traditional C++ programming education with modern web-based learning management systems.

## Architecture

### SCORM Package Structure
The main output is SCORM packages located in `COS110_Day*_SCORM/` directories with this structure:
- `content/` - HTML learning modules (index.html, quiz.html, projects.html, resources.html)
- `assets/css/` - Stylesheets using Swift Tuition's white/navy theme
- `assets/js/` - SCORM API integration, quiz engines, and navigation
- `assets/images/` - Brand assets (Email_logo.png, Whatsapp_logo.jpg, Youtube_Logo.png)
- `imsmanifest.xml` - SCORM manifest defining package structure and metadata

### Content Organization
- `COS110_Day*_Content/` - Source content in Markdown format
  - `Day*_Learning_Content.md` - Main educational content
  - `Day*_Quiz_Questions.md` - Quiz data and questions
  - `Day*_Project_Tasks.md` - Hands-on programming exercises
- `10-day Recap Programme.md` - Master curriculum outline covering C++ fundamentals
- `SCORM_Package_Master_Template.md` - Template for creating new SCORM packages

### Theme and Branding
- Uses Swift Tuition branding with Inter font family
- CSS variables in `:root` define white/navy color scheme
- Brand assets served from CDN: `https://ezycourse.b-cdn.net/4009/cmfq4efvr0496dp9nbr9nfago.png`
- Contact: admin@swifttuition.co.za, WhatsApp: +27 73 499 6948

## Common Development Tasks

### C++ Development (Traditional)
```bash
# Compile and run C++ programs
make run

# Clean build artifacts
make clean

# Generate code coverage reports
make coverage

# Run memory leak detection
make valgrind

# Debug with gdb
make gdb
```

### SCORM Package Development
The workflow involves:
1. Create content in `COS110_Day*_Content/` as Markdown
2. Convert to HTML structure in `COS110_Day*_SCORM/content/`
3. Ensure proper SCORM API integration in all HTML files
4. Test package compliance with SCORM 2004 4th Edition standards

### JavaScript Architecture
- `app.js` - Main application class `SwiftTuitionApp` handling navigation, progress tracking, and SCORM integration
- `quiz-engine.js` - Quiz functionality with automatic scoring
- `scorm-api-2004.js` - SCORM API wrapper for LMS communication
- Progress tracking persists via SCORM suspend_data

## Key Files and Components

### SCORM Manifest (`imsmanifest.xml`)
Defines package structure with 4 main SCOs:
- Main learning content (index.html)
- Quiz content (quiz.html)
- Projects/exercises (projects.html)
- Resources/support (resources.html)

### Navigation System
Single-page application with section-based navigation:
- Sidebar navigation with progress tracking
- Mobile-responsive hamburger menu
- Section completion tracking with visual progress bar
- Deep linking support for direct section access

### Quiz System
- JSON-based question data in `quiz-data.js`
- Multiple choice, true/false, and fill-in-the-blank support
- Automatic scoring with 70% mastery threshold
- SCORM score reporting

## Content Standards

### Educational Progression
Based on 10-day curriculum:
- Day 1: Setup, project structure, introduction to pointers
- Day 2: Dynamic memory, pointer arithmetic
- Day 3-4: Classes and object-oriented programming
- Day 5-7: Rule of Three (destructors, copy constructor, assignment operator)
- Day 8-10: Operator overloading and advanced concepts

### Brand Consistency
- All content must include Swift Tuition branding
- Use provided CSS theme variables
- Include contact information and support resources
- Maintain professional, educational tone

## Development Notes

- SCORM packages must validate against SCORM 2004 4th Edition
- All HTML files require SCORM API integration for progress tracking
- Content should be modular and reusable across different days/modules
- Images and assets should be optimized for web delivery
- Quiz questions should align with learning objectives and provide immediate feedback