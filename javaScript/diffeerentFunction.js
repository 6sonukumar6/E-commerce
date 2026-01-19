//   arrow function 

 //1. One parametr , and a single return expression
const square = x => x*x;
let output1 = square(5);   // 25

// 2.  Multiple parameter, and a single return expression
const sumofTwoNumbers = (x, y) => x+y;
let output2 = sumofTwoNumbers(1, 2);  // 3

// 3. Multiple statements in function expression
const sum = (x, y) => {
    console.log( 'Adding ${x} and ${y}');
    return x + y;
};
let output3 = sum(1, 2);      //  Adding 1 and 2
                              //  3

// 4. Returning an object
const sumAndDifference = (x, y) => ({ sum: x + y, difference: x - y });
let output4 = sumAndDifference(5, 3);    // { sum; 8, difference: 2 }



//       Anonymous function
let x = function () {  // store into a variable
    console.log("hi")
}
x();  // hi


//   immediately/self invoked function
(function exec() {       // only use once at this place, can't use further
    console.log("named")
})();

(function (x) {
    console.log(x*x);
})(5);