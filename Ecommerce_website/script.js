
const nav = document.getElementById('nav');

if (bar) {
    bar.addEventListener('click', () => {
        nav.classList.add('active');
    })
}

function myFunction() {
    const bar = document.getElementById('nav-bar');
    if(bar.style.display === "block") {
        bar.style.display = "none";
    } else {
        bar.style.display = "block";
    }
}