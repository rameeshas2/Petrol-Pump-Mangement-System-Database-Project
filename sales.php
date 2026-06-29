<?php include 'db_connect.php'; ?>

<?php
// // Initialize default date range (start of the current month to today)
// $startDate = date('Y-m-01');
// $endDate = date('Y-m-d');

// // Check if 'report_type' (weekly or monthly) is sent via POST
// if (isset($_POST['report_type'])) {
//     $reportType = $_POST['report_type'];
//     $today = date('Y-m-d');

//     if ($reportType == 'weekly') {
//         // Get sales for the current week starting Sunday
//         $startDate = date('Y-m-d', strtotime('last Sunday'));
//         if (date('w') == 0) {
//             $startDate = $today;
//         }
//         $endDate = $today;
//     } elseif ($reportType == 'monthly') {
//         $startDate = date('Y-m-01');
//         $endDate = $today;
//     }
// }

// // Escape dates for safety (optional)
// $startDate = mysqli_real_escape_string($conn, $startDate);
// $endDate = mysqli_real_escape_string($conn, $endDate);

// // Query to fetch sales data between selected dates
// $query = "SELECT * FROM sales WHERE sale_date BETWEEN '$startDate' AND '$endDate'";
// $result = mysqli_query($conn, $query);

// if (isset($_POST['report_type'])) {
//     if (mysqli_num_rows($result) > 0) {
//         echo '<table class="table table-bordered">';
//         echo '<thead class="table-dark">';
//         echo '<tr>';
//         echo '<th>Sale ID</th>';
//         echo '<th>Customer ID</th>';
//         echo '<th>Fuel Type</th>';
//         echo '<th>Liters</th>';
//         echo '<th>Price per Liter</th>';
//         echo '<th>Total Amount</th>';
//         echo '<th>Sale Date</th>';
//         echo '</tr>';
//         echo '</thead>';
//         echo '<tbody>';

//         while ($row = mysqli_fetch_assoc($result)) {
//             echo '<tr>';
//             echo '<td>' . htmlspecialchars($row['sale_id']) . '</td>';
//             echo '<td>' . htmlspecialchars($row['Customer_id']) . '</td>';
//             echo '<td>' . htmlspecialchars($row['fuel_type']) . '</td>';
//             echo '<td>' . htmlspecialchars($row['liters']) . '</td>';
//             echo '<td>' . htmlspecialchars(number_format($row['price_per_liter'], 2)) . '</td>';
//             echo '<td>' . htmlspecialchars(number_format($row['total_amount'], 2)) . '</td>';
//             echo '<td>' . htmlspecialchars($row['sale_date']) . '</td>';
//             echo '</tr>';
//         }

//         echo '</tbody>';
//         echo '</table>';
//     } else {
//         echo '<p class="text-center">No sales data found for this period</p>';
//     }
// }

// Delete sale logic
if (isset($_GET['delete_sale_id'])) {
  $sale_id = $_GET['delete_sale_id'];
  $stmt = $conn->prepare("DELETE FROM sales WHERE sale_id = ?");
  $stmt->bind_param("i", $sale_id);
  if ($stmt->execute()) {
    header("Location: sales.php");
    exit;
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to delete sale record.</div>";
  }
  $stmt->close();
}

// Edit sale logic
if (isset($_POST['edit_sale'])) {
  $sale_id = $_POST['edit_sale_id'];
  $Customer_id = $_POST['edit_Customer_id'];
  $fuel_type = $_POST['edit_fuel_type'];
  $liters = $_POST['edit_liters'];
  $price_per_liter = $_POST['edit_price_per_liter'];
  $total_amount = $_POST['edit_total_amount'];
  $sale_date = $_POST['edit_sale_date'];

  $stmt = $conn->prepare("UPDATE sales SET Customer_id=?, fuel_type=?, liters=?, price_per_liter=?, total_amount=?, sale_date=? WHERE sale_id=?");
  $stmt->bind_param("ssdddsi", $Customer_id, $fuel_type, $liters, $price_per_liter, $total_amount, $sale_date, $sale_id);

  if ($stmt->execute()) {
    echo "<script>window.location='sales.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to update sale record.</div>";
  }

  $stmt->close();
}

// Add new sale logic
if (isset($_POST['add_sale'])) {
  $Customer_id = $_POST['Customer_id'];
  $fuel_type = $_POST['fuel_type'];
  $liters = $_POST['liters'];
  $price_per_liter = $_POST['price_per_liter'];
  $total_amount = $_POST['total_amount'];
  $sale_date = $_POST['sale_date'];

  $stmt = $conn->prepare("INSERT INTO sales (Customer_id, fuel_type, liters, price_per_liter, total_amount, sale_date) VALUES (?, ?, ?, ?, ?, ?)");
  $stmt->bind_param("ssddds", $Customer_id, $fuel_type, $liters, $price_per_liter, $total_amount, $sale_date);

  if ($stmt->execute()) {
    echo "<script>window.location='sales.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add sale record.</div>";
  }

  $stmt->close();
}

// Fetch all sales
$sql = "SELECT * FROM sales";
$result = mysqli_query($conn, $sql);
if (!$result) {
    die("Error: " . mysqli_error($conn));
}

// At the very end of sales.php after all queries:
mysqli_close($conn);
?>


<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="utf-8"/>
  <meta http-equiv="X-UA-Compatible" content="IE=edge"/>
  <meta name="viewport" content="width=device-width, initial-scale=1, shrink-to-fit=no"/>
  <meta name="description" content=""/>
  <meta name="author" content=""/>
  <title>Sales Page </title>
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

/* Optional: style the dropdown options as well */
#editFuel_type option {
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
/* Optional: style the dropdown options as well */
#editFuel_type option {
  background-color: white;
  color: black;
}

#editPayment_Method,
#editPayment_Method option,
#fuel_type,
#fuel_type option {
  background-color: white !important;
  color: black !important;
}


/* Sidebar width */
#sidebar-wrapper {
  width: 250px;
  position: fixed;
  height: 100%;
  z-index: 1000;
  background-color: #343a40;
}

/* Content wrapper - leaves space for sidebar */
.main-content {
  margin-left: 250px; /* same as sidebar width */
  padding: 20px;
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
            <i class="zmdi zmdi-accounts-list" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight: normal">Client</span>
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
        <h3>Sales List</h3>
        <button type="button" class="btn btn-success" data-bs-toggle="modal" data-bs-target="#addSaleModal">
          + Add Sales
        </button>
      </div>

      <!-- Customer Details Dropdown -->
      <div class="mb-3">
  <a href="http://localhost/proj-db_new_21may/customer.php" class="btn btn-info">
    View Customer Fuel Purchases
  </a>
</div>


      <!-- Sales Table -->
      <div class="table-responsive">
        <table class="table table-bordered">
          <thead class="table-dark">
            <tr>
              <th>Sale ID</th>
              <th>Customer ID</th>
              <th>Fuel Type</th>
              <th>Liters</th>
              <th>Price per Liter</th>
              <th>Total Amount</th>
              <th>Sale Date</th>
              <th>Actions</th>
            </tr>
          </thead>
          <tbody>
            <?php if (mysqli_num_rows($result) > 0): ?>
              <?php while ($row = mysqli_fetch_assoc($result)): ?>
                <tr>
                  <td><?= htmlspecialchars($row['sale_id']) ?></td>
                  <td><?= htmlspecialchars($row['Customer_id']) ?></td>
                  <td><?= htmlspecialchars($row['fuel_type']) ?></td>
                  <td><?= htmlspecialchars($row['liters']) ?></td>
                  <td><?= htmlspecialchars(number_format($row['price_per_liter'], 2)) ?></td>
                  <td><?= htmlspecialchars(number_format($row['total_amount'], 2)) ?></td>
                  <td><?= htmlspecialchars($row['sale_date']) ?></td>
                  <td>
                    <button 
                      class="btn btn-primary btn-sm edit-btn"
                      data-bs-toggle="modal"
                      data-bs-target="#editSaleModal"
                      data-id="<?= htmlspecialchars($row['sale_id']) ?>"
                      data-customer="<?= htmlspecialchars($row['Customer_id']) ?>"
                      data-fuel="<?= htmlspecialchars($row['fuel_type']) ?>"
                      data-liters="<?= htmlspecialchars($row['liters']) ?>"
                      data-price="<?= htmlspecialchars($row['price_per_liter']) ?>"
                      data-total="<?= htmlspecialchars($row['total_amount']) ?>"
                      data-date="<?= htmlspecialchars($row['sale_date']) ?>"
                    >Edit</button>

                    <a href="sales.php?delete_id=<?= urlencode($row['sale_id']) ?>" 
                      class="btn btn-danger btn-sm"
                      onclick="return confirm('Are you sure you want to delete this sale record?')">Delete</a>
                  </td>
                </tr>
              <?php endwhile; ?>
            <?php else: ?>
              <tr>
                <td colspan="8" class="text-center">No sales data found</td>
              </tr>
            <?php endif; ?>
          </tbody>
        </table>
      </div>

      <a href="index1.html" class="btn btn-secondary mt-4">Back</a>
    </div>
  </main>
</div>

<!-- JavaScript for fetching customer data -->
<script>
document.getElementById('detailsDropdown').addEventListener('click', function () {
  fetch('customer.php')
    .then(response => response.json())
    .then(data => {
      const list = document.getElementById('customerDetails');
      list.innerHTML = '<li><h6 class="dropdown-header">Customer Fuel Purchases</h6></li>';

      if (data.length > 0) {
        data.forEach(item => {
          const li = document.createElement('li');
          li.className = 'dropdown-item';
          li.textContent = `Customer ${item.customer_id}: ${item.fuel_purchased} liters`;
          list.appendChild(li);
        });
      } else {
        list.innerHTML += '<li class="dropdown-item">No data found</li>';
      }
    })
    .catch(error => {
      console.error('Error fetching customer data:', error);
      document.getElementById('customerDetails').innerHTML += '<li class="dropdown-item text-danger">Error loading data</li>';
    });
});
</script>

<!-- Add Sale Modal -->
<div class="modal fade" id="addSaleModal" tabindex="-1" aria-labelledby="addSaleModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow">
      <div class="modal-header bg-success text-white d-flex align-items-center justify-content-between">
        <h5 class="modal-title mb-0" id="addSaleModalLabel">Add New Sale</h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <!-- <div class="mb-3">
          <label for="sale_Customer_id" class="form-label">Customer ID</label>
          <input type="text" name="Customer_id" class="form-control" id="sale_Customer_id" placeholder="Enter Customer ID" required>
        </div> -->

        <div class="mb-3">
          <label for="fuel_type" class="form-label">Fuel Type</label>
          <select name="fuel_type" id="fuel_type" class="form-select" required onchange="updateAddSalePricePerLiter()">
            <option value="" disabled selected>Select Fuel Type</option>
            <option value="Petrol" data-price="253">Petrol</option>
            <option value="Diesel" data-price="263">Diesel</option>
            <option value="Hi-Octane" data-price="329.88">Hi-Octane</option>
          </select>
        </div>

        <div class="mb-3">
          <label for="liters" class="form-label">Liters</label>
          <input type="number" name="liters" class="form-control" id="addSaleLiters" placeholder="Enter Liters" step="0.01" min="0" required oninput="calculateAddSaleTotal()">
        </div>

        <div class="mb-3">
          <label for="price_per_liter" class="form-label">Price per Liter</label>
          <input type="number" name="price_per_liter" class="form-control" id="addSalePricePerLiter" placeholder="Price per Liter" step="0.01" min="0" readonly>
        </div>

        <div class="mb-3">
          <label for="total_amount" class="form-label">Total Amount</label>
          <input type="number" name="total_amount" class="form-control" id="addSaleTotalAmount" placeholder="Calculated Automatically" step="0.01" min="0" readonly>
        </div>

        <div class="mb-3">
          <label for="sale_date" class="form-label">Sale Date</label>
          <input type="date" name="sale_date" class="form-control" id="sale_date" required>
        </div>
      </div>

      <div class="modal-footer border-0 p-3">
        <button type="submit" name="add_sale" class="btn btn-success w-100">Add Sale</button>
      </div>
    </form>
  </div>
</div>

<script>
  function updateAddSalePricePerLiter() {
    const fuelSelect = document.getElementById('fuel_type');
    const selectedOption = fuelSelect.options[fuelSelect.selectedIndex];
    const price = selectedOption.getAttribute('data-price');
    document.getElementById('addSalePricePerLiter').value = price || '';
    calculateAddSaleTotal();
  }

  function calculateAddSaleTotal() {
    const liters = parseFloat(document.getElementById('addSaleLiters').value) || 0;
    const pricePerLiter = parseFloat(document.getElementById('addSalePricePerLiter').value) || 0;
    const total = liters * pricePerLiter;
    document.getElementById('addSaleTotalAmount').value = total.toFixed(2);
  }
</script>

<!-- Edit Sale Modal -->
<div class="modal fade" id="editSaleModal" tabindex="-1" aria-labelledby="editSaleModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form method="POST" action="sales.php" class="modal-content border-0 rounded-3 shadow-lg" id="editSaleForm">
      <div class="modal-header bg-primary text-white rounded-top d-flex align-items-center justify-content-between">
        <h5 class="modal-title fw-bold mb-0" id="editSaleModalLabel">
          <i class="bi bi-pencil-square"></i> Edit Sale
        </h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0"
                data-bs-dismiss="modal" aria-label="Close"
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>

      <div class="modal-body p-4">
        <input type="hidden" name="edit_sale_id" value="">

        <!-- <div class="form-floating mb-3">
          <label for="editCustomer_id">Customer ID</label>
          <input type="text" name="edit_Customer_id" id="editCustomer_id" class="form-control" placeholder="Customer ID" required>
        </div> -->

        <div class="mb-3">
          <label for="editFuel_type" class="form-label">Fuel Type</label>
          <select name="edit_fuel_type" id="editFuel_type" class="form-select" required>
            <option value="" disabled selected>Select Fuel Type</option>
            <option value="Petrol">Petrol</option>
            <option value="Diesel">Diesel</option>
            <option value="High Octane">High Octane</option>
          </select>
        </div>

        <div class="form-floating mb-3">
          <label for="editLiters">Liters</label>
          <input type="number" step="0.01" name="edit_liters" id="editLiters" class="form-control" placeholder="Liters" required>
        </div>

        <div class="form-floating mb-3">
          <label for="editPricePerLiter">Price per Liter</label>
          <input type="number" step="0.01" name="edit_price_per_liter" id="editPricePerLiter" class="form-control" placeholder="Price per Liter" required>
        </div>

        <div class="form-floating mb-3">
          <label for="editTotalAmount">Total Amount</label>
          <input type="number" step="0.01" name="edit_total_amount" id="editTotalAmount" class="form-control" placeholder="Total Amount" readonly>
        </div>

        <div class="form-floating mb-3">
          <label for="editSaleDate">Sale Date</label>
          <input type="date" name="edit_sale_date" id="editSaleDate" class="form-control" placeholder="Sale Date" required>
        </div>
      </div>

      <div class="modal-footer border-0 p-3">
        <button type="submit" name="edit_sale" class="btn btn-primary w-100 py-2 fs-5 rounded-pill">
          <i class="bi bi-save me-1"></i> Update Sale
        </button>
      </div>
    </form>
  </div>
</div>

<!-- JS to auto-calculate total -->
<script>
document.addEventListener('DOMContentLoaded', function () {
  const litersInput = document.getElementById('editLiters');
  const priceInput = document.getElementById('editPricePerLiter');
  const totalInput = document.getElementById('editTotalAmount');

  function calculateTotal() {
    const liters = parseFloat(litersInput.value) || 0;
    const pricePerLiter = parseFloat(priceInput.value) || 0;
    const total = liters * pricePerLiter;
    totalInput.value = total.toFixed(2);
  }

  litersInput.addEventListener('input', calculateTotal);
  priceInput.addEventListener('input', calculateTotal);
});
</script>


<!-- Script to calculate total amount -->
<script>
function calculateEditTotal() {
  const liters = parseFloat(document.getElementById('editLiters').value) || 0;
  const pricePerLiter = parseFloat(document.getElementById('editPricePerLiter').value) || 0;
  const total = liters * pricePerLiter;
  document.getElementById('editTotalAmount').value = total.toFixed(2);
}
</script>



<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>
<script>
document.addEventListener('DOMContentLoaded', function () {
  const fuelPrices = {
    Petrol: 280.00,
    Diesel: 290.00,
    "High Octane": 300.00
  };

  const litersInput = document.getElementById('editLiters');
  const priceInput = document.getElementById('editPricePerLiter');
  const totalInput = document.getElementById('editTotalAmount');
  const fuelTypeSelect = document.getElementById('editFuel_type');

  function calculateTotal() {
    const liters = parseFloat(litersInput.value) || 0;
    const pricePerLiter = parseFloat(priceInput.value) || 0;
    totalInput.value = (liters * pricePerLiter).toFixed(2);
  }

  fuelTypeSelect.addEventListener('change', function () {
    const selectedFuel = fuelTypeSelect.value;
    if (fuelPrices[selectedFuel]) {
      priceInput.value = fuelPrices[selectedFuel].toFixed(2);
      calculateTotal(); // Update total immediately
    }
  });

  litersInput.addEventListener('input', calculateTotal);
  priceInput.addEventListener('input', calculateTotal);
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

<script>
document.getElementById('weeklyReportBtn').addEventListener('click', function() {
    fetchSalesReport('weekly');
});

document.getElementById('monthlyReportBtn').addEventListener('click', function() {
    fetchSalesReport('monthly');
});

function fetchSalesReport(reportType) {
    var formData = new FormData();
    formData.append('report_type', reportType);

    fetch('sales.php', {
        method: 'POST',
        body: formData
    })
    .then(response => response.text())
    .then(data => {
        document.getElementById('salesReportData').innerHTML = data;
    })
    .catch(error => {
        console.error('Error:', error);
    });
}
</script>


</body>
</html>

<?php mysqli_close($conn); ?>