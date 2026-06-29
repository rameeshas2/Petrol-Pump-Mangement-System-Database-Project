<?php include 'db_connect.php'; ?>

<?php include 'theme-changer.php'; ?>

<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="utf-8"/>
  <meta http-equiv="X-UA-Compatible" content="IE=edge"/>
  <meta name="viewport" content="width=device-width, initial-scale=1, shrink-to-fit=no"/>
  <meta name="description" content=""/>
  <meta name="author" content=""/>
  <title>Sales Report Page </title>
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
/* Reset and Base */
body, html {
  margin: 0;
  padding: 0;
  overflow-x: hidden;
  font-family: "Segoe UI", Tahoma, Geneva, Verdana, sans-serif;
}

/* Sidebar */
/* #sidebar-wrapper {
  width: 240px;
  position: fixed;
  top: 0;
  left: 0;
  height: 100vh;
  background: linear-gradient(to bottom, rgba(92, 74, 255, 0.9), rgba(139, 66, 193, 0.9));
  backdrop-filter: blur(10px);
  border-right: 1px solid rgba(255, 255, 255, 0.1);
  color: #fff;
  padding-top: 1rem;
  z-index: 1030;
  overflow-y: auto;
} */

/* #sidebar-wrapper a {
  color: #adb5bd;
  text-decoration: none;
} */

/* #sidebar-wrapper a:hover,
#sidebar-wrapper a:focus {
  color: #fff;
  background-color: rgba(255, 255, 255, 0.1);
  border-radius: 6px;
} */

/* Sidebar menu text */
/* .sidebar-menu li a {
  color: #ffffff;
}

.sidebar-header {
  color: #ffffff;
  font-weight: bold;
  padding-top: 10px;
} */

/* Main Container */
.main-container {
  margin-left: 240px;
  padding: 2rem 2rem 4rem;
  background-color: rgba(29, 29, 29, 0.69);
  min-height: 100vh;
  color: #f8f9fa;
}

/* Modal Styling */
.modal-content {
  background-color: #ffffff;
  color: #212529;
  border-radius: 0.5rem;
  border: none;
}

.modal-header, .modal-footer {
  background-color: #ffffff;
  border-color: #ffffff;
}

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

/* Buttons */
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
/* 
/* Table Styling */
/* .table {
  background-color: transparent !important;
  border-radius: 0.5rem;
  border: 1px solid rgba(255,255,255,0.15);
  color: #f8f9fa;
}

.table thead { */
  /* background-color: rgba(255, 255, 255, 0.05);
}

.table thead th {
  color: #ced4da;
  border-bottom: 2px solid rgba(255,255,255,0.2);
}

.table tbody tr {
  background-color: transparent;
  border-color: rgba(255,255,255,0.1);
}

.table tbody tr:hover {
  background-color: rgba(255, 255, 255, 0.05);
}

.table td, .table th {
  vertical-align: middle;
  border-color: rgba(255,255,255,0.1);
  color: inherit;
} */ */

/* Dropdowns */
select.form-select,
#fuel_type,
select.custom-select-style {
  background-color: white !important;
  color: black !important;
  border: 1px solid #ced4da;
}

select.form-select option,
#fuel_type option,
select.custom-select-style option {
  background-color: white;
  color: black;
}

select.custom-select-style:focus {
  box-shadow: 0 0 0 0.25rem rgba(13, 110, 253, 0.25);
}

/* Floating Label Adjustments */
.form-floating > select.form-select {
  padding-top: 1.625rem;
  padding-bottom: 0.625rem;
  height: calc(3.5rem + 2px);
}

/* Container Fix */
.container.py-4 {
  margin-left: 240px;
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


/* Transparent Gray Table Styling */
.table {
  background-color: rgba(58, 59, 60, 0.6) !important; /* Semi-transparent gray */
  border-radius: 0.5rem;
  border: 1px solid rgba(100, 100, 100, 0.5);
  color: #f8f9fa;
  box-shadow: 0 0.125rem 0.25rem rgba(0,0,0,0.3);
  backdrop-filter: blur(4px); /* Optional: gives a frosted glass effect */
}

.table thead {
  background-color: rgba(74, 75, 77, 0.7) !important; /* Slightly stronger opacity for header */
}

.table thead th {
  border-bottom: 2px solid rgba(150, 150, 150, 0.4);
  color: #dee2e6;
}

.table tbody tr {
  background-color: rgba(58, 59, 60, 0.6); /* Same semi-transparent gray */
  border-color: rgba(100, 100, 100, 0.3);
}

.table tbody tr:hover {
  background-color: rgba(90, 90, 90, 0.5); /* Hover effect with slightly different opacity */
}

.table td, .table th {
  vertical-align: middle;
  border-color: rgba(100, 100, 100, 0.3);
  color: #f8f9fa;
}


  </style>
</head>
<body class="bg-light">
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

<div class="container py-4">
    <h2 class="text-center mb-4">Fuel Station Sales Reports</h2>
<!-- Report Selection Form -->
<form method="POST" class="text-center mb-4">
    <div class="btn-group mb-2" role="group">
        <button type="submit" name="report_type" value="weekly" class="btn btn-primary">Weekly Report</button>
        <button type="submit" name="report_type" value="monthly" class="btn btn-dark">Monthly Report</button>
        <button type="submit" name="report_type" value="custom" class="btn btn-success">Custom Report</button>
    </div>

    <input type="date" name="custom_date" id="custom_date" class="form-control mt-1" 
       style="max-width: 250px; margin: 0 auto;" 
       value="<?= isset($_POST['custom_date']) ? htmlspecialchars($_POST['custom_date']) : '' ?>">

    <div class="form-group">
        <select name="fuel_type" class="form-select bg-white text-dark mt-2">
            <option value="" <?= empty($_POST['fuel_type']) ? 'selected' : '' ?>>All Fuel Types</option>
            <option value="Petrol" <?= (isset($_POST['fuel_type']) && $_POST['fuel_type'] === 'Petrol') ? 'selected' : '' ?>>Petrol</option>
            <option value="Diesel" <?= (isset($_POST['fuel_type']) && $_POST['fuel_type'] === 'Diesel') ? 'selected' : '' ?>>Diesel</option>
            <option value="Hi-octane" <?= (isset($_POST['fuel_type']) && $_POST['fuel_type'] === 'Hi-octane') ? 'selected' : '' ?>>Hi-octane</option>
        </select>
    </div>
</form>

<?php
if (isset($_POST['report_type'])) {
    // Ensure $conn is your valid mysqli connection

    $reportType = $_POST['report_type'];
    $fuelType = isset($_POST['fuel_type']) ? trim($_POST['fuel_type']) : '';

    $query = '';
    $whereClause = '';
    $result = false;

    if ($reportType === 'weekly' || $reportType === 'monthly') {
        // Fixed date range for reports - adjust as needed
        $fixedStartDate = '2025-01-01';
        $fixedEndDate = '2025-02-20';

        $whereClause = "sale_date BETWEEN '$fixedStartDate' AND '$fixedEndDate'";
        if (!empty($fuelType)) {
            $safeFuelType = mysqli_real_escape_string($conn, $fuelType);
            $whereClause .= " AND fuel_type = '$safeFuelType'";
        }

        if ($reportType === 'weekly') {
            $query = "
                SELECT 
                    WEEK(sale_date, 1) AS week_number,
                    MIN(sale_date) AS week_start,
                    MAX(sale_date) AS week_end,
                    COUNT(*) AS total_sales,
                    SUM(total_amount) AS total_amount
                FROM sales
                WHERE $whereClause
                GROUP BY WEEK(sale_date, 1)
                ORDER BY week_number ASC
            ";
        } elseif ($reportType === 'monthly') {
            $query = "
                SELECT 
                    DATE_FORMAT(sale_date, '%Y-%m') AS month,
                    COUNT(*) AS total_sales,
                    SUM(total_amount) AS total_amount
                FROM sales
                WHERE $whereClause
                GROUP BY month
                ORDER BY month ASC
            ";
        }

        $result = mysqli_query($conn, $query);

        if (!$result) {
            echo '<div class="alert alert-danger">SQL Error: ' . mysqli_error($conn) . '</div>';
            exit;
        }

        if (mysqli_num_rows($result) > 0) {
            echo '<table class="table table-bordered table-striped">';
            echo '<thead class="table-dark">';

            if ($reportType === 'weekly') {
                echo '<tr><th>Week Number</th><th>Start Date</th><th>End Date</th><th>Total Sales</th><th>Total Amount (PKR)</th></tr>';
                echo '</thead><tbody>';
                while ($row = mysqli_fetch_assoc($result)) {
                    echo '<tr>';
                    echo '<td>' . htmlspecialchars($row['week_number']) . '</td>';
                    echo '<td>' . htmlspecialchars($row['week_start']) . '</td>';
                    echo '<td>' . htmlspecialchars($row['week_end']) . '</td>';
                    echo '<td>' . htmlspecialchars($row['total_sales']) . '</td>';
                    echo '<td>' . number_format($row['total_amount'], 2) . '</td>';
                    echo '</tr>';
                }
            } elseif ($reportType === 'monthly') {
                echo '<tr><th>Month</th><th>Total Sales</th><th>Total Amount (PKR)</th></tr>';
                echo '</thead><tbody>';
                while ($row = mysqli_fetch_assoc($result)) {
                    echo '<tr>';
                    echo '<td>' . htmlspecialchars($row['month']) . '</td>';
                    echo '<td>' . htmlspecialchars($row['total_sales']) . '</td>';
                    echo '<td>' . number_format($row['total_amount'], 2) . '</td>';
                    echo '</tr>';
                }
            }

            echo '</tbody></table>';
            echo '<p class="text-center mt-2"><strong>Fuel Type:</strong> ' . (!empty($fuelType) ? htmlspecialchars($fuelType) : 'All') . '</p>';

            echo '<div class="mt-3 text-center">';
            if ($reportType === 'weekly') {
                echo '<button type="button" class="btn btn-primary" data-bs-toggle="modal" data-bs-target="#weeklyChartModal">View Weekly Sales Chart</button>';
            } elseif ($reportType === 'monthly') {
                echo '<button type="button" class="btn btn-dark" data-bs-toggle="modal" data-bs-target="#monthlyChartModal">View Monthly Sales Chart</button>';
            }
            echo '</div>';
        } else {
            echo '<div class="alert alert-warning text-center">No sales data found for this period</div>';
        }

    } elseif ($reportType === 'custom') {
        $customDate = $_POST['custom_date'] ?? '';
        if (!empty($customDate)) {
            $safeDate = mysqli_real_escape_string($conn, $customDate);
            $whereClause = "DATE(sale_date) = '$safeDate'";

            if (!empty($fuelType)) {
                $safeFuelType = mysqli_real_escape_string($conn, $fuelType);
                $whereClause .= " AND fuel_type = '$safeFuelType'";
            }

            $query = "
                SELECT 
                    sale_date,
                    fuel_type,
                    liters,
                    price_per_liter,
                    total_amount
                FROM sales
                WHERE $whereClause
                ORDER BY sale_date ASC
            ";

            $result = mysqli_query($conn, $query);

            if (!$result) {
                echo '<div class="alert alert-danger">SQL Error: ' . mysqli_error($conn) . '</div>';
                exit;
            }

            if (mysqli_num_rows($result) > 0) {
                echo '<h4 class="text-center mt-4">Sales Report for ' . htmlspecialchars($customDate) . '</h4>';
                echo '<table class="table table-bordered table-striped">';
                echo '<thead class="table-success">';
                echo '<tr><th>Date</th><th>Fuel Type</th><th>Liters</th><th>Price/Liter</th><th>Total Amount (PKR)</th></tr>';
                echo '</thead><tbody>';

                while ($row = mysqli_fetch_assoc($result)) {
                    echo '<tr>';
                    echo '<td>' . htmlspecialchars($row['sale_date']) . '</td>';
                    echo '<td>' . htmlspecialchars($row['fuel_type']) . '</td>';
                    echo '<td>' . htmlspecialchars($row['liters']) . '</td>';
                    echo '<td>' . number_format($row['price_per_liter'], 2) . '</td>';
                    echo '<td>' . number_format($row['total_amount'], 2) . '</td>';
                    echo '</tr>';
                }

                echo '</tbody></table>';
            } else {
                echo '<div class="alert alert-warning text-center">No sales found on this date</div>';
            }
        } else {
            echo '<div class="alert alert-warning text-center">Please select a valid date</div>';
        }
    }
}
?>



<!-- Weekly Chart Modal -->
<div class="modal fade" id="weeklyChartModal" tabindex="-1" aria-labelledby="weeklyChartModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-lg">
    <div class="modal-content">
      <div class="modal-header">
        <h5 class="modal-title" id="weeklyChartModalLabel">Weekly Sales Chart</h5>
        <button type="button" class="btn-close" data-bs-dismiss="modal" aria-label="Close"></button>
      </div>
      <div class="modal-body">
        <iframe src="weeklyChart.html" width="100%" height="400" style="border:none;"></iframe>
      </div>
    </div>
  </div>
</div>

<!-- Monthly Chart Modal -->
<div class="modal fade" id="monthlyChartModal" tabindex="-1" aria-labelledby="monthlyChartModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-lg">
    <div class="modal-content">
      <div class="modal-header">
        <h5 class="modal-title" id="monthlyChartModalLabel">Monthly Sales Chart</h5>
        <button type="button" class="btn-close" data-bs-dismiss="modal" aria-label="Close"></button>
      </div>
      <div class="modal-body">
        <iframe src="monthlychart.html" width="100%" height="400" style="border:none;"></iframe>
      </div>
    </div>
  </div>
</div>


<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>
</body>
</html> 