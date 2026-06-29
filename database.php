<?php
include('database.php');
?>

<!DOCTYPE html>
<html lang="en">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Fuel Station Management System</title>
    <style>
        body {
            font-family: Arial, sans-serif;
            margin: 0;
            padding: 0;
            background-color: #f4f4f4;
        }
        table {
            width: 100%;
            border-collapse: collapse;
            margin: 20px 0;
        }
        th, td {
            padding: 12px;
            text-align: left;
            border: 1px solid #ddd;
        }
        th {
            background-color: #f2f2f2;
        }
        h1 {
            text-align: center;
            margin-top: 20px;
        }
    </style>
</head>
<body>
    <h1>Fuel Station Management System</h1>

    <!-- Customer Table -->
    <h2>Customers</h2>
    <table>
        <tr>
            <th>Customer ID</th>
            <th>Customer Name</th>
            <th>Vehicle Number</th>
            <th>Contact</th>
        </tr>
        <?php
        $sql = "SELECT * FROM customer";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Customer_id"] . "</td>
                        <td>" . $row["Customer_name"] . "</td>
                        <td>" . $row["Vehicle_number"] . "</td>
                        <td>" . $row["contact"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='4'>No data available</td></tr>";
        }
        ?>
    </table>

    <!-- Employee Table -->
    <h2>Employees</h2>
    <table>
        <tr>
            <th>Employee ID</th>
            <th>Name</th>
            <th>Role</th>
            <th>Shift Time</th>
            <th>Salary</th>
        </tr>
        <?php
        $sql = "SELECT * FROM employee";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Employee_id"] . "</td>
                        <td>" . $row["Name"] . "</td>
                        <td>" . $row["Role"] . "</td>
                        <td>" . $row["Shift_Time"] . "</td>
                        <td>" . $row["Salary"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='5'>No data available</td></tr>";
        }
        ?>
    </table>

    <!-- Expense Table -->
    <h2>Expenses</h2>
    <table>
        <tr>
            <th>Expense ID</th>
            <th>Expense Type</th>
            <th>Expense Date</th>
            <th>Amount</th>
        </tr>
        <?php
        $sql = "SELECT * FROM expense";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Expense_id"] . "</td>
                        <td>" . $row["Expense_Type"] . "</td>
                        <td>" . $row["Expense_Date"] . "</td>
                        <td>" . $row["Amount"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='4'>No data available</td></tr>";
        }
        ?>
    </table>

    <!-- Fuel Table -->
    <h2>Fuel Inventory</h2>
    <table>
        <tr>
            <th>Fuel ID</th>
            <th>Fuel Type</th>
            <th>Price Per Liter</th>
            <th>Stock Available</th>
        </tr>
        <?php
        $sql = "SELECT * FROM fuel";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Fuel_id"] . "</td>
                        <td>" . $row["Fuel_Type"] . "</td>
                        <td>" . $row["Price_per_Liter"] . "</td>
                        <td>" . $row["Stock_Available"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='4'>No data available</td></tr>";
        }
        ?>
    </table>

    <!-- Supplier Table -->
    <h2>Suppliers</h2>
    <table>
        <tr>
            <th>Supplier ID</th>
            <th>Supplier Name</th>
            <th>Contact Number</th>
        </tr>
        <?php
        $sql = "SELECT * FROM supplier";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Supplier_id"] . "</td>
                        <td>" . $row["Supplier_name"] . "</td>
                        <td>" . $row["Contact_No"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='3'>No data available</td></tr>";
        }
        ?>
    </table>

    <!-- Transactions Table -->
    <h2>Transactions</h2>
    <table>
        <tr>
            <th>Transaction ID</th>
            <th>Customer ID</th>
            <th>Fuel ID</th>
            <th>Quantities Per Liter</th>
            <th>Total Amount</th>
            <th>Payment Method</th>
            <th>Transaction Date</th>
        </tr>
        <?php
        $sql = "SELECT * FROM transactions";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Transaction_id"] . "</td>
                        <td>" . $row["Customer_id"] . "</td>
                        <td>" . $row["Fuel_id"] . "</td>
                        <td>" . $row["Quantities_per_Liter"] . "</td>
                        <td>" . $row["Total_Amount"] . "</td>
                        <td>" . $row["Payment_Method"] . "</td>
                        <td>" . $row["Transaction_Date"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='7'>No data available</td></tr>";
        }
        ?>
    </table>

    <!-- Vehicle Table -->
    <h2>Vehicles</h2>
    <table>
        <tr>
            <th>Vehicle ID</th>
            <th>Customer ID</th>
            <th>Company</th>
            <th>Vehicle Type</th>
            <th>Vehicle Number</th>
        </tr>
        <?php
        $sql = "SELECT * FROM vehicle";
        $result = $conn->query($sql);
        if ($result->num_rows > 0) {
            while($row = $result->fetch_assoc()) {
                echo "<tr>
                        <td>" . $row["Vehicle_id"] . "</td>
                        <td>" . $row["Customer_id"] . "</td>
                        <td>" . $row["Company"] . "</td>
                        <td>" . $row["Vehicle_Type"] . "</td>
                        <td>" . $row["Vehicle_no"] . "</td>
                      </tr>";
            }
        } else {
            echo "<tr><td colspan='5'>No data available</td></tr>";
        }
        ?>
    </table>

</body>
</html>

<?php
$conn->close();
?>
