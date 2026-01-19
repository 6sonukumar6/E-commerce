function outerFunc() {
    let outerVar = 'I am at scope level 1'
    function innerFunc(){
        console.log(outerVar);
    }
    innerFunc()
}

// outerFunc()

const myGlobalValue = 0

function func(){
    const val1 = 1;
    console.log(myGlobalValue);
    
    function innerofFunc(){
        const val2 = 2
        console.log(val2, val1, myGlobalValue);
        
        function innerofInnerfunc(){
            const val3 = 3
            console.log(val3, val2, val1, myGlobalValue)
        }
        innerofInnerfunc()
    }
    innerofFunc()
}
// func()



//   closure
function superFun(){
    let outerValue = 'I am outer'
    function minorFunc(){
        console.log(outerValue);
    }
    minorFunc()
}
// superFun()



let pageCount = 0
const items = [2, 4, 5, 7, 8]

items.forEach(function iterator(num){
    pageCount++
    console.log(num);
})

console.log("page count", pageCount);

const errorMessage = "File not found"

setTimeout(function callback(){
    console.log(errorMessage);
}, 1000)