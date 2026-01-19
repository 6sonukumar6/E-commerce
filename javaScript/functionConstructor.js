function Product(n, p, r) {
    this.name = n;
    this.price = p;
    this.rating = r;
}

const p = new Product("macbook", 150000, 5)
console.log(p);

let x = {
    p: Product
};

x.p("airpods", 20000, 7);
console.log(x);

/* 
*1. this keyword in js is diff than other languages
*2. this keyword refers to the conntext from where we called
* 
*in the function constructor also
* - if you return primmitive it is ignored and we return the object referred by this
* - if you return a custom obj, then the custom obj is returned
* - if you dont return anything , then object referred by this is returned
*/