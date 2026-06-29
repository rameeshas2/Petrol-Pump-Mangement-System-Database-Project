<?php
include 'db_connect.php';

// Delete Supplier logic
if (isset($_GET['delete'])) {
  $Supplier_id = $_GET['delete'];
  $stmt = $conn->prepare("DELETE FROM supplier WHERE Supplier_id = ?");
  $stmt->bind_param("s", $Supplier_id);
  if ($stmt->execute()) {
    header("Location: supplier.php");
    exit;
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to delete supplier.</div>";
  }
  $stmt->close();
}

// Update Supplier logic
if (isset($_POST['update_supplier'])) {
  $Supplier_id = $_POST['edit_Supplier_id'];
  $Supplier_name = $_POST['edit_Supplier_name'];
  $Contact_No = $_POST['edit_Contact_No'];
  $Expense_id = $_POST['edit_Expense_id'];
  $Fuel_id = $_POST['edit_Fuel_id'];

  $stmt = $conn->prepare("UPDATE supplier SET Supplier_name = ?, Contact_No = ?, Expense_id = ?, Fuel_id = ? WHERE Supplier_id = ?");
  $stmt->bind_param("sssss", $Supplier_name, $Contact_No, $Expense_id, $Fuel_id, $Supplier_id);

  if ($stmt->execute()) {
    echo "<script>window.location='supplier.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to update supplier.</div>";
  }
  $stmt->close();
}

if (isset($_POST['add_supplier'])) {
  $Supplier_id = $_POST['Supplier_id'];
  $Supplier_name = $_POST['Supplier_name'];
  $Contact_No = $_POST['Contact_No'];
  $Expense_id = $_POST['Expense_id'];
  $Fuel_id = $_POST['Fuel_id'];

  $stmt = $conn->prepare("INSERT INTO supplier (Supplier_id, Supplier_name, Contact_No, Expense_id, Fuel_id) VALUES (?, ?, ?, ?, ?)");
  $stmt->bind_param("sssss", $Supplier_id, $Supplier_name, $Contact_No, $Expense_id, $Fuel_id);

  if ($stmt->execute()) {
    echo "<script>window.location='supplier.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add supplier.</div>";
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
  <title>Supplier Page </title>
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
            <i class="zmdi zmdi-view-dashboard" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight;">Dashboard</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/inventory1.php">
            <i class="zmdi zmdi-format-list-bulleted" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight;">Inventory</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/supplier.php">
            <i class="zmdi zmdi-truck" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Suppliers</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/employee.php">
            <i class="zmdi zmdi-accounts" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Employees</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/vehicle.php">
            <i class="zmdi zmdi-car" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Vehicles</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/customer.php">
            <i class="zmdi zmdi-accounts-list" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Customers</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/fuel.php">
            <i class="zmdi zmdi-gas-station" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Fuel</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/transactions.php">
            <i class="zmdi zmdi-swap" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Transactions</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/expense.php">
            <i class="zmdi zmdi-money" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Expenses</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/sales.php">
            <i class="zmdi zmdi-shopping-cart" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Sales</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/report.php">
            <i class="zmdi zmdi-format-list-bulleted" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Sales Report</span>
          </a>
        </li>
        <li>
          <a href="calendar.html">
            <i class="zmdi zmdi-calendar-check" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Calender</span>
            <small class="badge float-right badge-light">New</small>
          </a>
        </li>
        <li>
          <a href="profile.html">
            <i class="zmdi zmdi-face" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Profile</span>
          </a>
        </li>
        <li>
          <a href="http://localhost/proj-db_new_21may/proj-db_new_21may/login.php" target="_blank">
            <i class="zmdi zmdi-lock" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Login</span>
          </a>
        </li>
        <li>
          <a href="http://127.0.0.1:5501/signup.html" target="_blank">
            <i class="zmdi zmdi-account-circle" style="color: white; font-weight: bold;"></i> <span style="color: white; font-weight:;">Registration</span>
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
      <h3>Supplier List</h3>
      <button class="btn btn-success" data-bs-toggle="modal" data-bs-target="#addSupplierModal">+ Add Supplier</button>
    </div>

    <div class="table-responsive">
      <table class="table table-bordered">
        <thead class="table-dark">
          <tr>
            <th>Supplier ID</th>
            <th>Supplier Name</th>
            <th>Contact No</th>
            <th>Expense ID</th>
            <th>Fuel ID</th>
            <th>Actions</th>
          </tr>
        </thead>
        <tbody>
          <?php 
          $result = $conn->query("SELECT * FROM supplier");
          if ($result && $result->num_rows > 0): ?>
            <?php while ($row = $result->fetch_assoc()): ?>
              <tr>
                <td><?= htmlspecialchars($row['Supplier_id']) ?></td>
                <td><?= htmlspecialchars($row['Supplier_name']) ?></td>
                <td><?= htmlspecialchars($row['Contact_No']) ?></td>
                <td><?= htmlspecialchars($row['Expense_id']) ?></td>
                <td><?= htmlspecialchars($row['Fuel_id']) ?></td>
                <td>
                  <!-- Edit button triggers modal and passes data -->
                  <button type="button" 
                          class="btn btn-primary btn-sm me-2" 
                          data-bs-toggle="modal" 
                          data-bs-target="#editSupplierModal"
                          data-id="<?= htmlspecialchars($row['Supplier_id']) ?>"
                          data-name="<?= htmlspecialchars($row['Supplier_name']) ?>"
                          data-contact="<?= htmlspecialchars($row['Contact_No']) ?>"
                          data-expense="<?= htmlspecialchars($row['Expense_id']) ?>"
                          data-fuel="<?= htmlspecialchars($row['Fuel_id']) ?>">
                    Edit
                  </button>

                  <a href="supplier.php?delete=<?= urlencode($row['Supplier_id']) ?>" 
                     class="btn btn-danger btn-sm"
                     onclick="return confirm('Are you sure you want to delete this supplier?')">
                    Delete
                  </a>
                </td>
              </tr>
            <?php endwhile; ?>
          <?php else: ?>
            <tr>
              <td colspan="6" class="text-center">No suppliers found.</td>
            </tr>
          <?php endif; ?>
        </tbody>
      </table>
    </div>

    <a href="http://127.0.0.1:5502/index1.html" class="btn btn-secondary mt-4">Back</a>
  </div>

</main>


<!-- Add Supplier Modal -->
<div class="modal fade" id="addSupplierModal" tabindex="-1" aria-labelledby="addSupplierModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow">
      <div class="modal-header bg-success text-white d-flex align-items-center justify-content-between">
        <h5 class="modal-title mb-0" id="addSupplierModalLabel">Add New Supplier</h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0"
                data-bs-dismiss="modal" aria-label="Close"
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <div class="mb-3">
          <label for="add_Supplier_id" class="form-label">Supplier ID</label>
          <input type="text" name="Supplier_id" class="form-control" id="add_Supplier_id" placeholder="Enter Supplier ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Supplier_name" class="form-label">Supplier Name</label>
          <input type="text" name="Supplier_name" class="form-control" id="add_Supplier_name" placeholder="Enter Supplier Name" required>
        </div>
        <div class="mb-3">
          <label for="add_Contact_No" class="form-label">Contact No</label>
          <input type="text" name="Contact_No" class="form-control" id="add_Contact_No" placeholder="Enter Contact Number" required>
        </div>
        <div class="mb-3">
          <label for="add_Expense_id" class="form-label">Expense ID</label>
          <input type="text" name="Expense_id" class="form-control" id="add_Expense_id" placeholder="Enter Expense ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Fuel_id" class="form-label">Fuel ID</label>
          <input type="text" name="Fuel_id" class="form-control" id="add_Fuel_id" placeholder="Enter Fuel ID" required>
        </div>
      </div>
      <div class="modal-footer border-0 p-3">
        <button type="submit" name="add_supplier" class="btn btn-success w-100">Add Supplier</button>
      </div>
    </form>
  </div>
</div>

<!-- Edit Supplier Modal -->
<div class="modal fade" id="editSupplierModal" tabindex="-1" aria-labelledby="editSupplierModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow-lg">
      <div class="modal-header bg-primary text-white rounded-top d-flex align-items-center justify-content-between">
        <h5 class="modal-title fw-bold" id="editSupplierModalLabel">
          <i class="bi bi-pencil-square"></i> Edit Supplier
        </h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <input type="hidden" name="edit_Supplier_id" id="edit_Supplier_id" value="">

        <div class="mb-3">
          <label for="edit_Supplier_name" class="form-label">Supplier Name</label>
          <input type="text" name="edit_Supplier_name" class="form-control" id="edit_Supplier_name" placeholder="Enter Supplier Name" required>
        </div>

        <div class="mb-3">
          <label for="edit_Contact_No" class="form-label">Contact No</label>
          <input type="text" name="edit_Contact_No" class="form-control" id="edit_Contact_No" placeholder="Enter Contact No" required>
        </div>

        <div class="mb-3">
          <label for="edit_Expense_id" class="form-label">Expense ID</label>
          <input type="text" name="edit_Expense_id" class="form-control" id="edit_Expense_id" placeholder="Enter Expense ID" required>
        </div>

        <div class="mb-3">
          <label for="edit_Fuel_id" class="form-label">Fuel ID</label>
          <input type="text" name="edit_Fuel_id" class="form-control" id="edit_Fuel_id" placeholder="Enter Fuel ID" required>
        </div>
      </div>

      <div class="modal-footer border-0 p-3">
        <button type="submit" name="update_supplier" class="btn btn-primary w-100 py-2 fs-5 rounded-pill">
          <i class="bi bi-save me-1"></i> Update Supplier
        </button>
      </div>
    </form>
  </div>
</div>


<!-- Add Supplier PHP Logic -->
<?php
if (isset($_POST['add_supplier'])) {
  $Supplier_id = $_POST['Supplier_id'];
  $Supplier_name = $_POST['Supplier_name'];
  $Contact_No = $_POST['Contact_No'];
  $Expense_id = $_POST['Expense_id'];
  $Fuel_id = $_POST['Fuel_id'];

  $stmt = $conn->prepare("INSERT INTO supplier (Supplier_id, Supplier_name, Contact_No, Expense_id, Fuel_id) VALUES (?, ?, ?, ?, ?)");
  $stmt->bind_param("sssss", $Supplier_id, $Supplier_name, $Contact_No, $Expense_id, $Fuel_id);

  if ($stmt->execute()) {
    echo "<script>window.location='supplier.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add supplier.</div>";
  }
  $stmt->close();
}
?>

<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>

<script>
  var editSupplierModal = document.getElementById('editSupplierModal');

  editSupplierModal.addEventListener('show.bs.modal', function (event) {
    var button = event.relatedTarget;

    var id = button.getAttribute('data-id');
    var name = button.getAttribute('data-name');
    var contact = button.getAttribute('data-contact');
    var expense = button.getAttribute('data-expense');
    var fuel = button.getAttribute('data-fuel');

    var modal = this;
    modal.querySelector('#edit_Supplier_id').value = id;
    modal.querySelector('#edit_Supplier_name').value = name;
    modal.querySelector('#edit_Contact_No').value = contact;
    modal.querySelector('#edit_Expense_id').value = expense;
    modal.querySelector('#edit_Fuel_id').value = fuel;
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
