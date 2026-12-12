<?php
session_start();
?>

<html>
<body>

<h1 align="center">Welcome</h1>

<h1 align="center">

<?php
if (isset($_SESSION['login_user']))
{
    echo htmlspecialchars($_SESSION['login_user']);
}
else
{
    echo "Please login first.";
}
?>

</h1>

</body>
</html>
