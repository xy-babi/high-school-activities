<?php
//Connecting  server-side script to Database
echo "Welcome to this site <br>";
$servername="localhost";
$username="root";
$password="";
$con=mysqli_connect($servername,$username,$password);
if(!$con)
{
  die("connection failed:".mysqli_connect_error());
}
else
{
  echo"<b>connection was successful</b>";
}
?>