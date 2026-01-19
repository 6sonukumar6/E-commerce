let pattern = 'pw'

let regExOne = new RegExp(pattern)

let flag = 'gi'
let regExTwo = new RegExp(pattern, flag)

let regExThree = /pw/gi;

const strToCheck = "PW is growing at a rapid speed and recently they are working on Pwskills to create skills based pwcontnt";

const result = regExThree.test(strToCheck)
console.log(result);

const anotherResult = strToCheck.match(regExThree)
console.log(anotherResult);

// to match pattern and replace it
const oneMoreResult = strToCheck.replace(regExThree, 'p-w')
console.log(oneMoreResult);


const  webUrl = "https://pwskills.com/hitesh%20choudhary"
const usableUrl = webUrl.replace(/%20/, '-')
console.log(usableUrl);

const usableUr2 = webUrl.replace(/%\d\d/, ' ')
console.log(usableUr2);

const usableUr3 = webUrl.replace(/%\d0/, '-')
console.log(usableUr3);


// resource for practice regEx
//  https://regexr.com/





