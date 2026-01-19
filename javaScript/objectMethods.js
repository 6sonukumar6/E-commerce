let emp = {
    id: 101,
    name: 'sanket',
    age: 24
};

let keys = Object.keys(emp);  // fetch all keys in array(string) form
console.log(keys);

let values = Object.values(emp);  // fetch all values in array form
console.log(values);

let entries = Object.entries(emp);   // fetch each keys-values in  array form
console.log(entries);

Object.seal(emp);   // allows only to update not to insert any key-value
emp.id = 111;
emp.address = 'patna';
console.log(emp);

Object.freeze(emp);  // stops for further update or insert 
emp.id = 102;
emp.address = 'Bihar';
console.log(emp);

// to copy into an object from another object
let o = Object.assign({}, emp);
console.log(o);

let p = Object.assign({phone: 16}, emp);  
console.log(p);

