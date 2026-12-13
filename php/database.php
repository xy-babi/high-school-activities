<?php //connect to my sql
//Creating SQL Database with Server side scripting
$servername="localhost";
$username="root";
$password="";
$con=mysqli_connect($servername,$username,$password);
if(!$con)
{
    die("connection failed:".mysqli_connect_error());
}

//create database
$sql="CREATE DATABASE infoxy";
if(mysqli_query($con,$sql))
{
echo"<i>Database has been created successfully</i>";
}
else
{
echo"Error in creating database:".mysqli_error($con);
}
mysqli_close($con);
?>