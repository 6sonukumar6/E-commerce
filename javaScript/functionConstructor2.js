let obj = {
    x: 10,
    fun() {
        y = {
            gun: () => {
                console.log(this.x);               
            }   
        }
        y.gun();
    }
}

obj.fun();

// inside arrow function this doesnt refers calling context