const buttons = document.querySelectorAll('.op-btn');
const resultScreen = document.getElementById('result-screen');
const clearBtn = document.getElementById('clear-btn');

buttons.forEach(button => {
    button.addEventListener('click', async () => {
        const num1 = document.getElementById('num1').value;
        const num2 = document.getElementById('num2').value;
        const op = button.getAttribute('data-op');

        if (num1 === '' || num2 === '') {
            resultScreen.textContent = 'Enter both numbers';
            return;
        }

        // Send numbers to PHP, which runs your C++ program
        const response = await fetch(`calculate.php?num1=${num1}&num2=${num2}&op=${op}`);
        const answer = await response.text();
        resultScreen.textContent = answer;
    });
});

clearBtn.addEventListener('click', () => {
    document.getElementById('num1').value = '';
    document.getElementById('num2').value = '';
    resultScreen.textContent = '0';
});