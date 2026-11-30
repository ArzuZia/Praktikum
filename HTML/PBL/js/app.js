/* Pustaka Senja — Interaksi Ringan (jQuery 3.7.1 + Bootstrap 5.3.3) */
$(function () {
  let timer;
  const pesan = (teks, tipe = "success") => {
    $("#alertPesan").attr("class", `alert alert-${tipe}`).text(teks);
    clearTimeout(timer);
    timer = setTimeout(() => $("#alertPesan").addClass("d-none"), 3200);
  };

  // 1. Filter pencarian / kategori / status
  const $cari = $("#inputCari"), $filter = $("#filterPilihan");
  if ($cari.length || $filter.length) {
    const q = new URLSearchParams(location.search);
    if (q.get("q")) $cari.val(q.get("q"));
    if (q.get("genre")) $filter.val(q.get("genre"));

    const saring = () => {
      const kata = ($cari.val() || "").trim().toLowerCase();
      const pilih = ($filter.val() || "").toLowerCase();
      let tampil = 0;
      $("[data-item]").each(function () {
        const $el = $(this);
        const attr = ($el.attr("data-kategori") || $el.attr("data-status") || "").toLowerCase();
        const ok = (!kata || $el.text().toLowerCase().includes(kata)) && (!pilih || attr.split(" ").includes(pilih));
        $el.toggleClass("d-none", !ok);
        if (ok) tampil++;
      });
      $("#pesanKosong").toggleClass("d-none", tampil > 0);
    };
    $cari.on("input", saring);
    $filter.on("change", saring);
    saring();
  }

  // 2. Rating bintang & tambah ulasan
  if ($("#formUlasan").length) {
    const skala = ["", "Buruk", "Kurang", "Cukup", "Bagus", "Sangat bagus"];
    let nilai = 5;
    const setBintang = (n) => {
      nilai = n;
      $("#starPicker button").each(function () {
        const v = +$(this).data("value");
        $(this).toggleClass("is-on", v <= n).attr("aria-pressed", String(v === n));
      });
      $("#ratingText").text(`${n} dari 5 · ${skala[n]}`);
    };
    $("#starPicker").on("click", "button", function () { setBintang(+$(this).data("value")); });
    setBintang(5);

    $("#formUlasan").on("submit", function (e) {
      e.preventDefault();
      const buku = $("#pilihBuku").val(), isi = $("#komentar").val().trim();
      if (!isi) return pesan("Tulis komentarmu terlebih dahulu.", "warning");
      const $k = $("#daftarUlasan > .col:first").clone();
      $k.find(".avatar-senja").text("AZ");
      $k.find("strong").first().text("Arzu Zia");
      $k.find(".text-muted-senja").text("Baru saja");
      $k.find(".badge").text(`${nilai} / 5`);
      $k.find("p").eq(0).text(buku).next().text(isi);
      $("#daftarUlasan").prepend($k);
      this.reset();
      setBintang(5);
      pesan(`Ulasan untuk "${buku}" berhasil dikirim.`);
    });
  }

  // 3. Saklar rekomendasi admin
  if ($(".switch-rekomendasi").length) {
    const hitung = () => $("#jumlahRekomendasi").text($(".switch-rekomendasi:checked").length);
    $(".switch-rekomendasi").on("change", function () {
      $(this).next("label").text(this.checked ? "Aktif" : "Nonaktif");
      hitung();
      pesan(`Status rekomendasi "${$(this).data("judul")}" diperbarui.`);
    });
    hitung();
  }

  // 4. Tambah buku di modal admin
  $("#formTambahBuku").on("submit", function (e) {
    e.preventDefault();
    const judul = $("#bukuJudul").val().trim(), penulis = $("#bukuPenulis").val().trim();
    const kat = $("#bukuKategori").val(), stok = $("#bukuStok").val(), menipis = +stok <= 3;
    const $tr = $("#tbodyBuku tr:first").clone().removeClass("d-none")
      .attr("data-kategori", kat.toLowerCase().replace(/\s+/g, "-"));
    $tr.find(".cover").attr("class", "cover cover--mini");
    $tr.find(".cover__title, strong").text(judul);
    $tr.find(".text-muted-senja").text(penulis);
    $tr.children().eq(2).text(kat);
    $tr.children().eq(3).text(`${stok} / ${stok}`);
    $tr.find(".badge").attr("class", `badge ${menipis ? "badge-tan" : "badge-cream"}`).text(menipis ? "Menipis" : "Tersedia");
    $tr.find("button").attr("data-pesan", `Edit data ${judul} (mode demo).`);
    $("#tbodyBuku").prepend($tr);
    this.reset();
    $("#modalTambahBuku").modal("hide");
    pesan(`Buku "${judul}" berhasil ditambahkan.`);
  });

  // 5. Aksi tombol ringan & cetak laporan
  $(document).on("click", "[data-pesan]", function () {
    const $b = $(this);
    pesan($b.attr("data-pesan"));
    if ($b.attr("data-nonaktif") === "true") $b.prop("disabled", true).text($b.attr("data-label-baru") || "Selesai");
  });
  $("#btnCetakLaporan").on("click", () => window.print());
});
