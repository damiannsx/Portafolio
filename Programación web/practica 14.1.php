<?php
function calcularHerencia($herenciaT, $num_hijos) {
    if ($num_hijos == 0) {
        $comision = $herenciaT * 0.05;
        $conyugeH = $herenciaT - $comision;
        $hijosH = 0;
    } else {
        $comision = $herenciaT * 0.03;
        $conyugeH = ($herenciaT - $comision) / 2;
        $hijosH = ($herenciaT - $comision) / 2 / $num_hijos;
    }

    return [
        'total_herencia' => $herenciaT,
        'conyuge_herencia' => $conyugeH,
        'hijos_herencia' => $hijosH,
        'comision_notario' => $comision
    ];
}

$herenciaT = 100000;
$num_hijos = 2;

$resultado = calcularHerencia($herenciaT, $num_hijos);

echo "Herencia Total: " . $resultado['total_herencia'];
echo "<br>"."Herencia Cónyuge: ". $resultado['conyuge_herencia'];
echo "<br>"."Herencia por Hijo: ". $resultado['hijos_herencia'];
echo "<br>"."Comisión Notario: ". $resultado['comision_notario'];
?>
