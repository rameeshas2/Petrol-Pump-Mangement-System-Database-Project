<?php
include 'db_connect.php';

// Delete Transaction logic
if (isset($_GET['delete'])) {
  $Transaction_id = $_GET['delete'];

  $sql = "DELETE FROM transactions WHERE Transaction_id = ?";
  $stmt = $conn->prepare($sql);
  $stmt->bind_param("s", $Transaction_id);
  if ($stmt->execute()) {
    $stmt->close();
    header("Location: transactions.php");
    exit;
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to delete transaction.</div>";
  }
}

// Add Transaction logic
if (isset($_POST['add_transaction'])) {
  $Transaction_id = $_POST['Transaction_id'];
  $Customer_id = $_POST['Customer_id'];
  $Fuel_id = $_POST['Fuel_id'];
  $Quantities_per_Liter = $_POST['Quantities_per_Liter'];
  $Total_Amount = $_POST['Total_Amount'];
  $Payment_Method = $_POST['Payment_Method'];
  $Transaction_Date = $_POST['Transaction_Date'];
  $Employee_id = $_POST['Employee_id'];

  $stmt = $conn->prepare("INSERT INTO transactions (Transaction_id, Customer_id, Fuel_id, Quantities_per_Liter, Total_Amount, Payment_Method, Transaction_Date, Employee_id) VALUES (?, ?, ?, ?, ?, ?, ?, ?)");
  $stmt->bind_param("sssddsss", $Transaction_id, $Customer_id, $Fuel_id, $Quantities_per_Liter, $Total_Amount, $Payment_Method, $Transaction_Date, $Employee_id);

  if ($stmt->execute()) {
    echo "<script>window.location='transactions.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add transaction. Check values.</div>";
  }
  $stmt->close();
}

// Edit Transaction logic
if (isset($_POST['edit_transaction'])) {
  $Transaction_id = $_POST['Transaction_id'];
  $Customer_id = $_POST['Customer_id'];
  $Fuel_id = $_POST['Fuel_id'];
  $Quantities_per_Liter = $_POST['Quantities_per_Liter'];
  $Total_Amount = $_POST['Total_Amount'];
  $Payment_Method = $_POST['Payment_Method'];
  $Transaction_Date = $_POST['Transaction_Date'];
  $Employee_id = $_POST['Employee_id'];

  $stmt = $conn->prepare("UPDATE transactions SET Customer_id=?, Fuel_id=?, Quantities_per_Liter=?, Total_Amount=?, Payment_Method=?, Transaction_Date=?, Employee_id=? WHERE Transaction_id=?");
  $stmt->bind_param("ssddssss", $Customer_id, $Fuel_id, $Quantities_per_Liter, $Total_Amount, $Payment_Method, $Transaction_Date, $Employee_id, $Transaction_id);

  if ($stmt->execute()) {
    echo "<script>window.location='transactions.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to update transaction. Check values.</div>";
  }
  $stmt->close();
}
?>


<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="utf-8"/>
  <meta http-equiv="X-UA-Compatible" content="IE=edge"/>
  <meta name="viewport" content="width=device-width, initial-scale=1, shrink-to-fit=no"/>
  <meta name="description" content=""/>
  <meta name="author" content=""/>
  <title>Transaction Page </title>
  <!-- loader-->
  <link href="assets/css/pace.min.css" rel="stylesheet"/>
  <script src="assets/js/pace.min.js"></script>
  <!--favicon-->
  <link rel="icon" href="assets/images/favicon.ico" type="image/x-icon">
  <!-- simplebar CSS-->
  <link href="assets/plugins/simplebar/css/simplebar.css" rel="stylesheet"/>
  <!-- Bootstrap core CSS-->
  <link href="assets/css/bootstrap.min.css" rel="stylesheet"/>
  <!-- animate CSS-->
  <link href="assets/css/animate.css" rel="stylesheet" type="text/css"/>
  <!-- Icons CSS-->
  <link href="assets/css/icons.css" rel="stylesheet" type="text/css"/>
  <!-- Sidebar CSS-->
  <link href="assets/css/sidebar-menu.css" rel="stylesheet"/>
  <!-- Custom Style-->
  <link href="assets/css/app-style.css" rel="stylesheet"/>
  <!-- Bootstrap Icons -->
  <link href="https://cdn.jsdelivr.net/npm/bootstrap-icons@1.11.1/font/bootstrap-icons.css" rel="stylesheet">

  <!-- Fix input text color and background inside modals -->
  <style>

    
    .modal-body .form-control {
  color: #212529 !important;
  background-color: #fff !important;
  border: 1px solid #ced4da !important;
}

.modal-body .form-control::placeholder {
  color: #6c757d !important;
  opacity: 1 !important;
}

.modal-body label {
  color: #212529 !important;
}

  .btn-purple {
    background-color: #6f42c1;
    border-color: #6f42c1;
    color: white;
  }
  .btn-purple:hover,
  .btn-purple:focus {
    background-color: #5a32a3;
    border-color: #5a32a3;
    color: white;
  }

#sidebar-wrapper {
  width: 240px;
  position: fixed;
  top: 0;
  left: 0;
  height: 100vh;
  background-color:rgba(29, 29, 29, 0.69);  /* Dark gray sidebar */
  color: #fff;
  border-right: 1px solid #212529;
  overflow-y: auto;
  z-index: 1030;
  padding-top: 1rem;
}

#sidebar-wrapper a {
  color: #adb5bd; /* lighter gray links */
  text-decoration: none;
}

#sidebar-wrapper a:hover, #sidebar-wrapper a:focus {
  color: #fff;
  background-color: #495057;
  text-decoration: none;
}

.main-container {
  margin-left: 240px; /* same width as sidebar */
  padding: 2rem 2rem 4rem;
  background-color: #f8f9fa; /* light gray background */
  min-height: 100vh;
  color: #212529; /* dark text */
  font-family: "Segoe UI", Tahoma, Geneva, Verdana, sans-serif;
}

body, html {
  margin: 0;
  padding: 0;
  overflow-x: hidden;  /* prevent horizontal scroll */
}


/* Sidebar */
#sidebar-wrapper {
  width: 240px;
  position: fixed;
  top: 0;
  left: 0;
  height: 100vh;
  background-color:rgba(29, 29, 29, 0.69);  /* Dark gray */
  color: #fff;
  border-right: 1px solid #212529;
  overflow-y: auto;
  z-index: 1030;
  padding-top: 1rem;
}

#sidebar-wrapper a {
  color:rgba(29, 29, 29, 0.69);  /* lighter gray */
  text-decoration: none;
}

#sidebar-wrapper a:hover,
#sidebar-wrapper a:focus {
  color: #fff;
  background-color:rgba(29, 29, 29, 0.69); 
  text-decoration: none;
}

/* Main content - dark background with light text */
.main-container {
  margin-left: 240px; /* sidebar width */
  padding: 2rem 2rem 4rem;
  background-color: rgba(29, 29, 29, 0.69);  /* Dark background */
  min-height: 100vh;
  color: #f8f9fa; /* Light text */
  font-family: "Segoe UI", Tahoma, Geneva, Verdana, sans-serif;
}

/* Table with dark style */
.table {
  background-color: rgba(29, 29, 29, 0.69);  /* Darker background for table */
  border-radius: 0.5rem;
  box-shadow: 0 0.125rem 0.25rem rgba(0,0,0,0.5);
  border: 1px solid #495057;
  color: #f8f9fa;
}

.table thead th {
  border-bottom: 2px solid #6c757d;
  color: #ced4da;
}

.table tbody tr:hover {
  background-color: rgba(50, 47, 47, 0.6);
}

/* Table cell text */
.table td, .table th {
  vertical-align: middle;
  border-color: #495057;
  color: #f8f9fa;
}

/* Buttons consistent with dashboard (purple and danger) */
.btn-purple {
  background-color: #6f42c1;
  border-color: #6f42c1;
  color: white;
  transition: background-color 0.3s ease;
}

.btn-purple:hover,
.btn-purple:focus {
  background-color: #5a32a3;
  border-color: #5a32a3;
  color: white;
}

/* Danger buttons */
.btn-danger {
  background-color: #dc3545;
  border-color: #dc3545;
  color: white;
}

.btn-danger:hover,
.btn-danger:focus {
  background-color: #bb2d3b;
  border-color: #bb2d3b;
  color: white;
}

/* Modal styling for dark theme */
.modal-content {
  background-color:rgb(255, 255, 255);
  color:rgb(112, 53, 188);
  border-radius: 0.5rem;
  border: none;
}

.modal-header, .modal-footer {
  border-color:rgb(255, 255, 255);
}

.modal-header {
  background-color:rgb(255, 255, 255);
}

.modal-footer {
  background-color:rgb(255, 255, 255);
}

/* Modal inputs */
.modal-body .form-control {
  background-color:rgb(255, 255, 255) !important;
  color:rgb(0, 0, 0) !important;
  border: 1px solid #495057 !important;
}

.modal-body .form-control::placeholder {
  color: #adb5bd !important;
  opacity: 1 !important;
}

.modal-body label {
  color:rgb(0, 0, 0) !important;
}

/* Remove horizontal scroll */
body, html {
  margin: 0;
  padding: 0;
  overflow-x: hidden;
}

    .main-content {
      margin-left: 280px; /* adjust this value to match your sidebar width */
    }

    /* Make table background transparent */
.table {
  background-color:  rgba(29, 29, 29, 0.69); !important;
  border-radius: 0.5rem;
  box-shadow: none;
  border: 1px solid rgba(50, 47, 47, 0.6);
  color: inherit;
}

/* Transparent table headers */
.table thead {
  background-color: rgba(50, 47, 47, 0.6); !important;
}

.table thead th {
  border-bottom: 2px solid  rgba(50, 47, 47, 0.6);
  color: inherit;
}

/* Transparent table rows with hover effect */
.table tbody tr {
  background-color: transparent;
  border-color:  rgba(50, 47, 47, 0.6);
}

.table tbody tr:hover {
  background-color: rgba(50, 47, 47, 0.6);
}

/* Table cells */
.table td, .table th {
  vertical-align: middle;
  border-color: rgba(50, 47, 47, 0.6);
  color: inherit;
}

:root {
  --sidebar-bg:rgba(63, 67, 71, 0.75);
  --sidebar-text: #fff;
  --sidebar-link: #adb5bd;
  --sidebar-link-hover-bg: #495057;
  --sidebar-link-hover-text: #fff;
}

#sidebar-wrapper {
  background-color: var(--sidebar-bg);
  color: var(--sidebar-text);
}
#sidebar-wrapper a {
  color: var(--sidebar-link);
}
#sidebar-wrapper a:hover {
  background-color: var(--sidebar-link-hover-bg);
  color: var(--sidebar-link-hover-text);
}

#editPayment_Method {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#editPayment_Method option {
  background-color: white;
  color: black;
}

#add_Payment_Method {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#add_Payment_Method option {
  background-color: white;
  color: black;
}



  </style>
</head>
<body class="bg-theme bg-theme6"></body>
<body>

<!-- Navbar -->
<!-- <nav class="navbar navbar-expand-lg navbar-dark fixed-top">
  <div class="container-fluid">
    <a class="navbar-brand" href="http://127.0.0.1:5500/index.html">Fuel Station Management</a>
  </div>
</nav> -->
<!-- Start wrapper-->
  <div id="wrapper">
    <!--Start sidebar-wrapper-->
    <div id="sidebar-wrapper" data-simplebar="" data-simplebar-auto-hide="true">
      <div class="brand-logo">
        <a href="index1.html">
          <img src="assets/images/logo-icon.png" class="logo-icon" alt="logo icon" />
          <h5 class="logo-text">Three Star Filling</h5>
        </a>
      </div>
      
      <ul class="sidebar-menu do-nicescrol">
        <li class="sidebar-header">MAIN NAVIGATION</li>
        <li>
          <a href="index1.html">
            <i class="zmdi zmdi-view-dashboard" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:  normal">Dashboard</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/inventory1.php">
            <i class="zmdi zmdi-format-list-bulleted" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:  normal">Inventory</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/supplier.php">
            <i class="zmdi zmdi-truck" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:  normal">Suppliers</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/employee.php">
            <i class="zmdi zmdi-accounts" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Employees</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/vehicle.php">
            <i class="zmdi zmdi-car" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Vehicles</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/customer.php">
            <i class="zmdi zmdi-accounts-list" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Customers</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/fuel.php">
            <i class="zmdi zmdi-gas-station" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Fuel</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/transactions.php">
            <i class="zmdi zmdi-swap" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Transactions</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/expense.php">
            <i class="zmdi zmdi-money" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Expenses</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/sales.php">
            <i class="zmdi zmdi-shopping-cart" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Sales</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/report.php">
            <i class="zmdi zmdi-format-list-bulleted" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Sales Report</span>
          </a>
        </li>
        <li>
          <a href="calendar.html">
            <i class="zmdi zmdi-calendar-check" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:bold">Calender</span>
            <small class="badge float-right badge-light">New</small>
          </a>
        </li>
        <li>
          <a href="profile.html">
            <i class="zmdi zmdi-face" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Profile</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/login.php" target="_blank">
            <i class="zmdi zmdi-lock" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Login</span>
          </a>
        </li>
        <li>
          <a href="http://127.0.0.1:5502/signup.html" target="_blank">
            <i class="zmdi zmdi-account-circle" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Registration</span>
          </a>
        </li>
        <li class="sidebar-header">LABELS</li>
        <li>
          <a href="javascript:void();">
            <i class="zmdi zmdi-coffee text-danger"></i> <span>Important</span>
          </a>
        </li>
        <li>
          <a href="javascript:void();">
            <i class="zmdi zmdi-chart-donut text-success"></i> <span>Warning</span>
          </a>
        </li>
        <li>
          <a href="javascript:void();">
            <i class="zmdi zmdi-share text-info"></i> <span>Information</span>
          </a>
        </li>
      </ul>
    </div>
    <!--End sidebar-wrapper-->

<?php include 'theme-changer.php'; ?>

<main class="main-content">

<div class="container" style="margin-top: 80px;">
  <div class="d-flex justify-content-between align-items-center mb-3">
    <h3>Transaction Records</h3>
    <button class="btn btn-success" data-bs-toggle="modal" data-bs-target="#addTransactionModal">+ Add Transaction</button>
  </div>

  <div class="table-responsive">
    <table class="table table-bordered">
      <thead class="table-dark">
        <tr>
          <th>Transaction ID</th>
          <th>Customer ID</th>
          <th>Fuel ID</th>
          <th>Quantities (Liters)</th>
          <th>Total Amount</th>
          <th>Payment Method</th>
          <th>Date</th>
          <th>Employee ID</th>
          <th>Actions</th>
        </tr>
      </thead>
      <tbody>
        <?php 
        $result = $conn->query("SELECT * FROM transactions");
        if ($result && $result->num_rows > 0): ?>
          <?php while ($row = $result->fetch_assoc()): ?>
            <tr>
              <td><?= htmlspecialchars($row['Transaction_id']) ?></td>
              <td><?= htmlspecialchars($row['Customer_id']) ?></td>
              <td><?= htmlspecialchars($row['Fuel_id']) ?></td>
              <td><?= htmlspecialchars($row['Quantities_per_Liter']) ?></td>
              <td><?= htmlspecialchars($row['Total_Amount']) ?></td>
              <td><?= htmlspecialchars($row['Payment_Method']) ?></td>
              <td><?= htmlspecialchars($row['Transaction_Date']) ?></td>
              <td><?= htmlspecialchars($row['Employee_id']) ?></td>
              <td>
                <button 
                  class="btn btn-primary btn-sm edit-btn" 
                  data-id="<?= htmlspecialchars($row['Transaction_id']) ?>"
                  data-customer="<?= htmlspecialchars($row['Customer_id']) ?>"
                  data-fuel="<?= htmlspecialchars($row['Fuel_id']) ?>"
                  data-qty="<?= htmlspecialchars($row['Quantities_per_Liter']) ?>"
                  data-total="<?= htmlspecialchars($row['Total_Amount']) ?>"
                  data-payment="<?= htmlspecialchars($row['Payment_Method']) ?>"
                  data-date="<?= htmlspecialchars($row['Transaction_Date']) ?>"
                  data-employee="<?= htmlspecialchars($row['Employee_id']) ?>"
                  data-bs-toggle="modal"
                  data-bs-target="#editTransactionModal"
                >Edit</button>
                <a href="transactions.php?delete=<?= urlencode($row['Transaction_id']) ?>"
                   class="btn btn-danger btn-sm"
                   onclick="return confirm('Are you sure you want to delete this transaction?')">Delete</a>
              </td>
            </tr>
          <?php endwhile; ?>
        <?php else: ?>
          <tr>
            <td colspan="9" class="text-center">No transactions found.</td>
          </tr>
        <?php endif; ?>
      </tbody>
    </table>
  </div>

  <a href="http://127.0.0.1:5501/index1.html" class="btn btn-secondary mt-4">Back</a>
</div>

</main>

<!-- Add Transaction Modal -->
<div class="modal fade" id="addTransactionModal" tabindex="-1" aria-labelledby="addTransactionModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow">
      <div class="modal-header bg-success text-white d-flex align-items-center justify-content-between">
        <h5 class="modal-title mb-0" id="addTransactionModalLabel">Add New Transaction</h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0"
                data-bs-dismiss="modal" aria-label="Close"
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <div class="mb-3">
          <label for="add_Transaction_id" class="form-label">Transaction ID</label>
          <input type="text" name="Transaction_id" class="form-control" id="add_Transaction_id" placeholder="Enter Transaction ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Customer_id" class="form-label">Customer ID</label>
          <input type="text" name="Customer_id" class="form-control" id="add_Customer_id" placeholder="Enter Customer ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Fuel_id" class="form-label">Fuel ID</label>
          <input type="text" name="Fuel_id" class="form-control" id="add_Fuel_id" placeholder="Enter Fuel ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Quantities_per_Liter" class="form-label">Quantities (Liters)</label>
          <input type="number" step="0.01" name="Quantities_per_Liter" class="form-control" id="add_Quantities_per_Liter" placeholder="Enter Quantity in Liters" required>
        </div>
        <div class="mb-3">
          <label for="add_Total_Amount" class="form-label">Total Amount</label>
          <input type="number" step="0.01" name="Total_Amount" class="form-control" id="add_Total_Amount" placeholder="Enter Total Amount" required>
        </div>
        <div class="mb-3">
          <label for="add_Payment_Method" class="form-label">Payment Method</label>
          <select name="Payment_Method" id="add_Payment_Method" class="form-select custom-select-style" required>
            <option value="">Select Payment Method</option>
            <option value="cash">Cash</option>
            <option value="card">Card</option>
            <option value="online">Online</option>
          </select>
        </div>
        <div class="mb-3">
          <label for="add_Transaction_Date" class="form-label">Date</label>
          <input type="date" name="Transaction_Date" class="form-control" id="add_Transaction_Date" required>
        </div>
        <div class="mb-3">
          <label for="add_Employee_id" class="form-label">Employee ID</label>
          <input type="text" name="Employee_id" class="form-control" id="add_Employee_id" placeholder="Enter Employee ID" required>
        </div>
      </div>
      <div class="modal-footer border-0 p-3">
        <button type="submit" name="add_transaction" class="btn btn-success w-100">Add Transaction</button>
      </div>
    </form>
  </div>
</div>


<!-- Edit Transaction Modal -->
<div class="modal fade" id="editTransactionModal" tabindex="-1" aria-labelledby="editTransactionModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow-lg" id="editTransactionForm">
      <div class="modal-header bg-primary text-white rounded-top d-flex align-items-center justify-content-between">
        <h5 class="modal-title fw-bold mb-0" id="editTransactionModalLabel">
          <i class="bi bi-pencil-square"></i> Edit Transaction
        </h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0"
                data-bs-dismiss="modal" aria-label="Close"
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <div class="form-floating mb-3">
          <label for="editTransaction_id">Transaction ID</label>
          <input type="text" name="Transaction_id" id="editTransaction_id" class="form-control" placeholder="Transaction ID" readonly>
        </div>
        <div class="form-floating mb-3">
          <label for="editCustomer_id">Customer ID</label>
          <input type="text" name="Customer_id" id="editCustomer_id" class="form-control" placeholder="Customer ID" required>
        </div>
        <div class="form-floating mb-3">
          <label for="editFuel_id">Fuel ID</label>
          <input type="text" name="Fuel_id" id="editFuel_id" class="form-control" placeholder="Fuel ID" required>
        </div>
        <div class="form-floating mb-3">
          <label for="editQuantities_per_Liter">Quantities (Liters)</label>
          <input type="number" step="0.01" name="Quantities_per_Liter" id="editQuantities_per_Liter" class="form-control" placeholder="Quantities (Liters)" required>
        </div>
        <div class="form-floating mb-3">
          <label for="editTotal_Amount">Total Amount</label>
          <input type="number" step="0.01" name="Total_Amount" id="editTotal_Amount" class="form-control" placeholder="Total Amount" required>
        </div>
        <div class="mb-3">
  <label for="editPayment_Method" class="form-label">Payment Method</label>
  <select name="Payment_Method" id="editPayment_Method" class="form-select custom-select-style" required>
    <option value="">Select Payment Method</option>
    <option value="cash">Cash</option>
    <option value="card">Card</option>
    <option value="online">Online</option>
  </select>
</div>

        <div class="mb-3">
          <label for="editTransaction_Date" class="form-label">Date</label>
          <input type="date" name="Transaction_Date" id="editTransaction_Date" class="form-control" required>
        </div>
        <div class="form-floating mb-3">
          <label for="editEmployee_id">Employee ID</label>
          <input type="text" name="Employee_id" id="editEmployee_id" class="form-control" placeholder="Employee ID" required>
        </div>
      </div>
      <div class="modal-footer border-0 p-3">
        <button type="submit" name="edit_transaction" class="btn btn-primary w-100 py-2 fs-5 rounded-pill">
          <i class="bi bi-save me-1"></i> Update Transaction
        </button>
      </div>
    </form>
  </div>
</div>



<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>
<script>
  // Select all edit buttons
  const editButtons = document.querySelectorAll('.edit-btn');
  // Initialize Bootstrap modal instance
  const editModal = new bootstrap.Modal(document.getElementById('editTransactionModal'));

  editButtons.forEach(button => {
    button.addEventListener('click', () => {
      // Fill the modal inputs with the data attributes
      document.getElementById('editTransaction_id').value = button.getAttribute('data-id');
      document.getElementById('editCustomer_id').value = button.getAttribute('data-customer');
      document.getElementById('editFuel_id').value = button.getAttribute('data-fuel');
      document.getElementById('editQuantities_per_Liter').value = button.getAttribute('data-qty');
      document.getElementById('editTotal_Amount').value = button.getAttribute('data-total');
      document.getElementById('editPayment_Method').value = button.getAttribute('data-payment');
      document.getElementById('editTransaction_Date').value = button.getAttribute('data-date');
      document.getElementById('editEmployee_id').value = button.getAttribute('data-employee');

      // Show the modal
      editModal.show();
    });
  });
</script>


<!-- Required CSS (in <head>) -->
<link href="assets/css/app-style.css" rel="stylesheet"/>
<link href="assets/css/sidebar-menu.css" rel="stylesheet"/>
<link href="assets/css/icons.css" rel="stylesheet"/>

<!-- Required JS (before </body>) -->
<script src="assets/js/jquery.min.js"></script>
<script src="assets/js/sidebar-menu.js"></script>
<script src="assets/js/app-script.js"></script>



</body>
</html>
