<?php
$calificacion = $_REQUEST['calif'];

if ($calificacion == 100) {
    echo "La calificación es $calificacion Excelente";
} elseif ($calificacion > 79 && $calificacion < 100) {
    echo "La calificación es $calificacion Muy bien";
} elseif ($calificacion > 59 && $calificacion < 80) {
    echo "La calificación es $calificacion Bien";
} elseif ($calificacion > 39 && $calificacion < 60) {
    echo "La calificación es $calificacion Mal";
} elseif ($calificacion >= 0 && $calificacion < 40) {
    echo "La calificación es $calificacion Pésimo";
} else {
    echo "Calificación inválida";
}
?>
