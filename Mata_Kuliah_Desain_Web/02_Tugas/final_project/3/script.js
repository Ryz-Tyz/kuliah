/**
 * script.js
 * Frontend logic for E-Learning SPA Prototype
 */

// 1. Notifikasi Internal (Isolated System without Alert / Email)
function showNotification(title, message, theme = 'primary') {
    const container = document.getElementById('toast-container');
    if (!container) return;
    
    // Using Bootstrap v6 Alpha Alert structures for the toast look
    const toastEl = document.createElement('div');
    toastEl.className = `alert theme-${theme} mb-0 shadow-sm toast-animate`;
    toastEl.style.minWidth = '300px';
    toastEl.style.maxWidth = '400px';
    
    toastEl.innerHTML = `
        <div class="d-flex justify-content-between align-items-center mb-1 border-bottom pb-1 border-opacity-25 border-dark">
            <strong class="fs-sm">${title}</strong>
            <button type="button" class="btn-close btn-sm ms-2" onclick="this.parentElement.parentElement.remove()" aria-label="Close"></button>
        </div>
        <div class="fs-sm mt-2">${message}</div>
    `;
    
    container.appendChild(toastEl);
    
    // Auto remove after 5 seconds
    setTimeout(() => {
        if(toastEl.parentElement) {
            toastEl.style.opacity = '0';
            toastEl.style.transition = 'opacity 0.3s ease';
            setTimeout(() => toastEl.remove(), 300);
        }
    }, 5000);
}

// 2. SPA Routing System (Client-side view switching)
function switchTab(tabId) {
    // Hide all panes
    const panes = document.querySelectorAll('.tab-pane');
    panes.forEach(pane => pane.classList.add('hidden'));
    
    // Remove active class from all nav links
    const links = document.querySelectorAll('.sidebar .nav-link');
    links.forEach(link => link.classList.remove('active'));
    
    // Show target pane
    const targetPane = document.getElementById(tabId);
    if (targetPane) {
        targetPane.classList.remove('hidden');
    }
    
    // Set active state on clicked link
    // We select by the onclick attribute to find the correct button
    const targetLink = document.querySelector(`.sidebar .nav-link[onclick="switchTab('${tabId}')"]`);
    if (targetLink) {
        targetLink.classList.add('active');
    }
}

// 3. Login Simulation
function handleLogin(role) {
    // In a real system, we'd check credentials.
    // For this prototype, we immediately redirect based on role.
    if (role === 'user') {
        window.location.href = 'user.html';
    } else if (role === 'admin') {
        window.location.href = 'admin.html';
    }
}

// 4. Form Mock Interceptors (Prevent page refresh on form submit)
document.addEventListener('DOMContentLoaded', () => {
    const uploadForms = document.querySelectorAll('.upload-form');
    
    uploadForms.forEach(form => {
        form.addEventListener('submit', (e) => {
            e.preventDefault(); // Stop page reload
            
            // Show success notification internally
            showNotification(
                'Sistem Internal', 
                'Data / File (Maks 20MB) berhasil diproses dan disimpan ke dalam database.', 
                'success'
            );
            
            // Reset form visually
            e.target.reset();
        });
    });
});
