<html>
<head>
    <title>Student Details</title>
</head>

<body align="center">

<h2>Details of Student</h2>

<form method="POST" action="<?php echo $_SERVER['PHP_SELF']; ?>">

Name: <input type="text" name="name"><br><br>

Email id: <input type="email" name="mail"><br><br>

Address: <textarea rows="4" name="adrs"></textarea><br><br>

Gender:
M <input type="radio" value="M" name="gender">
F <input type="radio" value="F" name="gender"><br><br>

DOB: <input type="date" name="dob"><br><br>

<input type="submit" value="Submit">

</form>

<?php

if ($_SERVER["REQUEST_METHOD"] == "POST") {

    $name = $_POST["name"];
    $mail = $_POST["mail"];
    $adrs = $_POST["adrs"];
    $gen = $_POST["gender"];
    $dob = $_POST["dob"];

    echo "<br><br><b>DETAILS:</b><br><br>";

    echo "Name: $name <br>";
    echo "Email ID: $mail <br>";
    echo "Address: $adrs <br>";
    echo "Gender: $gen <br>";
    echo "D.O.B: $dob";

}

?>

</body>
</html>
