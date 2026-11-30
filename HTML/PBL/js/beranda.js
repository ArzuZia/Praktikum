/* =========================================================
   Pustaka Senja — Beranda Anggota
   Terhubung dengan data bersama (katalog, pinjam, ulasan).
   ========================================================= */

const sesi = ambilSesi();
if (!sesi) {
  window.location.replace("login.html");
} else if (sesi.peran !== "anggota") {
  window.location.replace("admin.html");
}

// ---------- Profil & Keluar ----------
document.getElementById("profileAvatar").textContent = sesi.inisial;
document.getElementById("profileName").textContent = sesi.nama;
document.getElementById("profileMenuName").textContent = sesi.nama;
document.getElementById("profileMenuMeta").textContent = `${sesi.kode} · Anggota`;
document.getElementById("heroTitle").innerHTML = `Selamat datang, ${esc(sesi.nama)}.<br>Buku apa yang ingin kamu temukan?`;

document.getElementById("logoutLink").addEventListener("click", (e) => {
  e.preventDefault();
  keluarSesi();
});

// ---------- Menu HP ----------
const menuToggle = document.getElementById("menuToggle");
const mainNav = document.getElementById("mainNav");

menuToggle.addEventListener("click", () => {
  const terbuka = mainNav.classList.toggle("is-open");
  menuToggle.setAttribute("aria-expanded", terbuka);
});

mainNav.querySelectorAll("a").forEach((link) => {
  link.addEventListener("click", () => {
    mainNav.classList.remove("is-open");
    menuToggle.setAttribute("aria-expanded", "false");
  });
});

// ---------- Menu profil ----------
const profileBtn = document.getElementById("profileBtn");
const profileMenu = document.getElementById("profileMenu");

profileBtn.addEventListener("click", (e) => {
  e.stopPropagation();
  const terbuka = profileMenu.classList.toggle("is-open");
  profileBtn.setAttribute("aria-expanded", terbuka);
});

document.addEventListener("click", (e) => {
  if (!profileMenu.contains(e.target)) {
    profileMenu.classList.remove("is-open");
    profileBtn.setAttribute("aria-expanded", "false");
  }
});

// ---------- Elemen utama ----------
const searchForm = document.getElementById("searchForm");
const searchInput = document.getElementById("searchInput");
const genreSelect = document.getElementById("genreSelect");
const bookGrid = document.getElementById("bookGrid");
const emptyState = document.getElementById("emptyState");
const infoRekomendasi = document.getElementById("rekomendasiInfo");
const lihatSemuaBtn = document.getElementById("lihatSemua");
const loanTableBody = document.getElementById("loanTableBody");
const loanSub = document.getElementById("loanSub");
const loanNotice = document.getElementById("loanNotice");
const loanNoticeText = document.getElementById("loanNoticeText");
const toggleRiwayatBtn = document.getElementById("toggleRiwayat");
const pilihBuku = document.getElementById("reviewBook");
const komentar = document.getElementById("komentar");
const reviewGrid = document.getElementById("reviewGrid");

let tampilSemuaBuku = false;
let tampilSemuaRiwayat = false;

function buatBintangSvg(jumlah) {
  let html = "";
  for (let i = 0; i < 5; i++) {
    html += `<svg style="opacity:${i < jumlah ? 1 : 0.28}"><use href="#i-star"/></svg>`;
  }
  return html;
}

function hitungRatingBuku(buku, daftarUlasan) {
  const ulasanBuku = daftarUlasan.filter((u) => u.bukuId === buku.id);
  if (!ulasanBuku.length) return { rata: "4,8", jumlah: 0, bintang: 5 };
  const total = ulasanBuku.reduce((sum, u) => sum + Number(u.rating), 0);
  const avg = total / ulasanBuku.length;
  return {
    rata: avg.toFixed(1).replace(".", ","),
    jumlah: ulasanBuku.length,
    bintang: Math.round(avg)
  };
}

function renderKatalog() {
  const data = muatData();
  const kata = searchInput.value.trim().toLowerCase();
  const genre = genreSelect.value;
  const sedangMencari = Boolean(kata || genre);

  const daftar = data.buku.filter((b) => {
    const cocokKata = !kata || b.judul.toLowerCase().includes(kata) || b.penulis.toLowerCase().includes(kata);
    const cocokGenre = !genre || (b.genre || []).includes(genre);
    const cocokMode = sedangMencari || tampilSemuaBuku || b.rekomendasi;
    return cocokKata && cocokGenre && cocokMode;
  });

  bookGrid.innerHTML = daftar.map((b) => {
    const rating = hitungRatingBuku(b, data.ulasan);
    const sedangDipinjam = data.peminjaman.some(
      (p) => p.bukuId === b.id && p.peminjam === sesi.nama && p.status !== "Dikembalikan"
    );
    const habis = b.stok <= 0;
    const labelTombol = sedangDipinjam ? "Sedang Dipinjam" : habis ? "Stok Habis" : "Pinjam Buku";
    const tagTeks = b.rekomendasi ? "Rekomendasi Utama" : b.kategori;
    const tagKelas = b.rekomendasi ? "badge--tan" : "badge--cream";

    return `
      <article class="book-card">
        <div class="book-card__cover">
          <div class="cover ${esc(b.sampul)}">
            <span class="cover__author">${esc(b.penulis)}</span>
            <span class="cover__title">${esc(b.judul)}</span>
            <span class="cover__line"></span>
            <span class="cover__sub">${esc(b.subjudul)}</span>
            <span class="cover__ring"></span>
          </div>
        </div>
        <span class="badge ${tagKelas} book-card__tag">${esc(tagTeks)}</span>
        <h3 class="book-card__title">${esc(b.judul)}</h3>
        <p class="book-card__author">${esc(b.penulis)}</p>
        <div class="rating">
          <span class="stars" aria-label="Rating ${rating.rata} dari 5">${buatBintangSvg(rating.bintang)}</span>
          <strong>${rating.rata}</strong><span>(${rating.jumlah} ulasan)</span>
        </div>
        <div class="book-card__meta">
          <span class="badge ${habis ? "badge--dark" : "badge--cream"}">${habis ? "Habis" : "Tersedia"}</span>
          <span>${b.stok} eksemplar</span>
        </div>
        <div class="book-card__actions">
          <button class="btn btn--dark book-card__btn btn-pinjam" type="button" data-id="${esc(b.id)}" ${sedangDipinjam || habis ? "disabled" : ""}>${labelTombol}</button>
          <button class="btn btn--outline btn-ulas-kartu" type="button" data-review="${esc(b.id)}" title="Tulis ulasan">Ulas</button>
        </div>
      </article>`;
  }).join("");

  emptyState.hidden = daftar.length > 0;
  if (sedangMencari) {
    infoRekomendasi.textContent = `Menampilkan ${daftar.length} buku sesuai pencarianmu.`;
  } else if (tampilSemuaBuku) {
    infoRekomendasi.textContent = `Menampilkan seluruh ${daftar.length} koleksi buku perpustakaan.`;
  } else {
    infoRekomendasi.textContent = "Dipilih oleh pustakawan, untuk menemani waktu bacamu.";
  }

  lihatSemuaBtn.innerHTML = tampilSemuaBuku
    ? `Tampilkan rekomendasi saja <svg class="icon icon--sm" aria-hidden="true"><use href="#i-arrow"/></svg>`
    : `Lihat semua buku (${data.buku.length}) <svg class="icon icon--sm" aria-hidden="true"><use href="#i-arrow"/></svg>`;
}

function renderPeminjaman() {
  const data = muatData();
  const milikUser = data.peminjaman.filter((p) => p.peminjam === sesi.nama);
  const aktif = milikUser.filter((p) => p.status !== "Dikembalikan");
  const tampil = tampilSemuaRiwayat ? milikUser : aktif;

  loanSub.textContent = aktif.length
    ? `${aktif.length} buku sedang menemani perjalanan bacamu.`
    : "Belum ada buku yang sedang dipinjam saat ini.";

  if (aktif.length) {
    loanNotice.hidden = false;
    loanNoticeText.textContent = `Jangan lupa, buku ${aktif[0].judul} perlu dikembalikan paling lambat ${aktif[0].tglKembali}.`;
  } else {
    loanNotice.hidden = true;
  }

  loanTableBody.innerHTML = tampil.length
    ? tampil.map((p) => {
        const badgeKelas = p.status === "Dikembalikan" ? "badge--cream" : p.status === "Terlambat" ? "badge--dark" : "badge--tan";
        return `
          <tr>
            <td>
              <div class="book-cell">
                <div class="cover ${esc(p.sampul)} cover--mini"><span class="cover__title">${esc(p.judul)}</span></div>
                <div><strong>${esc(p.judul)}</strong><span>${esc(p.penulis)}</span></div>
              </div>
            </td>
            <td>${esc(p.tglPinjam)}</td>
            <td>${esc(p.tglKembali)}</td>
            <td><span class="badge ${badgeKelas}">${esc(p.status)}</span></td>
            <td>
              <div class="actions">
                ${p.status !== "Dikembalikan"
                  ? `<button class="btn btn--dark btn--sm btn-kembalikan" type="button" data-pinjam-id="${p.id}">Kembalikan</button>`
                  : `<span style="font-size:12px;color:var(--brown-600);">Selesai</span>`}
                <button class="btn btn--outline btn--sm" type="button" data-review="${esc(p.bukuId)}">Tulis Ulasan</button>
              </div>
            </td>
          </tr>`;
      }).join("")
    : `<tr><td colspan="5" style="text-align:center;color:var(--brown-600);padding:28px;">Belum ada peminjaman aktif. Pilih buku di atas untuk mulai meminjam.</td></tr>`;

  toggleRiwayatBtn.innerHTML = tampilSemuaRiwayat
    ? `Tampilkan pinjaman aktif <svg class="icon icon--sm" aria-hidden="true"><use href="#i-arrow"/></svg>`
    : `Riwayat peminjaman (${milikUser.length}) <svg class="icon icon--sm" aria-hidden="true"><use href="#i-arrow"/></svg>`;
}

function renderUlasan() {
  const data = muatData();
  const pilihanSebelumnya = pilihBuku.value;
  pilihBuku.innerHTML = data.buku
    .map((b) => `<option value="${esc(b.id)}">${esc(b.judul)} — ${esc(b.penulis)}</option>`)
    .join("");
  if (pilihanSebelumnya && data.buku.some((b) => b.id === pilihanSebelumnya)) {
    pilihBuku.value = pilihanSebelumnya;
  }

  reviewGrid.innerHTML = data.ulasan.length
    ? data.ulasan.map((u) => `
        <article class="review-card">
          <div class="review-card__head">
            <span class="avatar avatar--soft">${esc(u.inisial)}</span>
            <div class="review-card__who">
              <strong>${esc(u.nama)}</strong>
              <span>${esc(u.tanggal)}</span>
            </div>
            <span class="stars" aria-label="${u.rating} dari 5">${buatBintangSvg(u.rating)}</span>
          </div>
          <p class="review-card__book">${esc(u.judul)}</p>
          <p class="review-card__text">${esc(u.komentar)}</p>
        </article>`).join("")
    : `<p style="color:var(--brown-600);font-size:13px;">Belum ada ulasan pembaca.</p>`;
}

function renderSemua() {
  renderKatalog();
  renderPeminjaman();
  renderUlasan();
}

// ---------- Pencarian & Filter ----------
function resetPencarian() {
  searchInput.value = "";
  genreSelect.value = "";
  tampilSemuaBuku = true;
  renderKatalog();
}

searchForm.addEventListener("submit", (e) => {
  e.preventDefault();
  renderKatalog();
  document.getElementById("rekomendasi").scrollIntoView();
});

searchInput.addEventListener("input", renderKatalog);
genreSelect.addEventListener("change", renderKatalog);

document.querySelectorAll(".hero__popular button").forEach((btn) => {
  btn.addEventListener("click", () => {
    searchInput.value = "";
    genreSelect.value = btn.dataset.genre;
    renderKatalog();
    document.getElementById("rekomendasi").scrollIntoView();
  });
});

document.getElementById("resetSearch").addEventListener("click", resetPencarian);
lihatSemuaBtn.addEventListener("click", (e) => {
  e.preventDefault();
  searchInput.value = "";
  genreSelect.value = "";
  tampilSemuaBuku = !tampilSemuaBuku;
  renderKatalog();
});

toggleRiwayatBtn.addEventListener("click", (e) => {
  e.preventDefault();
  tampilSemuaRiwayat = !tampilSemuaRiwayat;
  renderPeminjaman();
});

// ---------- Aksi Pinjam, Kembalikan, & Pilih Buku Ulasan ----------
document.addEventListener("click", (e) => {
  const btnPinjam = e.target.closest(".btn-pinjam");
  if (btnPinjam) {
    const data = muatData();
    const buku = data.buku.find((b) => b.id === btnPinjam.dataset.id);
    if (!buku || buku.stok <= 0) return;

    buku.stok -= 1;
    data.peminjaman.unshift({
      id: Date.now(),
      bukuId: buku.id,
      judul: buku.judul,
      penulis: buku.penulis,
      sampul: buku.sampul,
      peminjam: sesi.nama,
      tglPinjam: formatTanggal(0),
      tglKembali: formatTanggal(7),
      status: "Dipinjam"
    });
    data.mingguan[data.mingguan.length - 1].jumlah += 1;
    catatAktivitas(data, sesi.nama, "Pinjam Buku", `Meminjam "${buku.judul}"`);
    simpanData(data);
    renderSemua();
    showToast(`${buku.judul} berhasil dipinjam. Selamat membaca!`);
    return;
  }

  const btnKembali = e.target.closest(".btn-kembalikan");
  if (btnKembali) {
    const pinjamId = Number(btnKembali.dataset.pinjamId);
    const data = muatData();
    const pinjam = data.peminjaman.find((p) => p.id === pinjamId);
    if (!pinjam || pinjam.status === "Dikembalikan") return;

    pinjam.status = "Dikembalikan";
    const buku = data.buku.find((b) => b.id === pinjam.bukuId);
    if (buku) buku.stok += 1;
    catatAktivitas(data, sesi.nama, "Kembalikan Buku", `Mengembalikan "${pinjam.judul}"`);
    simpanData(data);
    renderSemua();
    showToast(`Buku ${pinjam.judul} telah dikembalikan.`);
    return;
  }

  const btnReview = e.target.closest("[data-review]");
  if (btnReview) {
    pilihBuku.value = btnReview.dataset.review;
    document.getElementById("ulasan").scrollIntoView();
    setTimeout(() => komentar.focus({ preventScroll: true }), 400);
  }
});

// ---------- Rating bintang ----------
const label = ["", "Buruk", "Kurang", "Cukup", "Bagus", "Sangat bagus"];
const tombolBintang = document.querySelectorAll("#starInput button");
const teksRating = document.getElementById("ratingText");
let nilai = 4;

function tampilkanBintang(n) {
  tombolBintang.forEach((btn) => {
    btn.classList.toggle("is-on", Number(btn.dataset.value) <= n);
  });
}

function aturRating(n) {
  nilai = n;
  tampilkanBintang(n);
  teksRating.textContent = `${n} dari 5 · ${label[n]}`;
  tombolBintang.forEach((btn) => {
    btn.setAttribute("aria-pressed", Number(btn.dataset.value) === n);
  });
}

tombolBintang.forEach((btn) => {
  btn.addEventListener("click", () => aturRating(Number(btn.dataset.value)));
  btn.addEventListener("mouseenter", () => tampilkanBintang(Number(btn.dataset.value)));
});

document.getElementById("starInput").addEventListener("mouseleave", () => tampilkanBintang(nilai));
aturRating(nilai);

// ---------- Kirim ulasan ----------
document.getElementById("reviewForm").addEventListener("submit", (e) => {
  e.preventDefault();
  const isi = komentar.value.trim();
  if (!isi) {
    komentar.classList.add("is-error");
    komentar.focus();
    showToast("Tulis komentarmu terlebih dahulu, ya.");
    return;
  }

  const data = muatData();
  const buku = data.buku.find((b) => b.id === pilihBuku.value);
  if (!buku) return;

  data.ulasan.unshift({
    bukuId: buku.id,
    judul: buku.judul,
    nama: sesi.nama,
    inisial: sesi.inisial,
    tanggal: formatTanggalPanjang(),
    rating: nilai,
    komentar: isi
  });
  catatAktivitas(data, sesi.nama, "Tulis Ulasan", `Memberi rating ${nilai}/5 pada "${buku.judul}"`);
  simpanData(data);

  komentar.classList.remove("is-error");
  komentar.value = "";
  renderSemua();
  showToast(`Terima kasih! Ulasanmu untuk ${buku.judul} telah dikirim.`);
});

komentar.addEventListener("input", () => komentar.classList.remove("is-error"));

// ---------- Inisialisasi ----------
renderSemua();
initScrollSpy(".mainnav a", 140);
