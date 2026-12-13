document.write("Natural numbers from 1 to 10 are<br>");
let sum = 0;
for (let i = 1; i <= 10; i++) {
    document.write(i + " ");
    sum = sum + i;
}
document.write("<br>and their sum is=" + sum);