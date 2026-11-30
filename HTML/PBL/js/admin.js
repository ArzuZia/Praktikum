/* =========================================================
   Pustaka Senja — Dashboard Admin
   JS hanya untuk interaksi kecil (sidebar, saklar, filter).
   ========================================================= */
const sesi = ambilSesi();
if (!sesi) {
  window.location.replace("login.html");
} else if (sesi.peran !== "admin") {
  window.location.replace("beranda.html");
}

document.getElementById("adminAvatar").textContent = sesi.inisial;
document.getElementById("adminName").textContent = sesi.nama;
document.getElementById("adminDateText").textContent = formatTanggalPanjang();

document.getElementById("adminLogout").addEventListener("click", (e) => {
  e.preventDefault();
  keluarSesi();
});
// ---------- Sidebar di HP ----------
const sidebar = document.getElementById("sidebar");
const backdrop = document.getElementById("sidebarBackdrop");
const tombolBuka = document.getElementById("sidebarToggle");
const tombolTutup = document.getElementById("sidebarClose");

function bukaSidebar(buka) {
  sidebar.classList.toggle("is-open", buka);
  backdrop.classList.toggle("is-show", buka);
  tombolBuka.setAttribute("aria-expanded", buka);
}

tombolBuka.addEventListener("click", () => bukaSidebar(true));
tombolTutup.addEventListener("click", () => bukaSidebar(false));
backdrop.addEventListener("click", () => bukaSidebar(false));
document.querySelectorAll(".sidenav a").forEach((link) => {
  link.addEventListener("click", () => bukaSidebar(false));
});

// ---------- Saklar "Jadikan Rekomendasi" ----------
const saklar = document.querySelectorAll(".switch input");
const jumlahRekomendasi = document.getElementById("recCount");
const statRekomendasi = document.getElementById("statRekomendasi");

function hitungRekomendasi() 
{
  const aktif = document.querySelectorAll(".switch input:checked").length;
  jumlahRekomendasi.textContent = aktif;
  statRekomendasi.textContent = aktif;
}

saklar.forEach((input) => {
  input.addEventListener("change", () => {
    const teks = input.parentElement.querySelector(".switch__text");
    const judul = input.closest("tr").querySelector(".cell-title").textContent;
    teks.textContent = input.checked ? "Aktif" : "Nonaktif";
    hitungRekomendasi();
    showToast(input.checked
      ? `${judul} kini tampil sebagai rekomendasi.`
      : `${judul} dihapus dari rekomendasi.`);
  });
});

// ---------- Pencarian di tabel buku ----------
const cariBuku = document.getElementById("bookSearch");
const kategoriBuku = document.getElementById("bookCategory");
const barisBuku = document.querySelectorAll("#bookTable tbody tr:not(.empty-row)");

function saringBuku() {
  const kata = cariBuku.value.trim().toLowerCase();
  const kategori = kategoriBuku.value;
  let jumlah = 0;

  barisBuku.forEach((baris) => {
    const judul = baris.querySelector(".cell-title").textContent.toLowerCase();
    const penulis = baris.querySelector(".cell-sub").textContent.toLowerCase();
    const kat = baris.querySelector(".cell-category").textContent;
    const tampil = (!kata || judul.includes(kata) || penulis.includes(kata)) && (!kategori || kat === kategori);
    baris.classList.toggle("is-hidden", !tampil);
    if (tampil) jumlah++;
  });

  document.getElementById("bookEmpty").classList.toggle("is-hidden", jumlah > 0);
}

cariBuku.addEventListener("input", saringBuku);
kategoriBuku.addEventListener("change", saringBuku);

// ---------- Pencarian di tabel pengguna ----------
const cariPengguna = document.getElementById("userSearch");
const barisPengguna = document.querySelectorAll("#userTable tbody tr:not(.empty-row)");

cariPengguna.addEventListener("input", () => {
  const kata = cariPengguna.value.trim().toLowerCase();
  let jumlah = 0;

  barisPengguna.forEach((baris) => {
    const tampil = !kata || baris.textContent.toLowerCase().includes(kata);
    baris.classList.toggle("is-hidden", !tampil);
    if (tampil) jumlah++;
  });

  document.getElementById("userEmpty").classList.toggle("is-hidden", jumlah > 0);
});

// ---------- Unduh laporan (cetak / simpan PDF) ----------
document.getElementById("downloadReport").addEventListener("click", () => {
  showToast("Menyiapkan laporan untuk dicetak atau disimpan sebagai PDF...");
  setTimeout(() => window.print(), 600);
});

// ---------- Menu aktif saat menggulir ----------
initScrollSpy(".sidenav a", 110);

