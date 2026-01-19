let arr = [10,20,30,40,50];

// to insert an element at last
arr.push(60,70);   //  10,20,30,40,50,60,70

// to remove at last
arr.pop();   //   10,20,30,40,50,60

// to remove at  starting
let f1 =arr.shift();  //  20,30,40,50,60
console.log(f1);  //  10 (removed element)

// to insert an element at starting
let f2 =arr.unshift(90);   // 90,20,30,40,50,60
console.log(f2);  // 6  (size)
console.log(arr);


//  to add two array
let a1 = [1,2,3,4,5];
let a2 = [3,4,5];
let a3 = a1.concat(a2);
console.log(a1, a2, a3);

// to club all elements i.e. what character should be between two elements
let s3 = arr.join("");
console.log(s3);
let s4 = arr.join("@");
console.log(s4);

// reverse of array
arr.reverse();
console.log(arr);

// find index of any element
console.log(arr.indexOf(40));
console.log(arr.indexOf(70));  // in case of not found return -1

// to fetch new array from one
let arr1 = [1,2,3,4,5,6];
console.log(arr1.slice(2,5));  // [3, 4, 5]   (start, n-1)

//  to insert at postion by deleting n elements
arr1.splice(2, 0, 12);
console.log(arr1);    //  [1, 2, 12, 3, 4, 5, 6]
arr1.splice(2, 3, 11);
console.log(arr1);    //   [1, 2, 11, 5, 6]