<?php 
$numero = $_REQUEST['num'];
	for ($i=1; $i < 13; $i++) {
		$result = $numero * $i;
		echo "$numero X $i = ".$result;
		echo "<br>";
	}
?>