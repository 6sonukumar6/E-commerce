let obj = {id: 101, name: "Alex", salary: 10000};
console.log(obj);

// creating new object and assigning key-value
let emp = new Object();  // creates a new empyt object
console.log(emp);

emp.id = 102;  //  assign key-value
emp.name = "sam";
console.log(emp);


// creating  object using function constructor
function Emp(i, n, s) {
    this.id = i;
    this.name = n;
    this.salary = s;
}

const e = new Emp(103, "Amy", 12000);
console.log(e);

// to access value of key
console.log(e.id);
console.log(e['salary']);

// insert or update key-value
e.salary =  15000;  // updated
console.log(e);
emp.salary = 13000; // inserted 
console.log(emp);

delete e.id  //to delete use keyword delete
console.log(e);