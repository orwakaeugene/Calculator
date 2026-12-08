<?php
if (isset($_GET['num1'], $_GET['num2'], $_GET['op'])) {
    // escapeshellarg prevents malicious commands from being injected
    $num1 = escapeshellarg($_GET['num1']);
    $num2 = escapeshellarg($_GET['num2']);
    $op   = escapeshellarg($_GET['op']);

    // Run your compiled C++ executable
    $output = shell_exec("calc.exe $num1 $num2 $op");
    echo $output;
} else {
    echo "Missing inputs";
}
?>