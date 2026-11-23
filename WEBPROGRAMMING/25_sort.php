<?php
// Store student names in an array
$students = array("Rahul", "Anjali", "Kiran", "Meera", "Arjun");

// Display the original array
echo "Original Array:\n";
print_r($students);
echo "<br>";
// Sort the array in ascending order (maintaining index association)
asort($students);
echo "\nSorted in Ascending Order (asort):\n";
print_r($students);
echo "<br>";
// Sort the array in descending order (maintaining index association)
arsort($students);
echo "\nSorted in Descending Order (arsort):\n";
print_r($students);
?>
