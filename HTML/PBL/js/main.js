/* =========================================================
   Pustaka Senja — Data Dummy & Fungsi Bersama
   ========================================================= */

const KUNCI_DATA = "pustakaSenjaData_v1";
const KUNCI_SESI = "pustakaSenjaSesi_v1";

const AKUN_DUMMY = {
  anggota: {
    id: ["arzu@email.com", "agt-001"],
    sandi: "anggota123",
    nama: "Arzu Zia",
    kode: "AGT-001",
    inisial: "AZ",
    tujuan: "beranda.html",
    label: "Email atau ID Anggota",
    placeholder: "nama@email.com atau AGT-001"
  },
  admin: {
    id: ["admin@pustakasenja.id", "adm-001"],
    sandi: "admin123",
    nama: "Arzu Zia",
    kode: "ADM-001",
    inisial: "AZ",
    tujuan: "admin.html",
    label: "Email atau ID Admin",
    placeholder: "admin@pustakasenja.id atau ADM-001"
  }
};

const DATA_AWAL = {
  buku: [
    {
      id: "filosofi-teras",
      judul: "Filosofi Teras",
      penulis: "Henry Manampiring",
      subjudul: "Filsafat untuk hidup yang lebih tenang.",
      kategori: "Pengembangan Diri",
      genre: ["pengembangan-diri"],
      stok: 8,
      total: 12,
      rekomendasi: true,
      sampul: ""
    },
    {
      id: "laut-bercerita",
      judul: "Laut Bercerita",
      penulis: "Leila S. Chudori",
      subjudul: "Tentang ingatan yang tetap tinggal",
      kategori: "Novel",
      genre: ["novel", "sastra"],
      stok: 5,
      total: 10,
      rekomendasi: true,
      sampul: "cover--dark"
    },
    {
      id: "laskar-pelangi",
      judul: "Laskar Pelangi",
      penulis: "Andrea Hirata",
      subjudul: "Mimpi tumbuh dari keberanian",
      kategori: "Novel",
      genre: ["novel"],
      stok: 7,
      total: 10,
      rekomendasi: true,
      sampul: "cover--tan"
    },
    {
      id: "atomic-habits",
      judul: "Atomic Habits",
      penulis: "James Clear",
      subjudul: "Perubahan kecil, hasil luar biasa",
      kategori: "Pengembangan Diri",
      genre: ["pengembangan-diri"],
      stok: 6,
      total: 9,
      rekomendasi: true,
      sampul: "cover--paper"
    },
    {
      id: "pulang",
      judul: "Pulang",
      penulis: "Tere Liye",
      subjudul: "Perjalanan pulang menuju jati diri",
      kategori: "Novel",
      genre: ["novel"],
      stok: 3,
      total: 6,
      rekomendasi: false,
      sampul: "cover--dark"
    },
    {
      id: "bumi-manusia",
      judul: "Bumi Manusia",
      penulis: "Pramoedya Ananta Toer",
      subjudul: "Kisah pergerakan di awal abad ke-20",
      kategori: "Sastra",
      genre: ["sastra", "novel"],
      stok: 4,
      total: 8,
      rekomendasi: false,
      sampul: ""
    }
  ],
  peminjaman: [
    {
      id: 101,
      bukuId: "pulang",
      judul: "Pulang",
      penulis: "Tere Liye",
      sampul: "cover--dark",
      peminjam: "Arzu Zia",
      tglPinjam: "10 Okt 2026",
      tglKembali: "17 Okt 2026",
      status: "Dipinjam"
    },
    {
      id: 102,
      bukuId: "bumi-manusia",
      judul: "Bumi Manusia",
      penulis: "Pramoedya Ananta Toer",
      sampul: "",
      peminjam: "Arzu Zia",
      tglPinjam: "14 Okt 2026",
      tglKembali: "21 Okt 2026",
      status: "Dipinjam"
    },
    {
      id: 103,
      bukuId: "laut-bercerita",
      judul: "Laut Bercerita",
      penulis: "Leila S. Chudori",
      sampul: "cover--dark",
      peminjam: "Ahmad Fauzi",
      tglPinjam: "07 Okt 2026",
      tglKembali: "14 Okt 2026",
      status: "Terlambat"
    },
    {
      id: 104,
      bukuId: "filosofi-teras",
      judul: "Filosofi Teras",
      penulis: "Henry Manampiring",
      sampul: "",
      peminjam: "Siti Rahma",
      tglPinjam: "06 Okt 2026",
      tglKembali: "13 Okt 2026",
      status: "Dikembalikan"
    },
    {
      id: 105,
      bukuId: "atomic-habits",
      judul: "Atomic Habits",
      penulis: "James Clear",
      sampul: "cover--paper",
      peminjam: "Dimas Pratama",
      tglPinjam: "15 Okt 2026",
      tglKembali: "22 Okt 2026",
      status: "Dipinjam"
    }
  ],
  ulasan: [
    {
      bukuId: "filosofi-teras",
      judul: "Filosofi Teras",
      nama: "Siti Rahma",
      inisial: "SR",
      tanggal: "13 Oktober 2026",
      rating: 5,
      komentar: "Bahasanya ringan, tetapi pesannya membekas. Buku ini membantu saya melihat hal-hal kecil dengan lebih tenang."
    },
    {
      bukuId: "laskar-pelangi",
      judul: "Laskar Pelangi",
      nama: "Dimas Pratama",
      inisial: "DP",
      tanggal: "12 Oktober 2026",
      rating: 5,
      komentar: "Kisah persahabatan yang hangat dan penuh harapan. Mengingatkan saya untuk terus merawat mimpi, sesederhana apa pun itu."
    }
  ],
  pengguna: [
    { kode: "AGT-001", nama: "Arzu Zia", inisial: "AZ", email: "arzu@email.com", status: "Aktif" },
    { kode: "AGT-002", nama: "Nadia Putri", inisial: "NP", email: "nadia.putri@email.com", status: "Aktif" },
    { kode: "AGT-003", nama: "Ahmad Fauzi", inisial: "AF", email: "ahmad.fauzi@email.com", status: "Aktif" },
    { kode: "AGT-004", nama: "Siti Rahma", inisial: "SR", email: "siti.rahma@email.com", status: "Aktif" },
    { kode: "AGT-005", nama: "Dimas Pratama", inisial: "DP", email: "dimas.pratama@email.com", status: "Aktif" }
  ],
  mingguan: [
    { hari: "Sen", jumlah: 3 },
    { hari: "Sel", jumlah: 5 },
    { hari: "Rab", jumlah: 4 },
    { hari: "Kam", jumlah: 6 },
    { hari: "Jum", jumlah: 4 },
    { hari: "Sab", jumlah: 2 },
    { hari: "Min", jumlah: 3 }
  ],
  aktivitas: [
    { waktu: "15 Okt, 14:20", user: "Dimas Pratama", aksi: "Pinjam Buku", keterangan: "Meminjam \"Atomic Habits\"" },
    { waktu: "14 Okt, 10:15", user: "Arzu Zia", aksi: "Pinjam Buku", keterangan: "Meminjam \"Bumi Manusia\"" },
    { waktu: "13 Okt, 16:05", user: "Siti Rahma", aksi: "Tulis Ulasan", keterangan: "Memberi rating 5/5 pada \"Filosofi Teras\"" },
    { waktu: "13 Okt, 09:30", user: "Siti Rahma", aksi: "Kembalikan Buku", keterangan: "Mengembalikan \"Filosofi Teras\"" }
  ]
};

function muatData() {
  try {
    const mentah = localStorage.getItem(KUNCI_DATA);
    if (mentah) return JSON.parse(mentah);
  } catch (err) {
    // Abaikan jika JSON rusak, isi ulang dari DATA_AWAL
  }
  const salinan = JSON.parse(JSON.stringify(DATA_AWAL));
  localStorage.setItem(KUNCI_DATA, JSON.stringify(salinan));
  return salinan;
}

function simpanData(data) {
  localStorage.setItem(KUNCI_DATA, JSON.stringify(data));
}

function resetDataDummy() {
  const salinan = JSON.parse(JSON.stringify(DATA_AWAL));
  simpanData(salinan);
  return salinan;
}

function ambilSesi() {
  try {
    const mentah = localStorage.getItem(KUNCI_SESI);
    return mentah ? JSON.parse(mentah) : null;
  } catch (err) {
    return null;
  }
}

function simpanSesi(sesi) {
  localStorage.setItem(KUNCI_SESI, JSON.stringify(sesi));
}

function keluarSesi() {
  localStorage.removeItem(KUNCI_SESI);
  window.location.href = "login.html";
}

function esc(teks) {
  const div = document.createElement("div");
  div.textContent = String(teks == null ? "" : teks);
  return div.innerHTML;
}

function formatTanggal(tambahHari = 0) {
  const d = new Date();
  d.setDate(d.getDate() + tambahHari);
  return d.toLocaleDateString("id-ID", { day: "2-digit", month: "short", year: "numeric" });
}

function formatTanggalPanjang() {
  return new Date().toLocaleDateString("id-ID", { day: "numeric", month: "long", year: "numeric" });
}

function waktuSekarang() {
  const d = new Date();
  const jam = String(d.getHours()).padStart(2, "0");
  const menit = String(d.getMinutes()).padStart(2, "0");
  return `Hari ini, ${jam}:${menit}`;
}

function catatAktivitas(data, user, aksi, keterangan) {
  data.aktivitas.unshift({ waktu: waktuSekarang(), user, aksi, keterangan });
  if (data.aktivitas.length > 25) data.aktivitas.pop();
}

function buatInisial(nama) {
  return String(nama || "PS")
    .trim()
    .split(/\s+/)
    .slice(0, 2)
    .map((kata) => kata[0].toUpperCase())
    .join("");
}

// Pesan singkat di bawah layar
function showToast(pesan) {
  const toast = document.getElementById("toast");
  if (!toast) return;
  toast.textContent = pesan;
  toast.classList.add("is-show");
  clearTimeout(toast._timer);
  toast._timer = setTimeout(() => toast.classList.remove("is-show"), 2600);
}

// Tombol dengan atribut data-toast cukup menampilkan pesan
document.addEventListener("click", (e) => {
  const el = e.target.closest("[data-toast]");
  if (el) {
    e.preventDefault();
    showToast(el.dataset.toast);
  }
});

// Menandai menu aktif sesuai bagian yang sedang dilihat
function initScrollSpy(selectorLink, jarak) {
  const links = Array.from(document.querySelectorAll(selectorLink));
  const bagian = links
    .map((link) => document.querySelector(link.getAttribute("href")))
    .filter(Boolean);
  if (!bagian.length) return;

  function perbarui() {
    let aktif = bagian[0];
    bagian.forEach((el) => {
      if (el.getBoundingClientRect().top - jarak <= 0) aktif = el;
    });
    const diBawah = window.innerHeight + window.scrollY >= document.documentElement.scrollHeight - 4;
    if (diBawah) aktif = bagian[bagian.length - 1];
    links.forEach((link) => {
      link.classList.toggle("is-active", link.getAttribute("href") === "#" + aktif.id);
    });
  }

  window.addEventListener("scroll", perbarui, { passive: true });
  window.addEventListener("resize", perbarui);
  perbarui();
}
