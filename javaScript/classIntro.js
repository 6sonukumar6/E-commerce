class product {
    // properties -> variables -> data member
    // name;
    // price;
    // rating;
    #rating;  // private property

    constructor(n, p, r) {
        console.log("calling the constructor");
        this.name = n
        this.p = this.price
        this.#rating =r
        // return 10; //if you are returning primitive then it will be avoided in constructor
        // return {x: 0, y:20} // if you return non primtive then it will returned
        }


    static custom() {
        console.log("calling a static method");
    }

    get ratingGetter() {
        console.log(this.#rating);
    }

    set ratingSetter(r) {
        if(r < 0) return;
        this.#rating = r;
    }
    
    // behaviour -> functions -> member functions
    display() {
        console.log("this refers to",this);
        console.log("displaying the current product", this.name, this.price, this.#rating);
        
    }
}

const p = new product("iphone", 100000, 5);  // new -> creates an empty plain object
// in the above piece of code we are calling the constructor method
console.log(p);
p.rattingSetter = 10;
p.ratingGetter;

console.log(p.name);
p.display()
product.custom()