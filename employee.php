<?php include 'db_connect.php'; ?>

<?php
// Delete employee logic
if (isset($_GET['delete_id'])) {
  $Employee_id = $_GET['delete_id'];

  $stmt = $conn->prepare("DELETE FROM employee WHERE Employee_id = ?");
  $stmt->bind_param("s", $Employee_id);

  if ($stmt->execute()) {
    header("Location: employee.php");
    exit;
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to delete employee record.</div>";
  }

  $stmt->close();
}

// Add employee logic
if (isset($_POST['add_employee'])) {
  $Employee_id = $_POST['Employee_id'];
  $Name = $_POST['Name'];
  $Role = $_POST['Role'];
  $Shift_Time = $_POST['Shift_Time'];
  $Salary = $_POST['Salary'];
  $Transaction_id = $_POST['Transaction_id'];
  $Expense_id = $_POST['Expense_id'];

  $stmt = $conn->prepare("INSERT INTO employee (Employee_id, Name, Role, Shift_Time, Salary, Transaction_id, Expense_id) VALUES (?, ?, ?, ?, ?, ?, ?)");
  $stmt->bind_param("sssssss", $Employee_id, $Name, $Role, $Shift_Time, $Salary, $Transaction_id, $Expense_id);

  if ($stmt->execute()) {
    echo "<script>window.location='employee.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to add employee record.</div>";
  }

  $stmt->close();
}

// Update employee logic
if (isset($_POST['update_employee'])) {
  $Employee_id = $_POST['edit_Employee_id'];
  $Name = $_POST['edit_Name'];
  $Role = $_POST['edit_Role'];
  $Shift_Time = $_POST['edit_Shift_Time'];
  $Salary = $_POST['edit_Salary'];
  $Transaction_id = $_POST['edit_Transaction_id'];
  $Expense_id = $_POST['edit_Expense_id'];

  $stmt = $conn->prepare("UPDATE employee SET Name=?, Role=?, Shift_Time=?, Salary=?, Transaction_id=?, Expense_id=? WHERE Employee_id=?");
  $stmt->bind_param("sssdsss", $Name, $Role, $Shift_Time, $Salary, $Transaction_id, $Expense_id, $Employee_id);

  if ($stmt->execute()) {
    echo "<script>window.location='employee.php';</script>";
  } else {
    echo "<div class='alert alert-danger text-center'>Failed to update employee record.</div>";
  }

  $stmt->close();
}

// Fetch all employees
$sql = "SELECT * FROM employee";
$result = mysqli_query($conn, $sql);
if (!$result) {
  die("Error: " . mysqli_error($conn));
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
  <title>Employee Page </title>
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
 <style>

    
    .modal-body .form-control {
  color: #212529 !important;
  background-color: #fff !important;
  border: 1px solid #ced4da !important;
}

.modal-body .form-control::placeholder {
  color:rgb(125, 112, 108) !important;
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

<!-- <nav class="navbar navbar-expand-lg navbar-dark fixed-top">
  <div class="container-fluid">
    <a class="navbar-brand" href="http://127.0.0.1:5500/index.html">Fuel Station Management</a>
  </div>
</nav> -->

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
    <h3>Employee Information</h3>
    <button class="btn btn-success" data-bs-toggle="modal" data-bs-target="#addEmployeeModal">+ Add Employee</button>
  </div>

  <div class="table-responsive">
    <table class="table table-bordered">
      <thead class="table-dark">
        <tr>
          <th>Employee ID</th>
          <th>Name</th>
          <th>Role</th>
          <th>Shift Time</th>
          <th>Salary</th>
          <th>Transaction ID</th>
          <th>Expense ID</th>
          <th>Actions</th>
        </tr>
      </thead>
      <tbody>
        <?php
        $conn = mysqli_connect("localhost:3307", "root", "", "gas_station");  // Change DB details

        if (!$conn) {
          die("Connection failed: " . mysqli_connect_error());
        }

        $query = "SELECT Employee_id, Name, Role, Shift_Time, Salary, Transaction_id, Expense_id FROM employee";
        $result = mysqli_query($conn, $query);

        if (mysqli_num_rows($result) > 0) {
          while ($employee = mysqli_fetch_assoc($result)) {
            echo "<tr>
              <td>{$employee['Employee_id']}</td>
              <td>{$employee['Name']}</td>
              <td>{$employee['Role']}</td>
              <td>{$employee['Shift_Time']}</td>
              <td>{$employee['Salary']}</td>
              <td>{$employee['Transaction_id']}</td>
              <td>{$employee['Expense_id']}</td>
              <td>
                <button 
                  class='btn btn-primary btn-sm edit-btn' 
                  data-id='{$employee['Employee_id']}'
                  data-name='{$employee['Name']}'
                  data-role='{$employee['Role']}'
                  data-shift='{$employee['Shift_Time']}'
                  data-salary='{$employee['Salary']}'
                  data-transaction='{$employee['Transaction_id']}'
                  data-expense='{$employee['Expense_id']}'
                  data-bs-toggle='modal' 
                  data-bs-target='#editEmployeeModal'>Edit</button>
                <a href='employee.php?delete_id={$employee['Employee_id']}' 
                   class='btn btn-danger btn-sm' 
                   onclick=\"return confirm('Are you sure you want to delete this employee?')\">Delete</a>
              </td>
            </tr>";
          }
        } else {
          echo "<tr><td colspan='8' class='text-center'>No employees found</td></tr>";
        }

        // mysqli_close($conn);
        ?>
      </tbody>
    </table>
  </div>

  <a href="http://127.0.0.1:5501/index1.html" class="btn btn-secondary mt-4">Back</a>
</div>

</main>
<!-- Add Employee Modal -->
<div class="modal fade" id="addEmployeeModal" tabindex="-1" aria-labelledby="addEmployeeModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow">
      <div class="modal-header bg-success text-white">
        <h5 class="modal-title" id="addEmployeeModalLabel">Add New Employee</h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
                data-bs-dismiss="modal" aria-label="Close" 
                style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>

      <div class="modal-body p-4">
        <div class="mb-3">
          <label for="add_Employee_id" class="form-label">Employee ID</label>
          <input type="text" name="Employee_id" class="form-control" id="add_Employee_id" placeholder="Enter Employee ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Name" class="form-label">Name</label>
          <input type="text" name="Name" class="form-control" id="add_Name" placeholder="Enter Name" required>
        </div>
        <div class="mb-3">
          <label for="add_Role" class="form-label">Role</label>
          <input type="text" name="Role" class="form-control" id="add_Role" placeholder="Enter Role" required>
        </div>
        <div class="mb-3">
          <label for="add_Shift_Time" class="form-label">Shift Time</label>
          <input type="text" name="Shift_Time" class="form-control" id="add_Shift_Time" placeholder="e.g. Night, Day, Full-time" required>
        </div>
        <div class="mb-3">
          <label for="add_Salary" class="form-label">Salary</label>
          <input type="number" name="Salary" class="form-control" id="add_Salary" placeholder="Enter Salary" required step="0.01" min="0">
        </div>
        <div class="mb-3">
          <label for="add_Transaction_id" class="form-label">Transaction ID</label>
          <input type="text" name="Transaction_id" class="form-control" id="add_Transaction_id" placeholder="Enter Transaction ID" required>
        </div>
        <div class="mb-3">
          <label for="add_Expense_id" class="form-label">Expense ID</label>
          <input type="text" name="Expense_id" class="form-control" id="add_Expense_id" placeholder="Enter Expense ID" required>
        </div>
      </div>

      <div class="modal-footer border-0 p-3">
        <button type="submit" name="add_employee" class="btn btn-success w-100">Add Employee</button>
      </div>
    </form>
  </div>
</div>

<!-- Edit Employee Modal -->
<div class="modal fade" id="editEmployeeModal" tabindex="-1" aria-labelledby="editEmployeeModalLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <form action="" method="POST" class="modal-content border-0 rounded-3 shadow-lg">
      <div class="modal-header bg-primary text-white rounded-top">
        <h5 class="modal-title fw-bold" id="editEmployeeModalLabel">
          <i class="bi bi-pencil-square"></i> Edit Employee
        </h5>
        <button type="button" class="btn text-white fw-bold p-0 m-0" 
              data-bs-dismiss="modal" aria-label="Close" 
              style="background: transparent; border: none; font-size: 1.5rem; line-height: 1;">
          &times;
        </button>
      </div>
      <div class="modal-body p-4">
        <div class="form-floating mb-3">
          <label for="edit_Employee_id">Employee ID</label>
          <input type="text" name="edit_Employee_id" class="form-control" id="edit_Employee_id" placeholder="Employee ID" readonly value="E000001">
        </div>
        <div class="form-floating mb-3">
          <label for="edit_Name">Name</label>
          <input type="text" name="edit_Name" class="form-control" id="edit_Name" placeholder="Name" required value="Tayab Ali">
        </div>
        <div class="form-floating mb-3">
          <label for="edit_Role">Role</label>
          <input type="text" name="edit_Role" class="form-control" id="edit_Role" placeholder="Role" required value="Manager">
        </div>
        <div class="form-floating mb-3">
          <label for="edit_Shift_Time">Shift Time</label>
          <input type="text" name="edit_Shift_Time" class="form-control" id="edit_Shift_Time" placeholder="Shift Time" required value="Full-time">
        </div>
        <div class="form-floating mb-3">
          <label for="edit_Salary">Salary</label>
          <input type="number" name="edit_Salary" class="form-control" id="edit_Salary" placeholder="Salary" required value="50000.00" step="0.01" min="0">
        </div>
      </div>
      <div class="modal-footer border-0 p-3">
        <button type="submit" name="update_employee" class="btn btn-primary w-100 py-2 fs-5 rounded-pill">
          <i class="bi bi-save me-1"></i> Save Changes
        </button>
      </div>
    </form>
  </div>
</div>

<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>
<script src="https://code.jquery.com/jquery-3.6.0.min.js"></script>

<script>
$(document).ready(function(){
  $('.edit-btn').click(function(){
    const id = $(this).data('id');
    const name = $(this).data('name');
    const role = $(this).data('role');
    const shift = $(this).data('shift');
    const salary = $(this).data('salary');
    const transaction = $(this).data('transaction');
    const expense = $(this).data('expense');

    $('#edit_Employee_id').val(id);
    $('#edit_Name').val(name);
    $('#edit_Role').val(role);
    $('#edit_Shift_Time').val(shift);
    $('#edit_Salary').val(salary);
    $('#edit_Transaction_id').val(transaction);
    $('#edit_Expense_id').val(expense);
  });
});
</script>

<script src="assets/js/jquery.min.js"></script>
<script src="assets/js/sidebar-menu.js"></script>
<script src="assets/js/app-script.js"></script>


</body>
</html>
<?php mysqli_close($conn); ?>
