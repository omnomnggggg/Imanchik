#include <iostream>

int main() {
    int jbl = 150, apl = 180, brk = 200, grs = 170;
    int tom = 120, luk = 100, ogr = 130;
    int chs = 90, pet = 110;

    int limt = 1000, lim2 = 3, free = 4;
    double dsc1 = 0.05, dsc2 = 0.13;

    int ord[10] = { 0 };
    int ch, qty;
    double tot = 0, dsc = 0;

    std::cout << "Добро пожаловать в магазин 'Соки Имана'!\n";

    while (true) {
        std::cout << "       МАГАЗИН 'СОКИ ИМАНА'\n";
        std::cout << "==================================================\n";
        std::cout << "ФРУКТОВЫЕ СОКИ:\n";
        std::cout << "1. Яблочный - " << jbl << " руб/литр\n";
        std::cout << "2. Апельсиновый - " << apl << " руб/литр\n";
        std::cout << "3. Абрикосовый - " << brk << " руб/литр\n";
        std::cout << "4. Грушевый - " << grs << " руб/литр\n";
        std::cout << "ОВОЩНЫЕ СОКИ:\n";
        std::cout << "5. Томатный - " << tom << " руб/литр\n";
        std::cout << "6. Луковый - " << luk << " руб/литр\n";
        std::cout << "7. Огуречный - " << ogr << " руб/литр\n";
        std::cout << "ЧАИ:\n";
        std::cout << "8. Чесночный - " << chs << " руб/литр\n";
        std::cout << "9. Петрушечный - " << pet << " руб/литр\n";
        std::cout << "==================================================\n";

        std::cout << "Выберите товар (1-9) или 0 для завершения: ";
        std::cin >> ch;

        if (ch == 0) break;

        if (ch < 1 || ch > 9) {
            std::cout << "Неверный выбор!\n";
            continue;
        }

        std::cout << "Введите количество литров: ";
        std::cin >> qty;

        if (qty <= 0) {
            std::cout << "Количество должно быть положительным!\n";
            continue;
        }

        ord[ch] += qty;
        std::cout << "Добавлено: " << qty << " л\n\n";
    }

    int cnt = 0;
    for (int i = 1; i <= 9; i++) {
        if (ord[i] > 0) cnt++;
    }

    if (cnt == 0) {
        std::cout << "Вы ничего не выбрали. До свидания!\n";
        return 0;
    }

    std::cout << "\n=== ВАШ ЗАКАЗ ===\n";
    for (int i = 1; i <= 9; i++) {
        if (ord[i] > 0) {
            int pr = 0;
            std::string nm;

            if (i == 1) { pr = jbl; nm = "Яблочный"; }
            if (i == 2) { pr = apl; nm = "Апельсиновый"; }
            if (i == 3) { pr = brk; nm = "Абрикосовый"; }
            if (i == 4) { pr = grs; nm = "Грушевый"; }
            if (i == 5) { pr = tom; nm = "Томатный"; }
            if (i == 6) { pr = luk; nm = "Луковый"; }
            if (i == 7) { pr = ogr; nm = "Огуречный"; }
            if (i == 8) { pr = chs; nm = "Чесночный"; }
            if (i == 9) { pr = pet; nm = "Петрушечный"; }

            double sum = ord[i] * pr;
            tot += sum;
            std::cout << nm << ": " << ord[i] << " л × " << pr << " руб = " << sum << " руб\n";
        }
    }

    std::cout << "\n=== СКИДКИ ===\n";

    for (int i = 1; i <= 9; i++) {
        if (i == 9 && ord[i] >= lim2) {
            double d = ord[i] * pet * dsc1;
            dsc += d;
            std::cout << "Скидка 5% на петрушечный чай: -" << d << " руб\n";
        }

        if (i == 6 && ord[i] >= free) {
            int f = ord[i] / free;
            double d = f * luk;
            dsc += d;
            std::cout << "Бесплатные " << f << " л лукового сока: -" << d << " руб\n";
        }
    }

    if (tot >= limt) {
        double d = tot * dsc2;
        dsc += d;
        std::cout << "Скидка 13% (от " << limt << " руб): -" << d << " руб\n";
    }

    std::cout << "\n=== ИТОГИ ===\n";
    std::cout << "Общая сумма: " << tot << " руб\n";
    std::cout << "Общая скидка: " << dsc << " руб\n";
    std::cout << "К оплате: " << tot - dsc << " руб\n";
    std::cout << "\nСпасибо за покупку!\n";

    return 0;
}