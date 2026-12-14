// БАЗА РЕШЁННЫХ ЗАДАЧ C++ PILOT
// Каждый блок начинается строкой "// <текст задачи>" и содержит решение.
// Можно дописывать свои задачи в конец файла — расширение подхватит их после
// команды "C++ Pilot: Перечитать базу задач".
//
// 1. Сумма 1/1 + 1/4 + 1/9 + ... + 1/n^2
int n1;
cin >> n1;
double sum1 = 0;
for (int i = 1; i <= n1; i++) sum1 += 1.0 / (i * i);
cout << sum1 << endl;

// 2. Сумма 1 + 1/3 + 1/5 + ... + 1/(2n-1)
int n2;
cin >> n2;
double sum2 = 0;
for (int i = 1; i <= n2; i++) sum2 += 1.0 / (2 * i - 1);
cout << sum2 << endl;

// 3. Сумма 1 + 4/3 + 9/5 + ... + n^2/(2n-1)
int n3;
cin >> n3;
double sum3 = 0;
for (int i = 1; i <= n3; i++) sum3 += (double)(i * i) / (2 * i - 1);
cout << sum3 << endl;

// 4. Сумма sin(0.3) + sin(0.6) + ... + sin(0.3n)
int n4;
cin >> n4;
double sum4 = 0;
for (int i = 1; i <= n4; i++) sum4 += sin(0.3 * i);
cout << sum4 << endl;

// 5. Трёхзначные числа, которые при делении на 4 дают остаток 2, при делении на 5 — остаток 3, а на 3 делятся без остатка
for (int i = 100; i <= 999; i++) {
    if (i % 4 == 2 && i % 5 == 3 && i % 3 == 0) cout << i << " ";
}
cout << endl;

// 6. Двузначные числа, кратные 4, у которых сумма цифр тоже кратна 4
for (int i = 10; i <= 99; i++) {
    if (i % 4 == 0 && (i / 10 + i % 10) % 4 == 0) cout << i << " ";
}
cout << endl;

// 7. Последовательность чисел, оканчивающаяся 0: количество чисел, кратных 3 и оканчивающихся на 1
int x7, count7 = 0;
while (cin >> x7 && x7 != 0) {
    if (x7 % 3 == 0 && abs(x7) % 10 == 1) count7++;
}
cout << count7 << endl;

// 8. Последовательность чисел до 0: сумма положительных чётных чисел
int x8, sum8 = 0;
while (cin >> x8 && x8 != 0) {
    if (x8 > 0 && x8 % 2 == 0) sum8 += x8;
}
cout << sum8 << endl;

// 9. Последовательность до 0: произведение чисел, стоящих на чётных местах
int x9, idx9 = 0;
long long prod9 = 1;
while (cin >> x9 && x9 != 0) {
    idx9++;
    if (idx9 % 2 == 0) prod9 *= x9;
}
cout << prod9 << endl;

// 10. Последовательность до 0: минимальное и максимальное число
int x10, first10 = 1;
int min10 = 0, max10 = 0;
while (cin >> x10 && x10 != 0) {
    if (first10) { min10 = max10 = x10; first10 = 0; }
    else {
        if (x10 < min10) min10 = x10;
        if (x10 > max10) max10 = x10;
    }
}
cout << min10 << " " << max10 << endl;

// 11. Последовательность из 10 целых чисел: количество чётных положительных и количество нечётных отрицательных
int pos11 = 0, neg11 = 0;
for (int i = 0; i < 10; i++) {
    int v11;
    cin >> v11;
    if (v11 > 0 && v11 % 2 == 0) pos11++;
    if (v11 < 0 && v11 % 2 != 0) neg11++;
}
cout << pos11 << " " << neg11 << endl;

// 12. Символы до точки: количество символов 'b' и количество цифр '5'
char ch12;
int cb12 = 0, c5_12 = 0;
while (cin >> ch12 && ch12 != '.') {
    if (ch12 == 'b') cb12++;
    if (ch12 == '5') c5_12++;
}
cout << cb12 << " " << c5_12 << endl;

// 13. Символы до точки: количество строчных латинских букв и количество цифр
char ch13;
int letters13 = 0, digits13 = 0;
while (cin >> ch13 && ch13 != '.') {
    if (ch13 >= 'a' && ch13 <= 'z') letters13++;
    if (ch13 >= '0' && ch13 <= '9') digits13++;
}
cout << letters13 << " " << digits13 << endl;

// 14. Бомбермен: прочность стены D, бомба наносит 15 урона. Сколько бомб нужно и какой остаток прочности
int d14;
cin >> d14;
int bombs14 = 0;
while (d14 > 0) {
    bombs14++;
    d14 -= 15;
}
if (d14 < 0) d14 = 0;
cout << bombs14 << " " << d14 << endl;

// 15. Doom: у демона здоровье d и у игрока патроны a. Выстрел тратит 5 патронов и снимает 2 здоровья, если патронов меньше 5 — тратится 1 патрон и снимается 1 здоровье
int a15, d15;
cin >> a15 >> d15;
int shots15 = 0;
while (d15 > 0 && a15 > 0) {
    shots15++;
    if (a15 >= 5) {
        a15 -= 5;
        d15 -= 2;
    } else {
        a15 = 0;
        d15 -= 1;
    }
}
if (d15 < 0) d15 = 0;
cout << shots15 << " " << d15 << endl;

// 16. Халк: ярость r, каждый удар добавляет 13. Использовать do while: сколько ударов до ярости не меньше 150
int r16;
cin >> r16;
int hits16 = 0;
do {
    hits16++;
    r16 += 13;
} while (r16 < 150);
cout << hits16 << " " << r16 << endl;

// 17. Пак-Ман: энергия e, полный проход тратит 9 энергии и даёт 5 очков. Сколько полных проходов и сколько очков
int e17;
cin >> e17;
int score17 = 0, passes17 = 0;
while (e17 >= 9) {
    e17 -= 9;
    score17 += 5;
    passes17++;
}
cout << passes17 << " " << score17 << " " << e17 << endl;

// 18. Тетрис: каждая фигура даёт 120 очков, каждая пятая фигура дополнительно 300 очков. Сколько фигур до 1000 очков
int s18 = 0, pieces18 = 0;
while (s18 < 1000) {
    pieces18++;
    s18 += 120;
    if (pieces18 % 5 == 0) s18 += 300;
}
cout << pieces18 << " " << s18 << endl;

// 19. Змейка: длина змейки l, яблоко увеличивает её на 2. Сколько яблок до длины не меньше 20
int l19;
cin >> l19;
int eaten19 = 0;
while (l19 < 20) {
    eaten19++;
    l19 += 2;
}
cout << eaten19 << " " << l19 << endl;

// 20. НОД двух чисел по алгоритму Евклида
int a20, b20;
cin >> a20 >> b20;
while (b20 != 0) {
    int temp20 = b20;
    b20 = a20 % b20;
    a20 = temp20;
}
cout << a20 << endl;

// 21. Проверить, является ли число палиндромом
int num21;
cin >> num21;
int temp21 = num21, rev21 = 0;
while (temp21 > 0) {
    rev21 = rev21 * 10 + temp21 % 10;
    temp21 /= 10;
}
if (rev21 == num21) cout << "YES" << endl;
else cout << "NO" << endl;

// 22. Минимальная и максимальная цифра числа (do while)
int num22;
cin >> num22;
int temp22 = abs(num22);
int mn22 = 9, mx22 = 0;
do {
    int d22 = temp22 % 10;
    if (d22 < mn22) mn22 = d22;
    if (d22 > mx22) mx22 = d22;
    temp22 /= 10;
} while (temp22 > 0);
cout << mn22 << " " << mx22 << endl;

// 23. Совершенные числа от 1 до 100
for (int i = 1; i <= 100; i++) {
    int sum23 = 0;
    for (int j = 1; j < i; j++) {
        if (i % j == 0) sum23 += j;
    }
    if (sum23 == i) cout << i << " ";
}
cout << endl;

// 24. Проверить, является ли число простым
int num24;
cin >> num24;
bool prime24 = num24 > 1;
for (int i = 2; i * i <= num24; i++) {
    if (num24 % i == 0) {
        prime24 = false;
        break;
    }
}
if (prime24) cout << "YES" << endl;
else cout << "NO" << endl;

// 25. Наименьший делитель числа, больший единицы
int num25;
cin >> num25;
int div25 = num25;
for (int i = 2; i <= num25; i++) {
    if (num25 % i == 0) {
        div25 = i;
        break;
    }
}
cout << div25 << endl;

// 26. Факториал числа n
int n26;
cin >> n26;
long long fact26 = 1;
for (int i = 2; i <= n26; i++) fact26 *= i;
cout << fact26 << endl;

// 27. Сумма чисел от 1 до 100
int sum27 = 0;
for (int i = 1; i <= 100; i++) sum27 += i;
cout << sum27 << endl;

// 28. Вывести все числа от 1 до n
int n28;
cin >> n28;
for (int i = 1; i <= n28; i++) cout << i << " ";
cout << endl;

// 29. Вывести числа от n до 1 в обратном порядке
int n29;
cin >> n29;
for (int i = n29; i >= 1; i--) cout << i << " ";
cout << endl;

// 30. Вывести все чётные числа от 1 до n
int n30;
cin >> n30;
for (int i = 2; i <= n30; i += 2) cout << i << " ";
cout << endl;

// 31. Количество цифр в числе
int num31;
cin >> num31;
int cnt31 = 0;
int temp31 = abs(num31);
while (temp31 > 0) {
    cnt31++;
    temp31 /= 10;
}
cout << cnt31 << endl;

// 32. Сумма цифр числа
int num32;
cin >> num32;
int sum32 = 0;
int temp32 = abs(num32);
while (temp32 > 0) {
    sum32 += temp32 % 10;
    temp32 /= 10;
}
cout << sum32 << endl;

// 33. Перевернуть число: 123 -> 321
int num33;
cin >> num33;
int rev33 = 0;
int temp33 = abs(num33);
while (temp33 > 0) {
    rev33 = rev33 * 10 + temp33 % 10;
    temp33 /= 10;
}
cout << rev33 << endl;

// 34. Числа Фибоначчи до n
int n34;
cin >> n34;
int a34 = 0, b34 = 1;
while (a34 <= n34) {
    cout << a34 << " ";
    int next34 = a34 + b34;
    a34 = b34;
    b34 = next34;
}
cout << endl;

// 35. Степени двойки, не превосходящие n
int n35;
cin >> n35;
int p35 = 1;
while (p35 <= n35) {
    cout << p35 << " ";
    p35 *= 2;
}
cout << endl;

// 36. Арифметическая прогрессия: первый член a, шаг d, количество n. Найти сумму
int a36, d36, n36;
cin >> a36 >> d36 >> n36;
int sum36 = 0;
int term36 = a36;
for (int i = 1; i <= n36; i++) {
    sum36 += term36;
    term36 += d36;
}
cout << sum36 << endl;

// 37. Восемь репульсоров: первый работает 2 минуты, каждый следующий на 1 минуту дольше. Вывести время каждого и общее время
int total37 = 0;
int t37 = 2;
for (int i = 1; i <= 8; i++) {
    cout << t37 << " ";
    total37 += t37;
    t37 += 1;
}
cout << endl << total37 << endl;

// 38. Вклад S под p процентов годовых. Через сколько лет вклад достигнет цели
double s38, target38;
double p38;
cin >> s38 >> p38 >> target38;
int years38 = 0;
while (s38 < target38) {
    s38 += s38 * p38 / 100.0;
    years38++;
}
cout << years38 << endl;

// 39. Сколько раз нужно разделить число на 2, чтобы получить 1
int n39;
cin >> n39;
int steps39 = 0;
while (n39 > 1) {
    n39 /= 2;
    steps39++;
}
cout << steps39 << endl;

// 40. Contra: жизней 3, каждое попадание отнимает 1. Сколько попаданий выдержит игрок
int lives40 = 3;
int hits40 = 0;
while (lives40 > 0) {
    lives40--;
    hits40++;
}
cout << hits40 << endl;

// 41. Понг: скорость мяча v, каждое столкновение уменьшает её на 3. Сколько столкновений до остановки
int v41;
cin >> v41;
int bounces41 = 0;
while (v41 > 0) {
    v41 -= 3;
    bounces41++;
}
if (v41 < 0) v41 = 0;
cout << bounces41 << " " << v41 << endl;

// 42. Принц Персии: первый рывок выполняется обязательно, затем рывки идут пока хватает выносливости. Каждый рывок тратит 6 единиц
int st42;
cin >> st42;
int dashes42 = 0;
if (st42 >= 6) {
    st42 -= 6;
    dashes42 = 1;
} else {
    st42 = 0;
}
while (st42 >= 6) {
    st42 -= 6;
    dashes42++;
}
cout << dashes42 << " " << st42 << endl;

// 43. Портал: первый телепорт обязателен и тратит 7 магии, дальше телепорты пока магии хватает на полный
int m43;
cin >> m43;
int tp43 = 0;
if (m43 >= 7) {
    m43 -= 7;
    tp43 = 1;
} else {
    m43 = 0;
}
while (m43 >= 7) {
    m43 -= 7;
    tp43++;
}
cout << tp43 << " " << m43 << endl;

// 44. Среднее арифметическое последовательности чисел, оканчивающейся 0
int x44, sum44 = 0, cnt44 = 0;
while (cin >> x44 && x44 != 0) {
    sum44 += x44;
    cnt44++;
}
if (cnt44 > 0) cout << (double)sum44 / cnt44 << endl;
else cout << 0 << endl;

// 45. Последовательность до 0: количество положительных и количество отрицательных чисел
int x45, pos45 = 0, neg45 = 0;
while (cin >> x45 && x45 != 0) {
    if (x45 > 0) pos45++;
    else neg45++;
}
cout << pos45 << " " << neg45 << endl;

// 46. Максимальное число в последовательности, оканчивающейся 0
int x46, max46 = 0, first46 = 1;
while (cin >> x46 && x46 != 0) {
    if (first46 || x46 > max46) {
        max46 = x46;
        first46 = 0;
    }
}
cout << max46 << endl;

// 47. Строка символов до точки: количество гласных латинских букв
char ch47;
int vowels47 = 0;
while (cin >> ch47 && ch47 != '.') {
    if (ch47 == 'a' || ch47 == 'e' || ch47 == 'i' || ch47 == 'o' || ch47 == 'u') vowels47++;
}
cout << vowels47 << endl;

// 48. Таблица умножения от 1 до 9
for (int i = 1; i <= 9; i++) {
    for (int j = 1; j <= 9; j++) cout << i * j << " ";
    cout << endl;
}

// 49. Сумма квадратов чисел от 1 до n
int n49;
cin >> n49;
long long sum49 = 0;
for (int i = 1; i <= n49; i++) sum49 += (long long)i * i;
cout << sum49 << endl;

// 50. Среднее арифметическое n введённых чисел
int n50;
cin >> n50;
double sum50 = 0;
for (int i = 0; i < n50; i++) {
    double v50;
    cin >> v50;
    sum50 += v50;
}
cout << sum50 / n50 << endl;
