<?php
$d = $_REQUEST['dia'];
$m = $_REQUEST['mes'];
function signo($d, $m) {
    switch ($m) {
        case 1:
            if ($d <= 19) {
                $sig = "Capricornio";
            } else {
                $sig = "Acuario";
            }
            break;
        case 2:
            if ($d <= 18) {
                $sig = "Acuario";
            } else {
                $sig = "Piscis";
            }
            break;
        case 3:
            if ($d <= 20) {
                $sig = "Piscis";
            } else {
                $sig = "Aries";
            }
            break;
        case 4:
            if ($d <= 19) {
                $sig = "Aries";
            } else {
                $sig = "Tauro";
            }
            break;
        case 5:
            if ($d <= 20) {
                $sig = "Tauro";
            } else {
                $sig = "Géminis";
            }
            break;
        case 6:
            if ($d <= 20) {
                $sig = "Géminis";
            } else {
                $sig = "Cáncer";
            }
            break;
        case 7:
            if ($d <= 22) {
                $sig = "Cáncer";
            } else {
                $sig = "Leo";
            }
            break;
        case 8:
            if ($d <= 22) {
                $sig = "Leo";
            } else {
                $sig = "Virgo";
            }
            break;
        case 9:
            if ($d <= 22) {
                $sig = "Virgo";
            } else {
                $sig = "Libra";
            }
            break;
        case 10:
            if ($d <= 22) {
                $sig = "Libra";
            } else {
                $sig = "Escorpio";
            }
            break;
        case 11:
            if ($d <= 21) {
                $sig = "Escorpio";
            } else {
                $sig = "Sagitario";
            }
            break;
        case 12:
            if ($d <= 21) {
                $sig = "Sagitario";
            } else {
                $sig = "Capricornio";
            }
            break;
        default:
            $sig = "Fecha inválida";
            break;
    }
    return $sig;
}
echo "Tu signo zodiacal es: " .signo($d, $m);
?>
