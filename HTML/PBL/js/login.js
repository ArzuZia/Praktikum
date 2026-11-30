/* Pustaka Senja — Toggle lihat kata sandi (jQuery 3.7.1) */
$(function () {
  $("[data-toggle-password]").on("click", function () {
    const $in = $($(this).data("toggle-password"));
    const show = $in.attr("type") === "password";
    $in.attr("type", show ? "text" : "password");
    $(this).attr("aria-pressed", String(show));
  });
});
