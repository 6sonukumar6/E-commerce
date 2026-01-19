let myHeros = ["thor", "spiderman"]
let dcHeros = ["batman", "flash", "superman"]

let heropower = {
    thor: "hammer",
    spiderman: "sling",

    getSpidermanPower: function() {
        console.log('spidy power is ${this.spiderman}');      
    }   
}

Object.prototype.hitesh = function(){
    console.log('Hitesh is present in all objects'); 
}

console.log(myHeros.hitesh());
console.log(heropower.hitesh());

Array.prototype.heyHitesh = function(){
    console.log('HItesh says hi');
}

console.log(myHeros.heyHitesh());
// console.log(heropower.heyHitesh());   //gives error


// inheritance

const User = {
    name: "top name",
    email: "top@gmail.com"
}

const Teacher = {
    makeVideos:  true
}

const TeachingSuppport = {
    isAvailale: false
}

const TAAssistance = {
    makeAssignment: "JS Assignment",
    fulltime: true,
    __proto__: TeachingSuppport   //  inside inheritance
}


// Teacher.__proto__ = User    // inheritance giving outside

Object.setPrototypeOf(TeachingSuppport, Teacher)   //another inheritance method

console.log(TAAssistance.isAvailale);

// +++++++++++++++++++++++++
// to remove spaces

String.prototype.truelength = function(){
     console.log('True length is ${this.trim().length}'); 
}

"hitesh     ".truelength()
"anurag         ".truelength()