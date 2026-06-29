<?php
error_reporting(E_ALL);
ini_set('display_errors', 1);

use PHPMailer\PHPMailer\PHPMailer;
use PHPMailer\PHPMailer\Exception;

require 'PHPMailer-6.10.0/src/Exception.php';
require 'PHPMailer-6.10.0/src/PHPMailer.php';
require 'PHPMailer-6.10.0/src/SMTP.php';

$valid_email = 'rameeshashahid2@gmail.com';
$valid_password = 'pdji eoea basl lshc'; // Hardcoded password

$success = "";
$error = "";

if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    $email = $_POST['email'];

    if ($email === $valid_email) {
        $mail = new PHPMailer(true);

try {
    $mail->SMTPDebug = 0; // or 2 for debugging
    $mail->isSMTP();
    $mail->Host = 'smtp.gmail.com';
    $mail->SMTPAuth = true;
    $mail->Username = 'rameeshashahid2@gmail.com'; // important!
    $mail->Password = 'pdji eoea basl lshc'; // app password (no spaces also works)
    $mail->SMTPSecure = PHPMailer::ENCRYPTION_SMTPS;
    // $mail->Port = 465;

    $mail->setFrom('rameeshashahid2@gmail.com', 'PSO Support');
    $mail->addAddress($email);

    $mail->SMTPSecure = PHPMailer::ENCRYPTION_STARTTLS; // Changed from ENCRYPTION_SMTPS
    $mail->Port = 587;                                  // Changed from 465

    $mail->isHTML(false);
    $mail->Subject = 'Your PSO Password Recovery';
    $mail->Body    = "Dear Rameesha,\n\nYour password is: $valid_password\n\nPlease login at: http://localhost/proj-db_new/login.php";

    $mail->send();
    $success = 'Password has been sent to your email!';
} catch (Exception $e) {
    $error = "Failed to send email. Mailer Error: {$mail->ErrorInfo}";
}

    } else {
        $error = "Email not found!";
    }
}
?>

<!DOCTYPE html>
<html lang="en">
<head>
  <meta charset="UTF-8" />
  <title>Forgot Password</title>
  <style>
    .error-msg { color: red; }
    .success-msg { color: green; }
  </style>
</head>
<body>
  <h2>Forgot Password</h2>

  <?php if ($success): ?>
    <div class="success-msg"><?php echo $success; ?></div>
  <?php elseif ($error): ?>
    <div class="error-msg"><?php echo $error; ?></div>
  <?php endif; ?>

  <form method="POST" action="">
    <input type="email" name="email" placeholder="Enter your email" required>
    <button type="submit">Send Password</button>
  </form>
  <a href="login.php">Back to Login</a>
</body>
</html>
