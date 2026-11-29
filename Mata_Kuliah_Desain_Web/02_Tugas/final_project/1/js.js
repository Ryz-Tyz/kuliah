// ============================================================ //
//                  1. GLOBAL ROLE TOGGLE LOGIC                 //
// ============================================================ //
const btnSwitchRole = document.getElementById('btnSwitchRole');
const userView = document.getElementById('userView');
const adminView = document.getElementById('adminView');

// Menyimpan status mode saat ini (false = User, true = Admin)
let isAdminMode = false;

btnSwitchRole.addEventListener('click', () => {
    isAdminMode = !isAdminMode;
    
    if (isAdminMode) {
        // Pindah ke Admin
        userView.classList.remove('d-block');
        userView.classList.add('d-none');
        
        adminView.classList.remove('d-none');
        adminView.classList.add('d-block');
        
        btnSwitchRole.innerText = 'Ganti ke Tampilan User';
    } else {
        // Pindah ke User
        adminView.classList.remove('d-block');
        adminView.classList.add('d-none');
        
        userView.classList.remove('d-none');
        userView.classList.add('d-block');
        
        btnSwitchRole.innerText = 'Ganti ke Tampilan Admin';
    }
});

// ============================================================ //
//                  2. USER VIEW TAB NAVIGATION                 //
// ============================================================ //
function switchUserTab(tabId) {
    // Sembunyikan semua konten tab user
    const tabs = document.querySelectorAll('.user-tab');
    tabs.forEach(tab => {
        tab.classList.remove('d-block');
        tab.classList.add('d-none');
    });

    // Tampilkan tab yang dipilih
    const selectedTab = document.getElementById(tabId);
    if (selectedTab) {
        selectedTab.classList.remove('d-none');
        selectedTab.classList.add('d-block');
    }

    // Ubah styling pada Bottom Nav bar (menandai tombol aktif)
    const navButtons = document.querySelectorAll('.nav-btn');
    navButtons.forEach(btn => {
        btn.classList.remove('text-accent');
        btn.classList.add('text-muted');
        btn.style.borderBottom = 'none';
    });

    // Cari tombol yang memicu fungsi ini (berdasarkan atribut onclick)
    const activeBtn = Array.from(navButtons).find(btn => btn.getAttribute('onclick').includes(tabId));
    if (activeBtn) {
        activeBtn.classList.remove('text-muted');
        activeBtn.classList.add('text-accent');
        activeBtn.style.borderBottom = '2px solid var(--color-accent)';
    }
}

// ============================================================ //
//                  3. DUMMY FORM SUBMISSION (TUGAS)            //
// ============================================================ //
const formUpload = document.getElementById('formUploadTugas');
if (formUpload) {
    formUpload.addEventListener('submit', (e) => {
        e.preventDefault(); // Mencegah reload halaman
        
        // Simulasi logika pembatasan 20MB di sisi frontend
        const fileInput = formUpload.querySelector('input[type="file"]');
        if (fileInput.files.length > 0) {
            const fileSizeMB = fileInput.files[0].size / (1024 * 1024);
            
            if (fileSizeMB > 20) {
                alert("GAGAL: Ukuran file melebihi batas 20MB!");
            } else {
                alert("BERHASIL: Tugas berhasil diunggah ke server.");
                formUpload.reset();
            }
        }
    });
}