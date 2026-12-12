<html>
<head>
<title>Display Book Details</title>
</head>

<body align="center">

<h2>BOOK DETAILS</h2>

<?php

include("connection.php");

$sql = "SELECT * FROM book_details";

$result = mysqli_query($conn, $sql);

echo "<table border='1' align='center' cellpadding='10'>";

echo "<tr>
<th>Book Number</th>
<th>Title</th>
<th>Author</th>
<th>Edition</th>
<th>Publisher</th>
</tr>";

while($row = mysqli_fetch_assoc($result))
{
    echo "<tr>";

    echo "<td>".$row['book_no']."</td>";
    echo "<td>".$row['title']."</td>";
    echo "<td>".$row['author']."</td>";
    echo "<td>".$row['edition']."</td>";
    echo "<td>".$row['publisher']."</td>";

    echo "</tr>";
}

echo "</table>";

mysqli_close($conn);

?>

<br><br>

<a href="insert.php">Add Another Book</a>

</body>
</html>
