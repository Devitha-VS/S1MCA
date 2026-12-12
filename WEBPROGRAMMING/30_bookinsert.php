<html>
<head>
<title>Book Information</title>
</head>

<body align="center">

<h2>Enter Book Details</h2>

<form method="POST" action="">

Book Number:
<input type="number" name="book_no" required><br><br>

Title:
<input type="text" name="title" required><br><br>

Author:
<input type="text" name="author" required><br><br>

Edition:
<input type="text" name="edition" required><br><br>

Publisher:
<input type="text" name="publisher" required><br><br>

<input type="submit" name="submit" value="Submit">

</form>

<?php

include("connection.php");

if(isset($_POST['submit']))
{
    $book_no = $_POST['book_no'];
    $title = $_POST['title'];
    $author = $_POST['author'];
    $edition = $_POST['edition'];
    $publisher = $_POST['publisher'];

    $sql = "INSERT INTO book_details
    (book_no, title, author, edition, publisher)
    VALUES ('$book_no', '$title', '$author',
    '$edition', '$publisher')";

    if(mysqli_query($conn, $sql))
    {
        echo "<h3>Book details inserted successfully!</h3>";
    }
    else
    {
        echo "Error: " . mysqli_error($conn);
    }
}

?>

<br><br>

<a href="display.php">Display Book Details</a>

</body>
</html>
