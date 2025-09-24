### **Master Template for Swift Tuition SCORM Package Development**

This document provides a comprehensive, reusable template for creating SCORM 2004-compliant e-learning packages for any module at Swift Tuition.

---

### **1. Core Business & Brand Assets**

*   **Business Name:** Swift Tuition
*   **Official Logo URL:** `https://ezycourse.b-cdn.net/4009/cmfq4efvr0496dp9nbr9nfago.png` (for web use)
*   **Contact Email:** `admin@swifttuition.co.za`
*   **Contact WhatsApp:** `+27 73 499 6948` (link to `https://wa.me/27734996948`)

#### **Local Brand Assets & Icons**
The following image assets should be located and copied into the `scorm_package/assets/images/` directory for each project.
*   `Email_logo.png`
*   `Whatsapp_logo.jpg`
*   `Youtube_Logo.png`

#### **Required Font**
Include this in the `<head>` of all HTML files:
```html
<link rel="preconnect" href="https://fonts.googleapis.com">
<link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
<link href="https://fonts.googleapis.com/css2?family=Inter:wght@300;400;500;600;700&display=swap" rel="stylesheet">
```

---

### **2. Standard CSS Theme (White/Navy)**

Use the following variables in your `style.css` file. Also, add styles for the new resource page cards and contact links.

```css
:root {
  /* Swift Tuition Clean White & Navy Theme */
  --primary-bg: #ffffff;        /* Clean white background */
  --secondary-bg: #f8fafc;      /* Light gray for off-white sections */
  --content-bg: #ffffff;        /* White for content cards */
  --sidebar-bg: #1e293b;        /* Navy sidebar */
  --accent-primary: #3b82f6;    /* Swift blue for links and highlights */
  --accent-secondary: #60a5fa;  /* Lighter blue for secondary elements */
  --accent-white: #ffffff;      /* Swift white for branding */
  --accent-red: #dc2626;        /* Bright red for errors/emphasis */
  --accent-orange: #ea580c;     /* Bright orange for warnings/emphasis */
  --accent-green: #16a34a;      /* Bright green for success/emphasis */
  --text-primary: #1e293b;      /* Navy text on white backgrounds */
  --text-secondary: #64748b;    /* Medium gray for subtitles */
  --text-muted: #94a3b8;        /* Muted gray for helper text */
  --text-light: #ffffff;        /* White text for dark backgrounds */
}

/* Add styles for the resources page */
.resource-card {
    background-color: var(--secondary-bg);
    border: 1px solid #e2e8f0;
    border-radius: 12px;
    padding: 1.5rem;
    margin-bottom: 1.5rem;
}
.contact-methods {
    display: flex;
    gap: 1rem;
    flex-wrap: wrap;
    margin-top: 1rem;
}
.contact-link {
    display: flex;
    align-items: center;
    gap: 0.75rem;
    background-color: var(--primary-bg);
    padding: 0.75rem 1.25rem;
    border-radius: 8px;
    text-decoration: none;
    color: var(--text-primary);
    font-weight: 500;
    transition: transform 0.2s;
}
.contact-link:hover {
    transform: translateY(-2px);
    box-shadow: 0 4px 12px rgba(0,0,0,0.1);
}
.contact-link img {
    width: 24px;
    height: 24px;
}
```

---

### **3. HTML Page Templates**

These templates provide the full, consistent structure for all pages.

#### **`index.html` (Main Learning Content)**
*(This template remains largely the same, ensure it uses the standard sidebar)*

```html
<!DOCTYPE html>
<!-- ... (template as before) ... -->
</html>
```

#### **`quiz.html` (For Theory or Textbook Quizzes)**
*(This template remains largely the same, ensure it uses the standard sidebar)*
```html
<!DOCTYPE html>
<!-- ... (template as before) ... -->
</html>
```

#### **`resources.html` (NEW Detailed Template)**
This provides a full, structured page for contact info and help.

```html
<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Resources & Support - Swift Tuition</title>
    <link rel="stylesheet" href="../assets/css/style.css">
    <link rel="preconnect" href="https://fonts.googleapis.com">
    <link rel="preconnect" href="https://fonts.gstatic.com" crossorigin>
    <link href="https://fonts.googleapis.com/css2?family=Inter:wght@300;400;500;600;700&display=swap" rel="stylesheet">
    <script src="../assets/js/scorm-api-2004.js"></script>
</head>
<body>
    <div class="app-container">
        <!-- The standard sidebar structure from index.html should be placed here EXACTLY -->
        <aside class="sidebar" id="sidebar">
             <!-- ... (full sidebar code) ... -->
        </aside>

        <!-- Main Content -->
        <main class="main-content">
            <div class="content-container">
                <div class="section-header">
                    <h1>Resources & Support</h1>
                    <p class="section-subtitle">Get help, provide feedback, or explore more content.</p>
                </div>

                <div class="resource-card">
                    <h2>Contact Us</h2>
                    <p>Have a question or need support? Reach out to us directly.</p>
                    <div class="contact-methods">
                        <a href="mailto:admin@swifttuition.co.za" class="contact-link">
                            <img src="../assets/images/Email_logo.png" alt="Email Icon">
                            <span>Email Support</span>
                        </a>
                        <a href="https://wa.me/27734996948" class="contact-link" target="_blank">
                            <img src="../assets/images/Whatsapp_logo.jpg" alt="WhatsApp Icon">
                            <span>Chat on WhatsApp</span>
                        </a>
                    </div>
                </div>

                <div class="resource-card">
                    <h2>Explore More</h2>
                    <p>Check out our other platforms for more learning materials and updates.</p>
                    <div class="contact-methods">
                         <a href="[Your YouTube Channel URL]" class="contact-link" target="_blank">
                            <img src="../assets/images/Youtube_Logo.png" alt="YouTube Icon">
                            <span>Visit our YouTube Channel</span>
                        </a>
                        <!-- Add other links like a main website if applicable -->
                    </div>
                </div>

                 <div class="resource-card">
                    <h2>How to Use This Module</h2>
                    <ul>
                        <li><strong>Learning Content:</strong> Start here to learn the core concepts. Use the sidebar to navigate between sections.</li>
                        <li><strong>Theory Quiz:</strong> Test your understanding of the key terms and theories.</li>
                        <li><strong>Textbook Problems:</strong> Apply your knowledge by solving problems adapted from the textbook.</li>
                        <li>Your progress is saved automatically within this module.</li>
                    </ul>
                </div>
            </div>
        </main>
    </div>
    <script src="../assets/js/app.js"></script>
</body>
</html>
```

---

### **4. Quiz Design and Data Structure**
*(This section remains the same)*

---

### **5. SCORM Manifest Template (`imsmanifest.xml`)**

This version is updated to include the local image assets for the resources page.

```xml
<?xml version="1.0" encoding="UTF-8"?>
<manifest identifier="[ModuleIdentifier]_Swift_Tuition" version="1.0"
          xmlns="http://www.imsglobal.org/xsd/imscp_v1p1"
          xmlns:adlcp="http://www.adlnet.org/xsd/adlcp_v1p3"
          xmlns:xsi="http://www.w3.org/2001/XMLSchema-instance"
          xsi:schemaLocation="http://www.imsglobal.org/xsd/imscp_v1p1 imscp_v1p1.xsd http://www.adlnet.org/xsd/adlcp_v1p3 adlcp_v1p3.xsd">

  <metadata>
    <schema>ADL SCORM</schema>
    <schemaversion>2004 4th Edition</schemaversion>
  </metadata>

  <organizations default="[ModuleIdentifier]_Org">
    <!-- ... (organization structure as before) ... -->
  </organizations>

  <resources>
    <!-- Main Content SCO -->
    <resource identifier="main_resource" type="webcontent" adlcp:scormtype="sco" href="content/index.html">
      <!-- ... (files as before) ... -->
    </resource>

    <!-- Theory Quiz SCO -->
    <resource identifier="quiz_resource" type="webcontent" adlcp:scormtype="sco" href="content/quiz.html">
      <!-- ... (files as before) ... -->
    </resource>

    <!-- Textbook Problems SCO -->
    <resource identifier="textbook_resource" type="webcontent" adlcp:scormtype="sco" href="content/textbook.html">
      <!-- ... (files as before) ... -->
    </resource>

    <!-- Resources SCO (UPDATED) -->
    <resource identifier="resources_resource" type="webcontent" adlcp:scormtype="sco" href="content/resources.html">
      <file href="content/resources.html"/>
      <file href="assets/css/style.css"/>
      <file href="assets/js/app.js"/>
      <file href="assets/js/scorm-api-2004.js"/>
      <file href="assets/images/Email_logo.png"/>
      <file href="assets/images/Whatsapp_logo.jpg"/>
      <file href="assets/images/Youtube_Logo.png"/>
    </resource>
  </resources>
</manifest>
```

---

### **6. Quality Assurance Checklists**
*(This section remains the same)*
