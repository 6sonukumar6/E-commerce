let arr = [2, 3, 4, 5]

arr.forEach(function(element, index, arr) {  //take parameter inn order
    console.log(index, element, arr); 
})

arr.forEach((element, index, arr) => {
    console.log("arrow: ", index, element, arr);
})

const heros = ["nagraj", "doga", "dhruva", "maniraj"]

heros.forEach((el) => { console.log(el.toUpperCase())})



// each
arr.map(function(element, index, arr){
    console.log(element, index, arr);  
})

heros.map((h) => console.log(h.toUpperCase()))

// FILTER
console.log(heros);
const herosWithRaj = heros.filter((h) => {
    return h.endsWith('raj')
})
console.log(herosWithRaj);

// shopping cart     reduce

const cartBill = [20, 30, 50]
const sumofCartBill = cartBill.reduce((prev, curr) =>
    prev+curr, 0)
console.log(sumofCartBill)


