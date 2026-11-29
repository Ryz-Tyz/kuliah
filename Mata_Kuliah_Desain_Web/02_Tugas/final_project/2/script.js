
        // --- State Management ---
        let currentRole = 'siswa';

        // --- Fitur Notifikasi Kustom (Toast BS6 style manual via DOM) ---
        function showNotification(pesan, theme = 'success') {
            const container = document.getElementById('toast-container');
            const toastId = 'toast-' + Date.now();
            
            // Map theme ke warna header
            let iconColor = '#198754'; // success default
            if(theme === 'danger') iconColor = '#dc3545';
            if(theme === 'warning') iconColor = '#ffc107';
            if(theme === 'info') iconColor = '#0dcaf0';

            const toastHTML = `
                <div id="${toastId}" class="toast show" role="alert" aria-live="assertive" aria-atomic="true">
                  <div class="toast-header">
                    <svg aria-hidden="true" class="rounded me-2" height="20" width="20" xmlns="http://www.w3.org/2000/svg">
                      <rect width="100%" height="100%" fill="${iconColor}" />
                    </svg>
                    <strong class="me-auto">Sistem E-Learning</strong>
                    <small class="text-muted">Baru saja</small>
                    <button type="button" class="btn-close" onclick="document.getElementById('${toastId}').remove()" aria-label="Close"></button>
                  </div>
                  <div class="toast-body bg-white">
                    ${pesan}
                  </div>
                </div>
            `;
            
            container.insertAdjacentHTML('beforeend', toastHTML);

            // Auto-hide setelah 4 detik
            setTimeout(() => {
                const el = document.getElementById(toastId);
                if (el) el.remove();
            }, 4000);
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

        // --- Navigasi & Role Switcher ---
        function switchView(viewId) {
            // Sembunyikan semua section
            document.querySelectorAll('.view-section').forEach(el => el.classList.add('d-none'));
            
            // Hapus class active dari semua menu
            document.querySelectorAll('.nav-menu a').forEach(el => el.classList.remove('active'));
            
            // Tampilkan view target
            const targetView = document.getElementById(`view-${viewId}`);
            if(targetView) targetView.classList.remove('d-none');
            
            // Set active class ke menu yang diklik & update Page Title
            const activeNav = document.getElementById(`nav-${viewId}`);
            if(activeNav) {
                activeNav.classList.add('active');
                document.getElementById('page-title').innerText = activeNav.innerText;
            }
        }

        function toggleRole() {
            if (currentRole === 'siswa') {
                currentRole = 'guru';
                document.getElementById('role-label').innerText = 'MENU GURU / ADMIN';
                document.getElementById('current-role-text').innerText = 'Guru';
                document.getElementById('user-greeting').innerText = 'Halo, Ibu Ratna';
                document.getElementById('menu-siswa').classList.add('d-none');
                document.getElementById('menu-guru').classList.remove('d-none');
                switchView('guru-dasbor');
                showNotification('Beralih ke mode Guru', 'info');
            } else {
                currentRole = 'siswa';
                document.getElementById('role-label').innerText = 'MENU SISWA';
                document.getElementById('current-role-text').innerText = 'Siswa';
                document.getElementById('user-greeting').innerText = 'Halo, Ahmad Fauzi';
                document.getElementById('menu-guru').classList.add('d-none');
                document.getElementById('menu-siswa').classList.remove('d-none');
                switchView('siswa-beranda');
                showNotification('Beralih ke mode Siswa', 'info');
            }
        }

        // --- Logika Spesifik: Siswa ---
        
        // Validasi unggah file maksimal 20MB
        function kumpulkanTugas(e) {
            e.preventDefault();
            const fileInput = document.getElementById('fileTugas');
            if (fileInput.files.length > 0) {
                const fileSize = fileInput.files[0].size;
                const maxSize = 20 * 1024 * 1024; // 20 MB dalam bytes
                
                if (fileSize > maxSize) {
                    showNotification('Gagal: Ukuran file melebihi batas 20MB!', 'danger');
                    fileInput.value = ''; // Reset input
                    return;
                }
                
                showNotification(`Berhasil: File "${fileInput.files[0].name}" telah terkirim.`, 'success');
                fileInput.value = '';
            }
        }

        // --- Logika Spesifik: Forum ---
        function tambahKomentar(e, roleOrigin) {
            e.preventDefault();
            const inputId = roleOrigin === 'siswa' ? 'input-forum-siswa' : 'input-forum-guru';
            const inputEl = document.getElementById(inputId);
            const pesan = inputEl.value.trim();
            if (!pesan) return;

            const timeNow = new Date().toLocaleTimeString([], {hour: '2-digit', minute:'2-digit'});
            
            // Format HTML untuk list Siswa
            const namaSiswa = "Ahmad Fauzi (Kamu)";
            const htmlSiswaView = `
                <div class="alert theme-inverse bg-white border mb-3 d-flex flex-column gap-2" role="alert">
                    <div class="d-flex justify-content-between align-items-center">
                        <strong>${roleOrigin==='siswa' ? namaSiswa : 'Ibu Ratna (Guru)'}</strong>
                        <small class="text-muted">Baru saja, ${timeNow}</small>
                    </div>
                    <div>${pesan}</div>
                </div>
            `;
            
            // Format HTML untuk list Guru (ada tombol hapus)
            const htmlGuruView = `
                <div class="alert theme-inverse bg-white border mb-3 d-flex flex-column gap-2 position-relative" role="alert">
                    <div class="d-flex justify-content-between align-items-center">
                        <strong>${roleOrigin==='siswa' ? 'Ahmad Fauzi' : 'Ibu Ratna (Anda)'}</strong>
                        <small class="text-muted">Baru saja, ${timeNow}</small>
                    </div>
                    <div>${pesan}</div>
                    <button class="btn-solid theme-danger btn-sm position-absolute top-0 end-0 m-2" onclick="hapusKomentar(this)"><i class="bi bi-trash"></i></button>
                </div>
            `;

            document.getElementById('forum-list-siswa').insertAdjacentHTML('beforeend', htmlSiswaView);
            document.getElementById('forum-list-guru').insertAdjacentHTML('beforeend', htmlGuruView);
            
            inputEl.value = '';
            showNotification('Pesan forum terkirim', 'success');
        }

        function hapusKomentar(btn) {
            const commentBox = btn.closest('.alert');
            commentBox.remove();
            showNotification('Komentar telah dihapus (Moderasi)', 'warning');
        }

        // --- Logika Spesifik: Guru ---

        // Dialog Management (Native DOM API)
        const dialogSiswa = document.getElementById('dialogTambahSiswa');
        function bukaDialogSiswa() { dialogSiswa.showModal(); }
        function tutupDialogSiswa() { dialogSiswa.close(); }
        
        function submitSiswaBaru(e) {
            e.preventDefault();
            tutupDialogSiswa();
            showNotification('Siswa berhasil ditambahkan ke dalam database kelas.', 'success');
            e.target.reset();
        }

        // Panel Penilaian
        function simpanNilai(btn) {
            const row = btn.closest('tr');
            const scoreInput = row.querySelector('input[type="number"]');
            
            if (scoreInput.value === '') {
                showNotification('Mohon masukkan skor angka 0-100!', 'danger');
                return;
            }
            
            if (scoreInput.value < 0 || scoreInput.value > 100) {
                showNotification('Skor harus berada di antara 0 hingga 100.', 'warning');
                return;
            }
            
            btn.innerHTML = '<i class="bi bi-check-lg"></i> Tersimpan';
            btn.className = 'btn-subtle theme-success btn-sm';
            showNotification('Nilai berhasil disimpan.', 'success');
        }
