<?php
include 'db_connect.php';

// Delete Fuel logic
if (isset($_GET['delete'])) {
  $Fuel_id = $_GET['delete'];

  $stmt = $conn->prepare("DELETE FROM fuel WHERE Fuel_id = ?");
  $stmt->bind_param("s", $Fuel_id);

  if ($stmt->execute()) {
    header("Location: fuel.php");
    exit;
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to delete fuel record.</div>";
  }

  $stmt->close();
}

// Fetch single fuel data for edit modal
$editFuelData = null;
if (isset($_GET['edit'])) {
  $editFuelId = $_GET['edit'];
  $stmt = $conn->prepare("SELECT * FROM fuel WHERE Fuel_id = ?");
  $stmt->bind_param("s", $editFuelId);
  $stmt->execute();
  $result = $stmt->get_result();
  $editFuelData = $result->fetch_assoc();
  $stmt->close();
}

// Update Fuel logic
if (isset($_POST['update_fuel'])) {
  $Fuel_id = $_POST['Fuel_id'];
  $Fuel_Type = $_POST['Fuel_Type'];
  $Price_per_Liter = $_POST['Price_per_Liter'];
  $Stock_Available = $_POST['Stock_Available'];
  $Supplier_id = $_POST['Supplier_id'];
  $Transaction_id = $_POST['Transaction_id'];
  $Vehicle_id = $_POST['Vehicle_id'];

  $stmt = $conn->prepare("UPDATE fuel SET Fuel_Type = ?, Price_per_Liter = ?, Stock_Available = ?, Supplier_id = ?, Transaction_id = ?, Vehicle_id = ? WHERE Fuel_id = ?");
  $stmt->bind_param("sdissss", $Fuel_Type, $Price_per_Liter, $Stock_Available, $Supplier_id, $Transaction_id, $Vehicle_id, $Fuel_id);

  if ($stmt->execute()) {
    echo "<script>window.location='fuel.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to update fuel record.</div>";
  }

  $stmt->close();
}

// Fetch all fuel records for display
$result = $conn->query("SELECT * FROM fuel");

if (!$result) {
  echo "<div class='alert alert-danger text-center'>Failed to fetch fuel data: " . $conn->error . "</div>";
  $result = null;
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
  <title>Fuel Page </title>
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

#add_Fuel_Type {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#add_Fuel_Type option {
  background-color: white;
  color: black;
}

#add_Supplier_id {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#add_Supplier_id option {
  background-color: white;
  color: black;
}

#edit_Supplier_id {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#edit_Supplier_id option {
  background-color: white;
  color: black;
}

#edit_Fuel_Type {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#edit_Fuel_Type option {
  background-color: white;
  color: black;
}

#add_Transaction_id {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#add_Transaction_id option {
  background-color: white;
  color: black;
}

#add_Vehicle_id {
  background-color: white !important;
  color: black !important;
}

/* Optional: style the dropdown options as well */
#add_Vehicle_id option {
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
    <h3>Fuel Information</h3>
    <button class="btn btn-success" data-bs-toggle="modal" data-bs-target="#addFuelModal">+ Add Fuel</button>
  </div>

<div class="table-responsive">
  <table class="table table-bordered">
    <thead class="table-dark">
        <tr>
          <th>Fuel ID</th>
          <th>Fuel Type</th>
          <th>Price per Liter</th>
          <th>Stock Available</th>
          <th>Supplier ID</th>
          <th>Transaction ID</th>
          <th>Vehicle ID</th>
          <th>Actions</th>
        </tr>
      </thead>
      <tbody>
        <?php if ($result && $result->num_rows > 0): ?>
          <?php while ($row = $result->fetch_assoc()): ?>
            <tr>
              <td><?= htmlspecialchars($row['Fuel_id']) ?></td>
              <td><?= htmlspecialchars($row['Fuel_Type']) ?></td>
              <td><?= htmlspecialchars($row['Price_per_Liter']) ?></td>
              <td><?= htmlspecialchars($row['Stock_Available']) ?></td>
              <td><?= htmlspecialchars($row['Supplier_id']) ?></td>
              <td><?= htmlspecialchars($row['Transaction_id']) ?></td>
              <td><?= htmlspecialchars($row['Vehicle_id']) ?></td>
              <td>
                <a href="fuel.php?edit=<?= urlencode($row['Fuel_id']) ?>" 
                  class="btn btn-purple btn-sm me-2">Edit</a>
                <a href="fuel.php?delete=<?= urlencode($row['Fuel_id']) ?>" 
                  class="btn btn-danger btn-sm"
                  onclick="return confirm('Are you sure you want to delete this fuel record?')">Delete</a>
              </td>
            </tr>
          <?php endwhile; ?>
        <?php else: ?>
          <tr>
            <td colspan="8" class="text-center">No data available</td>
          </tr>
        <?php endif; ?>
      </tbody>
    </table>
  </div>

  <a href="http://127.0.0.1:5501/index1.html" class="btn btn-secondary mt-4">Back</a>
</div>
</main>

<!-- Add Fuel Modal -->
<div class="modal fade" id="addFuelModal" tabindex="-1" aria-labelledby="addFuelModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow">
      <div class="modal-header bg-success text-white d-flex align-items-center justify-content-between">
        <h5 class="modal-title mb-0" id="addFuelModalLabel">Add New Fuel</h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <div class="mb-3">
          <label for="add_Fuel_id" class="form-label">Fuel ID</label>
          <input type="text" name="Fuel_id" class="form-control" id="add_Fuel_id" placeholder="Enter Fuel ID" required>
        </div>

        <div class="mb-3">
          <label for="add_Fuel_Type" class="form-label">Fuel Type</label>
          <select name="Fuel_Type" class="form-select bg-white text-dark" id="add_Fuel_Type" required onchange="setAddFuelPrice()">
            <option value="" disabled selected>Select Fuel Type</option>
            <option value="Petrol" data-price="253">Petrol</option>
            <option value="Diesel" data-price="263">Diesel</option>
            <option value="High Octane" data-price="329.88">Hi-Octane</option>
          </select>
        </div>

        <div class="mb-3">
          <label for="add_Price_per_Liter" class="form-label">Price per Liter</label>
          <input type="number" step="0.01" name="Price_per_Liter" class="form-control" id="add_Price_per_Liter" placeholder="Select fuel type" readonly required>
        </div>

        <div class="mb-3">
          <label for="add_Stock_Available" class="form-label">Stock Available (Liters)</label>
          <input type="number" name="Stock_Available" class="form-control" id="add_Stock_Available" placeholder="Enter Stock Available" required oninput="calculateAddFuelTotal()">
        </div>

        <div class="mb-3">
          <label for="add_Total_Price" class="form-label">Total Value</label>
          <input type="text" class="form-control" id="add_Total_Price" name="Total_Value" readonly placeholder="Calculated automatically">
        </div>

        <div class="mb-3">
          <label for="add_Supplier_id" class="form-label">Supplier ID</label>
          <select name="Supplier_id" class="form-select" id="add_Supplier_id" required>
            <option value="" disabled selected>Select Supplier ID</option>
            <option value="S00001">S00001</option>
            <option value="S00002">S00002</option>
          </select>
        </div>

        <div class="mb-3">
          <label for="add_Transaction_id" class="form-label">Transaction ID</label>
          <select name="Transaction_id" class="form-select" id="add_Transaction_id" required>
            <option value="" disabled selected>Select Transaction ID</option>
            <option value="T64302">T64302</option>
            <option value="T64303">T64303</option>
            <option value="T64304">T64304</option>
            <option value="T64305">T64305</option>
            <option value="T64306">T64306</option>
            <option value="T64307">T64307</option>
            <option value="T64308">T64308</option>
            <option value="T64309">T64309</option>
            <option value="T64310">T64310</option>
          </select>
        </div>


       <div class="mb-3">
  <label for="add_Vehicle_id" class="form-label">Vehicle ID</label>
  <select name="Vehicle_id" class="form-select" id="add_Vehicle_id" required>
    <option value="" disabled selected>Select Vehicle ID</option>
    <option value="v001">v001 - Yutong (BUS)</option>
    <option value="v002">v002 - Toyota (CAR)</option>
    <option value="v003">v003 - HINO (TRUCK)</option>
    <option value="v004">v004 - ISUZU (BUS)</option>
    <option value="v005">v005 - Honda (CAR)</option>
    <option value="v006">v006 - HINO (BUS)</option>
    <option value="v007">v007 - Yutong (BUS)</option>
    <option value="v008">v008 - HINO (TRUCK)</option>
    <option value="v009">v009 - Honda (CAR)</option>
    <option value="v010">v010 - Toyota (CAR)</option>
    <!-- Add more options as needed -->
  </select>
</div>


      </div>

      <div class="modal-footer border-0 p-3">
        <button type="submit" name="add_fuel" class="btn btn-success w-100">Add Fuel</button>
      </div>
    </form>
  </div>
</div>

<!-- JavaScript for Price Calculation -->
<script>
  function setAddFuelPrice() {
    const fuelTypeSelect = document.getElementById("add_Fuel_Type");
    const priceInput = document.getElementById("add_Price_per_Liter");

    const selectedOption = fuelTypeSelect.options[fuelTypeSelect.selectedIndex];
    const price = selectedOption.getAttribute("data-price");

    priceInput.value = price;
    calculateAddFuelTotal();
  }

  function calculateAddFuelTotal() {
    const price = parseFloat(document.getElementById("add_Price_per_Liter").value) || 0;
    const liters = parseFloat(document.getElementById("add_Stock_Available").value) || 0;
    const total = (price * liters).toFixed(2);

    document.getElementById("add_Total_Price").value = total ? total : "";
  }
</script>


<!-- Edit Fuel Modal -->
<div class="modal fade" id="editFuelModal" tabindex="-1" aria-labelledby="editFuelModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow-lg">
      <div class="modal-header bg-primary text-white rounded-top d-flex align-items-center justify-content-between">
        <h5 class="modal-title fw-bold" id="editFuelModalLabel">
          <i class="bi bi-pencil-square"></i> Edit Fuel
        </h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <?php if ($editFuelData): ?>
          <div class="form-floating mb-3">
            <label for="edit_Fuel_id">Fuel ID</label>
            <input type="text" name="Fuel_id" class="form-control" id="edit_Fuel_id" placeholder="Fuel ID" value="<?= htmlspecialchars($editFuelData['Fuel_id']) ?>" readonly>
          </div>

          <div class="mb-3">
            <label for="edit_Fuel_Type" class="form-label">Fuel Type</label>
            <select name="Fuel_Type" class="form-select" id="edit_Fuel_Type" required onchange="updateEditPriceAndTotal()">
              <option value="" disabled>Select Fuel Type</option>
              <option value="Petrol" data-price="253" <?= $editFuelData['Fuel_Type'] == 'Petrol' ? 'selected' : '' ?>>Petrol</option>
              <option value="Diesel" data-price="263" <?= $editFuelData['Fuel_Type'] == 'Diesel' ? 'selected' : '' ?>>Diesel</option>
              <option value="High Octane" data-price="329.88" <?= $editFuelData['Fuel_Type'] == 'High Octane' ? 'selected' : '' ?>>High Octane</option>
            </select>
          </div>

          <div class="form-floating mb-3">
            <label for="edit_Price_per_Liter">Price per Liter</label>
            <input type="number" step="0.01" name="Price_per_Liter" class="form-control" id="edit_Price_per_Liter" placeholder="Price per Liter" required value="<?= htmlspecialchars($editFuelData['Price_per_Liter']) ?>" readonly>
          </div>

          <div class="form-floating mb-3">
            <label for="edit_Stock_Available">Stock Available (Liters)</label>
            <input type="number" name="Stock_Available" class="form-control" id="edit_Stock_Available" placeholder="Stock Available" required value="<?= htmlspecialchars($editFuelData['Stock_Available']) ?>" oninput="updateEditPriceAndTotal()">
          </div>

          <div class="form-floating mb-3">
            <label for="edit_Total_Amount">Total Amount</label>
            <input type="text" class="form-control" id="edit_Total_Amount" name="Total_Amount" placeholder="Total Amount" readonly>
          </div>

          <div class="mb-3">
            <label for="edit_Supplier_id" class="form-label">Supplier ID</label>
            <select name="Supplier_id" class="form-select" id="edit_Supplier_id" required>
              <option value="" disabled>Select Supplier ID</option>
              <option value="S00001" <?= $editFuelData['Supplier_id'] == 'S00001' ? 'selected' : '' ?>>S00001</option>
              <option value="S00002" <?= $editFuelData['Supplier_id'] == 'S00002' ? 'selected' : '' ?>>S00002</option>
            </select>
          </div>

                  <div class="mb-3">
          <label for="add_Transaction_id" class="form-label">Transaction ID</label>
          <select name="Transaction_id" class="form-select" id="add_Transaction_id" required>
            <option value="" disabled selected>Select Transaction ID</option>
            <option value="T64302">T64302</option>
            <option value="T64303">T64303</option>
            <option value="T64304">T64304</option>
            <option value="T64305">T64305</option>
            <option value="T64306">T64306</option>
            <option value="T64307">T64307</option>
            <option value="T64308">T64308</option>
            <option value="T64309">T64309</option>
            <option value="T64310">T64310</option>
          </select>
        </div>


        <div class="mb-3">
          <label for="add_Vehicle_id" class="form-label">Vehicle ID</label>
          <select name="Vehicle_id" class="form-select" id="add_Vehicle_id" required>
            <option value="" disabled selected>Select Vehicle ID</option>
            <option value="v001">v001 - Yutong (BUS)</option>
            <option value="v002">v002 - Toyota (CAR)</option>
            <option value="v003">v003 - HINO (TRUCK)</option>
            <option value="v004">v004 - ISUZU (BUS)</option>
            <option value="v005">v005 - Honda (CAR)</option>
            <option value="v006">v006 - HINO (BUS)</option>
            <option value="v007">v007 - Yutong (BUS)</option>
            <option value="v008">v008 - HINO (TRUCK)</option>
            <option value="v009">v009 - Honda (CAR)</option>
            <option value="v010">v010 - Toyota (CAR)</option>
            <!-- Add more options as needed -->
          </select>
        </div>


        <?php else: ?>
          <p class="text-danger">No data found to edit.</p>
        <?php endif; ?>
      </div>
      <div class="modal-footer border-0 p-3">
        <?php if ($editFuelData): ?>
          <button type="submit" name="update_fuel" class="btn btn-primary w-100 py-2 fs-5 rounded-pill">
            <i class="bi bi-save me-1"></i> Update Fuel
          </button>
        <?php else: ?>
          <button type="button" class="btn btn-secondary w-100 py-2 fs-5 rounded-pill" data-bs-dismiss="modal">
            Close
          </button>
        <?php endif; ?>
      </div>
    </form>
  </div>
</div>

<!-- JavaScript to update price and total -->
<script>
function updateEditPriceAndTotal() {
  const fuelSelect = document.getElementById("edit_Fuel_Type");
  const priceInput = document.getElementById("edit_Price_per_Liter");
  const stockInput = document.getElementById("edit_Stock_Available");
  const totalAmountInput = document.getElementById("edit_Total_Amount");

  const selectedOption = fuelSelect.options[fuelSelect.selectedIndex];
  const price = parseFloat(selectedOption.getAttribute("data-price")) || 0;
  const stock = parseFloat(stockInput.value) || 0;

  priceInput.value = price.toFixed(2);
  totalAmountInput.value = (price * stock).toFixed(2);
}
</script>



<!-- PHP Add Fuel Logic -->
<?php
if (isset($_POST['add_fuel'])) {
  $Fuel_id = $_POST['Fuel_id'];
  $Fuel_Type = $_POST['Fuel_Type'];
  $Price_per_Liter = $_POST['Price_per_Liter'];
  $Stock_Available = $_POST['Stock_Available'];
  $Supplier_id = $_POST['Supplier_id'];
  $Transaction_id = $_POST['Transaction_id'];
  $Vehicle_id = $_POST['Vehicle_id'];

  // Use prepared statements to avoid SQL injection
  $stmt = $conn->prepare("INSERT INTO fuel (Fuel_id, Fuel_Type, Price_per_Liter, Stock_Available, Supplier_id, Transaction_id, Vehicle_id) VALUES (?, ?, ?, ?, ?, ?, ?)");
  $stmt->bind_param("ssdisss", $Fuel_id, $Fuel_Type, $Price_per_Liter, $Stock_Available, $Supplier_id, $Transaction_id, $Vehicle_id);

  if ($stmt->execute()) {
    echo "<script>window.location='fuel.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add fuel record.</div>";
  }

  $stmt->close();
}
?>

<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>

<?php if ($editFuelData): ?>
<script>
  // Show the Edit modal automatically if edit parameter is set
  var editModal = new bootstrap.Modal(document.getElementById('editFuelModal'));
  editModal.show();
</script>
<?php endif; ?>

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

<?php mysqli_close($conn); ?>

