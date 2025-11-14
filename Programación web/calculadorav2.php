<?php
if (isset($_POST['cantidad']) && !isset($_POST['num'])) {
    $cantidad = $_POST['cantidad'];
    echo '
    <form method="POST" action="calculadorav2.php">
        <h3>Ingrese los números:</h3>';
    for ($i = 1; $i <= $cantidad; $i++) {
        echo "<label for='numero$i'>Número $i:</label>";
        echo "<input type='number' name='numeros[]' id='numero$i' step='any' required><br><br>";
    }
    echo '
        <h3>Seleccione la operación que desea realizar:</h3>
        <input type="radio" name="operacion" value="suma" required> Suma<br>
        <input type="radio" name="operacion" value="resta"> Resta<br>
        <input type="radio" name="operacion" value="multiplicacion"> Multiplicación<br><br>
        <button type="submit">Calcular</button>
        <input type="hidden" name="cantidad" value="' . $cantidad . '">
    </form>';
}

if (isset($_POST['numeros']) && isset($_POST['operacion'])) {
    $num = $_POST['numeros'];
    $operacion = $_POST['operacion'];
    $resultado = 0;
    $expresion = "";
    switch ($operacion) {
        case 'suma':
            $resultado = array_sum($num);
            $expresion = implode(" + ", $num);
            echo "<h3>La suma de $expresion es igual a $resultado</h3>";
            break;
        case 'resta':
            $resultado = $num[0];
            $expresion = $num[0];
            for ($i = 1; $i < count($num); $i++) {
                $resultado -= $num[$i];
                $expresion .= " - " . $num[$i];
            }
            echo "<h3>La resta de $expresion es igual a $resultado</h3>";
            break;
        case 'multiplicacion':
            $resultado = 1;
            $expresion = implode(" x ", $num);
            foreach ($num as $numero) {
                $resultado *= $numero;
            }
            echo "<h3>La multiplicación de $expresion es igual a $resultado</h3>";
            break;
        default:
            echo "<h3>Error: Operación no válida.</h3>";
    }
}
?>
