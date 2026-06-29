<?php
include 'db_connect.php'; // your database connection

// Fetch current stock levels for each fuel type
$result = mysqli_query($conn, "SELECT fuel_type, stock_quantity FROM fuel_stock"); // Adjust table/column names
$stocks = [];
while ($row = mysqli_fetch_assoc($result)) {
    $type = strtolower(str_replace('-', '', $row['fuel_type'])); // e.g., 'hi-octane' -> 'hioctane'
    $stocks[$type] = intval($row['stock_quantity']);
}

// Ensure all types are present
echo json_encode([
    'petrol' => isset($stocks['petrol']) ? $stocks['petrol'] : 25000,
    'diesel' => isset($stocks['diesel']) ? $stocks['diesel'] : 25000,
    'hi-octane' => isset($stocks['hi-octane']) ? $stocks['hi-octane'] : 15000
]);
?>
