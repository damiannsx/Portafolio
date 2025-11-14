<?php
	$num1 = $_POST['num1'];
	$num2 = $_POST['num2'];
	$operacion = $_POST['operacion'];

	switch ($operacion) {
	    case "suma":
	        $resultado = $num1 + $num2;
	        echo "<p>Suma: $num1 + $num2 = $resultado</p>";
	        break;

	    case "resta":
	        $resultado = $num1 - $num2;
	        echo "<p>Resta: $num1 - $num2 = $resultado</p>";
	        break;

	    case "multiplicacion":
	        $resultado = $num1 * $num2;
	        echo "<p>Multiplicación: $num1 * $num2 = $resultado</p>";
	        break;

	    case "division":
	        if ($num2 != 0) {
	            $resultado = $num1 / $num2;
	            echo "<p>División: $num1 / $num2 = $resultado</p>";
	        } else {
	            echo "<p>División: No se puede dividir por cero</p>";
	        }
	        break;

	    default:
	        echo "<p>Operación no válida</p>";
	}
?>
