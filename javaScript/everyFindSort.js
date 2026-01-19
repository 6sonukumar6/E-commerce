const gamescore = [200, 270, 310, 250, 150]

// check if all values are numbers
console.log(typeof gamescore[1]);

const gameScoreCheck1 = gamescore.every((v) =>typeof v === Number)
const gameScoreCheck2 = gamescore.every((v) =>typeof v === 'number')
console.log("check1: ", gameScoreCheck1);
console.log("check2: ", gameScoreCheck2);



// find score above 200

const above200 = gamescore.find((score) => score > 200)  

// return first greater near 200
console.log(above200);

// homework
// findIndex  some  sort
