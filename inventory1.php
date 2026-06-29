
<?php include 'theme-changer.php'; ?>
<?php
include 'db_connect.php';

if ($_SERVER["REQUEST_METHOD"] == "POST" && isset($_POST['order_fuel'])) {
    $fuel_type = $_POST['fuel_type'];
    $price_per_liter = $_POST['price_per_liter'];
    $liters = $_POST['liters'];
    $total_amount = $_POST['total_amount'];

    // Insert into your 'fuel_orders' table or update 'fuel' inventory
    $stmt = $conn->prepare("INSERT INTO fuel_orders (fuel_type, price_per_liter, liters, total_amount) VALUES (?, ?, ?, ?)");
    $stmt->bind_param("sddd", $fuel_type, $price_per_liter, $liters, $total_amount);

    if ($stmt->execute()) {
        echo "<script>alert('Fuel order placed successfully!');</script>";
    } else {
        echo "<script>alert('Failed to place fuel order.');</script>";
    }

    $stmt->close();
    $conn->close();
}
?>


<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Inventory Page</title>
  <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/css/bootstrap.min.css" rel="stylesheet">
  <link href="assets/css/app-style.css" rel="stylesheet"/>
  <link href="assets/css/sidebar-menu.css" rel="stylesheet"/>
  <link href="assets/css/icons.css" rel="stylesheet"/>
  <style>
    body {
      background-color: #212529;
      color: #f8f9fa;
      font-family: "Segoe UI", Tahoma, Geneva, Verdana, sans-serif;
    }
    .table {
    background-color: transparent !important; /* Make table background transparent */
    color: #f8f9fa !important; /* Keep text color light for contrast */
    border: 1px solid #495057 !important; /* Keep border for structure */
  }

  .table thead th {
    background-color: rgba(52, 58, 64, 0.5) !important; /* Slightly translucent header */
    color: #fff !important; /* White text */
    border-bottom: 2px solid #6c757d !important;
  }

  .table tbody tr:hover {
    background-color: rgba(73, 80, 87, 0.3) !important; /* Slightly translucent hover */
  }

  .table td, .table th {
    border-color: #495057 !important;
    vertical-align: middle;
    color: #fff !important; /* White text in table cells */
  }

    .modal-content {
      background-color: #fff;
      color: #212529;
    }
    .modal-header {
      background-color: #17a2b8;
    }
    .modal-header .modal-title, .modal-header .btn-close {
      color: white;
    }
    .form-control {
      background-color: #fff;
      color: #212529;
    }
    .btn-info {
      background-color: #17a2b8;
      border-color: #17a2b8;
    }
    .btn-info:hover {
      background-color: #138496;
      border-color: #117a8b;
    }
    .main-container {
      margin-left: 240px;
      padding: 2rem;
    }

    .modal-content {
    background-color: #ffffff; /* White background */
    color: #000000; /* Black text */
    border-radius: 0.5rem;
    border: 1px solid #dee2e6;
  }

  .modal-header {
    background-color: #f8f9fa; /* Light gray for header */
    color: #000;
    border-bottom: 1px solid #dee2e6;
  }

  .modal-title {
    font-weight: 600;
  }

  .modal-body label {
    color: #000; /* Ensures label text is black */
    }

    .form-control,
    .form-select {
    background-color: #ffffff; /* White input background */
    color: #000000; /* Black text */
    border: 1px solid #ced4da;
    }

    .form-control:focus,
    .form-select:focus {
    border-color: #86b7fe;
    box-shadow: 0 0 0 0.2rem rgba(13, 110, 253, 0.25);
    }

    .btn-info {
    background-color: #17a2b8;
    color: #fff;
    border-color: #17a2b8;
    }

    .btn-info:hover {
    background-color: #138496;
    border-color: #117a8b;
    }
    .modal-header {
      background-color: #17a2b8;
    }

    /* Input fields and dropdowns */
    /* Apply to all input and select fields */
    .form-control,
    .form-select {
    background-color: #ffffff !important; /* Always white */
    color: #000000 !important; /* Always black */
    border: 1px solid #ced4da !important;
    border-radius: 0.375rem;
    padding: 0.5rem 0.75rem;
    box-shadow: none !important;
    }


    /* Consistent focus style */
    .form-control:focus,
    .form-select:focus {
    border-color: #86b7fe;
    box-shadow: 0 0 0 0.2rem rgba(13, 110, 253, 0.25);
    background-color: #ffffff;
    color: #000000;
    }

    /* Inputs and selects: white background, black text */
    .form-control,
    .form-select {
    background-color: #ffffff !important; /* Always white */
    color: #000000 !important; /* Always black */
    border: 1px solid #ced4da !important;
    border-radius: 0.375rem;
    padding: 0.5rem 0.75rem;
    box-shadow: none !important;
    }

    /* Make table grey */
    .table {
    background-color: #dee2e6 !important; /* Grey background */
    color: #fff !important; /* White text for table */
    border-collapse: collapse;
    width: 100%;
    }

    .table th,
    .table td {
    border: 1px solid #ced4da !important; /* Light border to define cells */
    background-color: transparent !important; /* Transparent cells */
    padding: 0.5rem 0.75rem;
    text-align: left;
    color: #fff !important; /* White text in table cells */
    }

    .table thead th {
    background-color: transparent !important; /* Transparent header */
    font-weight: bold;
    color: #fff !important; /* White text in header */
    }

    .white-select {
    background-color: white !important;
    color: black !important;
    }
    /* Target the select element */
    select.form-select,
    select.form-select option {
    background-color: white !important;
    color: black !important;
    }

    /* Optional: Add border color for better visibility */
    select.form-select {
    border: 1px solid #ced4da !important;
    }

    #orderPopup .modal-body h4 {
    color: black;
    }

    #orderFuelModal .btn-close {
    filter: invert(1);
    }

    /* Match bg-theme15 (purple gradient) */
    body.bg-theme15 #sidebar-wrapper {
    background: linear-gradient(to bottom, rgba(92, 74, 255, 0.9), rgba(139, 66, 193, 0.9));
    backdrop-filter: blur(10px);
    -webkit-backdrop-filter: blur(10px);
    border-right: 1px solid rgba(255, 255, 255, 0.1);
    }

    /* Example for bg-theme14 (blue) */
    body.bg-theme14 #sidebar-wrapper {
    background: linear-gradient(to bottom, rgba(0, 123, 255, 0.8), rgba(0, 82, 204, 0.8));
  }

  /* Add more for other themes as needed */
  #sidebar-wrapper .sidebar-menu li a {
    color: #ffffff;
  }

  #sidebar-wrapper .sidebar-menu li a:hover {
    background-color: rgba(255, 255, 255, 0.1);
    border-radius: 6px;
  }


  /* Default theme variables */
  :root {
    --table-bg: transparent;
    --table-border: #495057;
    --table-header-bg: rgba(52, 58, 64, 0.5);
    --table-header-border-bottom: #6c757d;
    --table-row-hover-bg: rgba(73, 80, 87, 0.3);
  }

  /* Override for theme15 (purple gradient) */
  body.bg-theme15 {
    --table-bg: rgba(92, 74, 255, 0.1);
    --table-border: rgba(92, 74, 255, 0.6);
    --table-header-bg: rgba(92, 74, 255, 0.3);
    --table-header-border-bottom: rgba(139, 66, 193, 0.7);
    --table-row-hover-bg: rgba(139, 66, 193, 0.15);
  }

  /* Override for theme14 (blue gradient) */
  body.bg-theme14 {
    --table-bg: rgba(0, 123, 255, 0.1);
    --table-border: rgba(0, 123, 255, 0.6);
    --table-header-bg: rgba(0, 123, 255, 0.3);
    --table-header-border-bottom: rgba(0, 82, 204, 0.7);
    --table-row-hover-bg: rgba(0, 82, 204, 0.15);
  }

  /* Table styling using variables */
  .table {
    background-color: var(--table-bg) !important; /* Use theme background */
    border: 1px solid var(--table-border) !important;
    color: #fff !important; /* White text for table */
  }

  .table thead th {
    background-color: var(--table-header-bg) !important;
    border-bottom: 2px solid var(--table-header-border-bottom) !important;
    color: #fff !important; /* White text in header */
  }

  .table tbody tr:hover {
    background-color: var(--table-row-hover-bg) !important;
  }

  .table td, .table th {
    border-color: var(--table-border) !important;
    color: #fff !important; /* White text in table cells */
  }





  </style>
</head>
<body>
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


  <div class="main-container">
    <h2 class="mb-4">Fuel Inventory Dashboard</h2>

    <!-- Button to open Order Fuel Modal -->
    <button class="btn btn-info mb-3" data-bs-toggle="modal" data-bs-target="#orderFuelModal">Order Fuel</button>

    <!-- Inventory Table -->
    <div class="table-responsive">
      <table class="table table-bordered">
        <thead class="table-dark">
          <tr>
            <th>Fuel ID</th>
            <th>Fuel Type</th>
            <th>Price/Liter</th>
            <th>Stock Available</th>
            <th>Supplier ID</th>
            <th>Transaction ID</th>
            <th>Vehicle ID</th>
          </tr>
        </thead>
        <tbody>
          <?php
          include 'db_connect.php';
          $result = $conn->query("SELECT * FROM fuel");
          if ($result && $result->num_rows > 0):
            while ($row = $result->fetch_assoc()): ?>
              <tr>
                <td><?= htmlspecialchars($row['Fuel_id']) ?></td>
                <td><?= htmlspecialchars($row['Fuel_Type']) ?></td>
                <td><?= htmlspecialchars($row['Price_per_Liter']) ?></td>
                <td><?= htmlspecialchars($row['Stock_Available']) ?></td>
                <td><?= htmlspecialchars($row['Supplier_id']) ?></td>
                <td><?= htmlspecialchars($row['Transaction_id']) ?></td>
                <td><?= htmlspecialchars($row['Vehicle_id']) ?></td>
              </tr>
          <?php endwhile; else: ?>
            <tr><td colspan="7" class="text-center">No fuel data available</td></tr>
          <?php endif; $conn->close(); ?>
        </tbody>
      </table>
    </div>
  </div>

<!-- Order Fuel Modal -->
<div class="modal fade" id="orderFuelModal" tabindex="-1" aria-labelledby="orderFuelModalLabel" aria-hidden="true">
  <div class="modal-dialog">
    <form action="#" method="POST" class="modal-content" onsubmit="return showOrderPopup()">
      <div class="modal-header">
        <h5 class="modal-title" id="orderFuelModalLabel">Order Fuel</h5>
        <button type="button" class="btn-close" data-bs-dismiss="modal" aria-label="Close"></button>
      </div>

      <div class="modal-body">
        <div class="mb-3">
          <label for="fuelType" class="form-label">Fuel Type</label>
            <select class="form-select" name="fuel_type" id="fuelType" required onchange="updatePricePerLiter()">
            <option value="" selected disabled>Select Fuel</option>
            <option value="Petroli" data-price="253">Petrol</option>
            <option value="Diesel" data-price="263">Diesel</option>
            <option value="Hi-octane" data-price="329.88">Hi-octane</option>
          </select>

        </div>

        <div class="mb-3">
          <label for="pricePerLiter" class="form-label">Price per Liter</label>
          <input type="text" class="form-control" id="pricePerLiter" name="price_per_liter" readonly placeholder="Select fuel type first">
        </div>

        <div class="mb-3">
          <label for="liters" class="form-label">Liters Ordered</label>
          <input type="number" class="form-control" id="liters" name="liters" min="1" step="0.01" required oninput="calculateTotal()">
        </div>

        <div class="mb-3">
          <label for="totalAmount" class="form-label">Total Amount</label>
          <input type="text" class="form-control" id="totalAmount" name="total_amount" readonly placeholder="Calculated automatically">
        </div>
      </div>

      <div class="modal-footer">
        <button type="submit" name="order_fuel" class="btn btn-info">Place Order</button>
        <button type="button" class="btn btn-secondary" data-bs-dismiss="modal">Cancel</button>
      </div>
    </form>
  </div>
</div>

<div class="modal fade" id="orderPopup" tabindex="-1" aria-labelledby="orderPopupLabel" aria-hidden="true">
  <div class="modal-dialog modal-dialog-centered">
    <div class="modal-content text-center p-4">
      <div class="modal-body">
        <h4 class="mb-0">Order in process...</h4>
      </div>
    </div>
  </div>
</div>

<script>
function showOrderPopup() {
  const modal = new bootstrap.Modal(document.getElementById('orderPopup'));
  modal.show();

  // Optional: Close modal after few seconds (for effect)
  setTimeout(() => {
    modal.hide();
  }, 2000);

  return false; // Prevent actual form submission
}
</script>

<script>
function updatePricePerLiter() {
  const fuelType = document.getElementById('fuelType');
  const selectedOption = fuelType.options[fuelType.selectedIndex];
  const price = selectedOption.getAttribute('data-price');
  document.getElementById('pricePerLiter').value = price;
  calculateTotal();
}

function calculateTotal() {
  const price = parseFloat(document.getElementById('pricePerLiter').value) || 0;
  const liters = parseFloat(document.getElementById('liters').value) || 0;
  document.getElementById('totalAmount').value = (price * liters).toFixed(2);
}

function showOrderPopup() {
  const modal = new bootstrap.Modal(document.getElementById('orderPopup'));
  modal.show();

  // Optional: hide modal after 2 seconds
  setTimeout(() => {
    modal.hide();
  }, 2000);

  return false; // Prevent form submission
}
</script>


<script>
  function updatePricePerLiter() {
    const fuelSelect = document.getElementById('fuelType');
    const selectedOption = fuelSelect.options[fuelSelect.selectedIndex];
    const price = selectedOption.getAttribute('data-price') || '';
    document.getElementById('pricePerLiter').value = price;
    calculateTotal();
  }

  function calculateTotal() {
    const price = parseFloat(document.getElementById('pricePerLiter').value);
    const liters = parseFloat(document.getElementById('liters').value);
    const totalField = document.getElementById('totalAmount');
    if (!isNaN(price) && !isNaN(liters)) {
      const total = (price * liters).toFixed(2);
      totalField.value = total;
    } else {
      totalField.value = '';
    }
  }

  function validateOrder() {
    const fuelType = document.getElementById('fuelType').value;
    const liters = document.getElementById('liters').value;
    if (!fuelType) {
      alert('Please select a fuel type.');
      return false;
    }
    if (liters <= 0 || isNaN(liters)) {
      alert('Please enter a valid amount of liters.');
      return false;
    }
    return true;
  }
</script>

  <script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.0/dist/js/bootstrap.bundle.min.js"></script>


</body>
</html>