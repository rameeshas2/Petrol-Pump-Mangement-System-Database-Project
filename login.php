<?php
// Start the session
session_start();

// Dummy credentials (replace with DB logic in real apps)
$valid_username = 'Rameesha';
$valid_email = 'YOUR_EMAIL_HERE';
$valid_password = 'YOUR_APP_PASSWORD_HERE';

// Check if form is submitted
if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    $entered_user_or_email = $_POST['username'];
    $entered_password = $_POST['password'];

    if (
        ($entered_user_or_email === $valid_username || $entered_user_or_email === $valid_email)
        && $entered_password === $valid_password
    ) {
        $_SESSION['username'] = $valid_username;
        header("Location: http://localhost/proj-db_new_21may/index1.html");
        exit();
    } else {
        $error = "Invalid username/email or password!";
    }
}
?>

<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <meta name="viewport" content="width=device-width, initial-scale=1.0"/>
  <title>PSO Login</title>
  <style>
    * {
      margin: 0;
      padding: 0;
      box-sizing: border-box;
      font-family: 'Segoe UI', Tahoma, Geneva, Verdana, sans-serif;
    }

    body, html {
      height: 100%;
    }

    body {
      background: url('pso.jpg') no-repeat center center/cover;
      display: flex;
      justify-content: center;
      align-items: center;
    }

    .container {
      background: rgba(0, 0, 0, 0.75);
      padding: 40px 30px;
      border-radius: 12px;
      width: 350px;
      text-align: center;
      box-shadow: 0 0 15px rgba(0, 255, 0, 0.2);
    }

    .container img {
      width: 100px;
      height: 100px;
      border-radius: 50%;
      object-fit: cover;
      margin-bottom: 15px;
    }

    .container h2 {
      color: white;
      margin-bottom: 25px;
    }

    .container input {
      width: 100%;
      padding: 10px 15px;
      margin: 10px 0;
      border: none;
      border-radius: 5px;
      font-size: 16px;
    }

    .container input:focus {
      outline: none;
      box-shadow: 0 0 5px #00ff00;
    }

    .login-btn {
      width: 100%;
      padding: 12px;
      background-color: #00b300;
      color: white;
      border: none;
      font-size: 16px;
      border-radius: 5px;
      cursor: pointer;
      margin-top: 10px;
    }

    .login-btn:hover {
      background-color: #009900;
    }

    .forgot-password {
      margin-top: 10px;
      font-size: 13px;
    }

    .forgot-password a {
      color: #00ffcc;
      text-decoration: none;
    }

    .forgot-password a:hover {
      text-decoration: underline;
    }

    .register-link {
      margin-top: 15px;
      font-size: 14px;
      color: white;
    }

    .register-link a {
      color: #00ff00;
      text-decoration: none;
    }

    .register-link a:hover {
      text-decoration: underline;
    }

    .error-msg {
      color: red;
      margin-top: 10px;
    }
  </style>
</head>
<body>

  <div class="container">
    <img src="pso_logo.png" alt="PSO Logo">
    <h2>Login</h2>

    <?php if (isset($error)): ?>
      <div class="error-msg"><?php echo $error; ?></div>
    <?php endif; ?>

    <form method="POST" action="">
      <input type="text" name="username" placeholder="Username or Email" required>
      <input type="password" name="password" placeholder="Password" required>
      <button type="submit" class="login-btn">Login</button>
    </form>

    <div class="forgot-password">
      <a href="http://localhost/proj-db_new_21may/forget_pass.php">Forgot Password?</a>
    </div>

    <div class="register-link">
      Don’t have an account? <a href="http://127.0.0.1:5502/signup.html">Sign Up</a>
    </div>
  </div>

</body>
</html>
