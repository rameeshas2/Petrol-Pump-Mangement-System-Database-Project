<?php
$servername = "localhost:3307";
$username = "root"; // Default XAMPP username
$password = ""; // Default XAMPP password is empty
$dbname = "gas_station"; // Your database name

// Create connection
$conn = new mysqli($servername, $username, $password, $dbname);

// Check connection
if ($conn->connect_error) {
    die("Connection failed: " . $conn->connect_error);
}
// echo "Connected successfully";
?>
