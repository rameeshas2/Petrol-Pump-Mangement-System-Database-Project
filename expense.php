<?php
include 'db_connect.php';

// Delete expense
if (isset($_GET['delete'])) {
    $Expense_id = intval($_GET['delete']);
    $stmt = $conn->prepare("DELETE FROM expense WHERE Expense_id = ?");
    $stmt->bind_param("i", $Expense_id);
    if ($stmt->execute()) {
        header("Location: expense.php");
        exit;
    } else {
        echo "<div class='alert alert-danger text-center'>Failed to delete record.</div>";
    }
    $stmt->close();
}

if (isset($_POST['edit_expense'])) {
  $Expense_id = $_POST['edit_Expense_id'];
  $Expense_type = $_POST['edit_Expense_type'];
  $Expense_date = $_POST['edit_Expense_date'];
  $Amount = $_POST['edit_Amount'];
  $Employee_id = $_POST['edit_Employee_id'];
  $Supplier_id = $_POST['edit_Supplier_id'];

  $stmt = $conn->prepare("UPDATE expense SET Expense_Type=?, Expense_Date=?, Amount=?, Employee_id=?, Supplier_id=? WHERE Expense_id=?");
  $stmt->bind_param("ssdsss", $Expense_type, $Expense_date, $Amount, $Employee_id, $Supplier_id, $Expense_id);

  if ($stmt->execute()) {
    echo "<script>window.location='expenses.php';</script>";
  } else {
    echo "<div class='alert alert-danger'>Failed to update the expense record.</div>";
  }

  $stmt->close();
}



// Fetch all expenses
$sql = "SELECT * FROM expense ORDER BY Expense_Date DESC"; // or any query you want
$result_expenses = mysqli_query($conn, $sql);

if (!$result_expenses) {
    die("Database query failed: " . mysqli_error($conn));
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
  <title>Expense Page </title>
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
      <h3>Expense Records</h3>
      <button class="btn btn-success" data-bs-toggle="modal" data-bs-target="#addExpenseModal">+ Add Expense</button>
    </div>

    <div class="table-responsive">
      <table class="table table-bordered">
        <thead class="table-dark">
          <tr>
            <th>Expense ID</th>
            <th>Type</th>
            <th>Amount</th>
            <th>Date</th>
            <th>Employee ID</th>
            <th>Supplier ID</th>
            <th>Actions</th>
          </tr>
        </thead>
        <tbody>
         <?php if (mysqli_num_rows($result_expenses) > 0): ?>
            <?php while($row = mysqli_fetch_assoc($result_expenses)) { ?>
              <tr>
                <td><?= $row['Expense_id'] ?></td>
                <td><?= htmlspecialchars($row['Expense_Type']) ?></td>
                <td><?= $row['Expense_Date'] ?></td>
                <td><?= $row['Amount'] ?></td>
                <td><?= $row['Employee_id'] ?></td>
                <td><?= $row['Supplier_id'] ?></td>
                <td>
                  <button class="btn btn-primary btn-sm editExpenseBtn"
                    data-id="<?= $row['Expense_id'] ?>"
                    data-type="<?= htmlspecialchars($row['Expense_Type']) ?>"
                    data-date="<?= $row['Expense_Date'] ?>"
                    data-amount="<?= $row['Amount'] ?>"
                    data-employee="<?= $row['Employee_id'] ?>"
                    data-supplier="<?= $row['Supplier_id'] ?>"
                    data-bs-toggle="modal" data-bs-target="#editExpenseModal"
                  >Edit</button>
                  <a href="expense.php?delete_id=<?= urlencode($row['Expense_id']) ?>" 
                    class="btn btn-danger btn-sm"
                    onclick="return confirm('Are you sure you want to delete this expense?')">Delete</a>
                </td>
              </tr>
            <?php } ?>
          <?php else: ?>
            <tr>
              <td colspan="7" class="text-center">No data available</td>
            </tr>
          <?php endif; ?>
        </tbody>
      </table>
    </div>

    <a href="http://127.0.0.1:5501/index1.html" class="btn btn-secondary mt-4">Back</a>
  </div>
</main>
<!-- Add Expense Modal -->
<div class="modal fade" id="addExpenseModal" tabindex="-1" aria-labelledby="addExpenseModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow">
      <div class="modal-header bg-success text-white d-flex align-items-center justify-content-between">
        <h5 class="modal-title mb-0" id="addExpenseModalLabel">Add New Expense</h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <div class="mb-3">
          <label for="add_Expense_id" class="form-label">Expense ID</label>
          <input type="text" name="Expense_id" class="form-control" id="add_Expense_id" placeholder="Enter Expense ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Expense_Type" class="form-label">Expense Type</label>
          <input type="text" name="Expense_Type" class="form-control" id="add_Expense_Type" placeholder="Enter Expense Type" required>
        </div>
        <div class="mb-3">
          <label for="add_Amount" class="form-label">Amount</label>
          <input type="number" step="0.01" name="Amount" class="form-control" id="add_Amount" placeholder="Enter Amount" required>
        </div>
        <div class="mb-3">
          <label for="add_Expense_Date" class="form-label">Expense Date</label>
          <input type="date" name="Expense_Date" class="form-control" id="add_Expense_Date" required>
        </div>
        <div class="mb-3">
          <label for="add_Employee_id" class="form-label">Employee ID</label>
          <input type="text" name="Employee_id" class="form-control" id="add_Employee_id" placeholder="Enter Employee ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Supplier_id" class="form-label">Supplier ID</label>
          <input type="text" name="Supplier_id" class="form-control" id="add_Supplier_id" placeholder="Enter Supplier ID" required>
        </div>
      </div>
      <div class="modal-footer border-0 p-3">
        <button type="submit" name="add_expense" class="btn btn-success w-100">Add Expense</button>
      </div>
    </form>
  </div>
</div>
<!-- Edit Expense Modal -->
<div class="modal fade" id="editExpenseModal" tabindex="-1" aria-labelledby="editExpenseModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form method="POST" action="expenses.php" class="modal-content border-0 rounded-3 shadow-lg">
      <div class="modal-header bg-primary text-white rounded-top">
        <h5 class="modal-title fw-bold" id="editExpenseModalLabel">
          <i class="bi bi-pencil-square"></i> Edit Expense
        </h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <!-- Hidden Expense ID -->
       <div class="form-floating mb-3">
         <label for="edit_Expense_id">Expense ID</label>
          <input type="text" class="form-control" id="edit_Expense_id" name="edit_Expense_id" placeholder="Expense ID" readonly>
        </div>


        <div class="form-floating mb-3">
          <label for="edit_Expense_type">Expense Type</label>
          <input type="text" class="form-control" id="edit_Expense_type" name="edit_Expense_type" placeholder="Expense Type" required>
        </div>

        <div class="form-floating mb-3">
          <label for="edit_Expense_date">Date</label>
          <input type="date" class="form-control" id="edit_Expense_date" name="edit_Expense_date" placeholder="Date" required>
        </div>

        <div class="form-floating mb-3">
          <label for="edit_Amount">Amount</label>
          <input type="number" step="0.01" class="form-control" id="edit_Amount" name="edit_Amount" placeholder="Amount" required>
        </div>

        <div class="form-floating mb-3">
          <label for="edit_Employee_id">Employee ID</label>
          <input type="text" class="form-control" id="edit_Employee_id" name="edit_Employee_id" placeholder="Employee ID" required>
        </div>

        <div class="form-floating mb-3">
          <label for="edit_Supplier_id">Supplier ID</label>
          <input type="text" class="form-control" id="edit_Supplier_id" name="edit_Supplier_id" placeholder="Supplier ID" required>
        </div>
      </div>
      <div class="modal-footer border-0 p-3">
        <button type="submit" name="edit_expense" class="btn btn-primary w-100 py-2 fs-5 rounded-pill">
          <i class="bi bi-save me-1"></i> Save Changes
        </button>
      </div>
    </form>
  </div>
</div>

<?php
// Add Expense Logic
if (isset($_POST['add_expense'])) {
  $Expense_id = $_POST['Expense_id'];
  $Expense_Type = $_POST['Expense_Type'];
  $Amount = $_POST['Amount'];
  $Expense_Date = $_POST['Expense_Date'];
  $Employee_id = $_POST['Employee_id'];
  $Supplier_id = $_POST['Supplier_id'];

  $stmt = $conn->prepare("INSERT INTO expense (Expense_id, Expense_Type, Amount, Expense_Date, Employee_id, Supplier_id) VALUES (?, ?, ?, ?, ?, ?)");
  $stmt->bind_param("ssdsss", $Expense_id, $Expense_Type, $Amount, $Expense_Date, $Employee_id, $Supplier_id);

  if ($stmt->execute()) {
    echo "<script>window.location='expense.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add expense record.</div>";
  }
  $stmt->close();
}
?>

<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>
<script>
  document.querySelectorAll('.editExpenseBtn').forEach(button => {
    button.addEventListener('click', function () {
      document.getElementById('edit_Expense_id').value = this.dataset.id;
      document.getElementById('edit_Expense_type').value = this.dataset.type;
      document.getElementById('edit_Expense_date').value = this.dataset.date;
      document.getElementById('edit_Amount').value = this.dataset.amount;
      document.getElementById('edit_Employee_id').value = this.dataset.employee;
      document.getElementById('edit_Supplier_id').value = this.dataset.supplier;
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

<?php mysqli_close($conn); ?>
