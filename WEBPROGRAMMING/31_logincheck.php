<?php

session_start();
include "connect.php";

if (isset($_POST['submit']))
{
    $uname = $_POST['uname'];
    $pword = $_POST['pword'];

    $sql = "SELECT * FROM login";

    $result = mysqli_query($conn, $sql);

    $dbuname = "";
    $dbpword = "";

    while ($row = mysqli_fetch_assoc($result))
    {
        if ($row['username'] == $uname)
        {
            $dbuname = $row['username'];
            $dbpword = $row['password'];
            break;
        }
    }

    if ($dbuname == $uname && $dbpword == $pword)
    {
        $_SESSION["login_user"] = $uname;

        header("Location: welcome.php");
        exit();
    }
    elseif ($dbuname == $uname && $dbpword != $pword)
    {
        header("Location: main.php?msg=Wrong password");
        exit();
    }
    else
    {
        header("Location: main.php?msg=Wrong username and password");
        exit();
    }
}
else
{
    header("Location: main.php");
    exit();
}

?>
