// function h(x, fn) {
//     // h -> is a hof
//     // fn -> callback
//     console.log(x*x);
//     fn(x*x)
// }

// h(10, exec)

// function exec(n) {
//     console.log("squared value is", n);
// }


// asynchronous
console.log("start");
setTimeout(function f() {
    console.log("timer done");
}, 3000)
console.log("End");
