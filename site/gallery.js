const gallery = document.querySelector("[data-gallery]");
const lightbox = document.querySelector("[data-lightbox]");

if (gallery && lightbox) {
    const items = [...gallery.querySelectorAll("[data-gallery-item]")];
    const photo = gallery.querySelector("[data-gallery-photo]");
    const image = gallery.querySelector("[data-gallery-image]");
    const title = gallery.querySelector("[data-gallery-title]");
    const description = gallery.querySelector("[data-gallery-description]");
    const controls = gallery.querySelector("[data-gallery-controls]");
    const lightboxTitle = lightbox.querySelector("[data-lightbox-title]");
    const lightboxImage = lightbox.querySelector("[data-lightbox-image]");
    let current = 0;
    let opener;

    function showCapture(index) {
        items[current].removeAttribute("aria-current");
        current = (index + items.length) % items.length;

        const item = items[current];
        const label = item.querySelector("span").textContent;
        item.setAttribute("aria-current", "true");
        photo.href = item.href;
        image.src = item.href;
        image.alt = item.dataset.description;
        title.textContent = label;
        description.textContent = item.dataset.description;
    }

    function normalClick(event) {
        return !event.ctrlKey && !event.metaKey && !event.shiftKey && !event.altKey;
    }

    items.forEach((item, index) => {
        item.addEventListener("click", (event) => {
            if (!normalClick(event)) return;
            event.preventDefault();
            showCapture(index);
        });
    });
    controls.hidden = false;
    showCapture(current);
    document.addEventListener("site-language-change", () => showCapture(current));
    gallery.querySelector("[data-gallery-prev]").addEventListener("click", () => showCapture(current - 1));
    gallery.querySelector("[data-gallery-next]").addEventListener("click", () => showCapture(current + 1));

    gallery.addEventListener("keydown", (event) => {
        if (!normalClick(event)) return;
        let index;
        switch (event.key) {
            case "ArrowLeft": index = current - 1; break;
            case "ArrowRight": index = current + 1; break;
            case "Home": index = 0; break;
            case "End": index = items.length - 1; break;
            default: return;
        }
        event.preventDefault();
        showCapture(index);
        if (event.target.closest("[data-gallery-item]")) items[current].focus();
    });

    function openImage(event, heading, alt) {
        if (!normalClick(event) || typeof lightbox.showModal !== "function") return;
        event.preventDefault();
        opener = event.currentTarget;
        lightboxTitle.textContent = heading;
        lightboxImage.src = opener.href;
        lightboxImage.alt = alt;
        lightbox.showModal();
    }

    photo.addEventListener("click", (event) => openImage(event, title.textContent, image.alt));
    document.querySelectorAll("[data-open-image]").forEach((link) => {
        const card = link.closest(".feature-card");
        link.addEventListener("click", (event) =>
            openImage(event, card.querySelector("h3").textContent, card.querySelector("img").alt));
    });

    document.querySelectorAll("[data-comparison-image]").forEach((link) => {
        link.addEventListener("click", (event) => {
            const alt = link.querySelector("img").alt;
            openImage(event, alt, alt);
        });
    });

    lightbox.addEventListener("click", (event) => {
        if (event.target === lightbox) lightbox.close();
    });
    lightbox.addEventListener("close", () => opener?.focus({ preventScroll: true }));
}

