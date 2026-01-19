// +++++++++++++++++++++++++++++++++++++++++++++++++++
// SPREAD

const oneArray = [1, 2, 3, 4]
const twoArray = [5, 6, 7, 8]

// const threeArray = oneArray.concat(twoArray)

// ... spreadout the individual element 
const threeArray = [...oneArray, ...twoArray]
console.log(threeArray);


// +++++++++++++++++++++++++++++++++++++++++++++++++++
// REST

function manyArguments(){
    console.log(typeof(arguments));
    let args = Array.from(arguments)
    let finalArr = args.map(e => e)
    console.log(finalArr);    
}

function manyArguments2(...args){
    console.log(typeof args);
    let finalArr = args.map(e => e)
    console.log(finalArr);
}

manyArguments(1, 2, 3)
manyArguments2(10, 20, 30, 40, 50, 60, 70)


// +++++++++++++++++++++++++++++++++++++++++++++++++++
const names = ["superman", "flash"]
const newNames = ["Batman", ...names, "thor"]

const sitename  = "pwskills"
console.log(...sitename);
console.log([...sitename]);


function pwskills(...values){
    return values
}

console.log(pwskills("superman", "flash"))