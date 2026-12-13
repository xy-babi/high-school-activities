function fact() {
    let n = parseInt(prompt("enter any number"));
    let f = 1;
    for (let i = 1; i <= n; i++) {
        f = f * i;
    }
    document.write("<i>factorial of the number is </i>" + f);
}
fact();