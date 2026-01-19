function greet(){
    console.log("hi there");
    console.log("how are you");
}

function sqr(x){   //   x -> parameter
    //console.log(x*x);
    return x*x;

}

greet();
let a = sqr(5);  //  5 -> arguments
console.log(a);



//       function with default parameter

function add(x, y=10){   // parameter assigns from right to left
    return x+y;
}
console.log(add(1));  // argument passes from left to right



// functuion with two parameter in array form
function sumofTwoNumbers([num1, num2]){
    return num1 + num2;
}
let number = [10, 40]
let result = sumofTwoNumbers(number);
console.log(result);   //  50



//  function with unlimited number of parameter using argument's object
function sumofAllParamreters() {
    let sum = 0;
    for(var i = 0; i < arguments.length; i++) sum += arguments[i];
    return sum;
}
let resultant = sumofAllParamreters(1, 2, 3, 4, 5);
console.log(result);   //  15




