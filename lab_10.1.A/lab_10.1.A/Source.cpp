#include <iostream>
#include <iomanip>
#include <string>
#include <windows.h> 

using namespace std;

enum Specialty {
    KN,   
    INF,  
    ME,     
    FI,    
    TN     
};

struct Student {
    string prizv;
    int kurs;
    Specialty specialnist;
    int physics;
    int math;
    int informatic;
};

string SpecialtyStr(Specialty s) {
    switch (s) {
    case KN:  return "Комп. науки";
    case INF: return "Інформатика";
    case ME:  return "Мат. економ";
    case FI:  return "Фіз. інформ";
    case TN:  return "Труд. навч.";
    default:  return "?";
    }
}

void Create(Student* p, const int N) {
    int spec;
    for (int i = 0; i < N; i++) {
        cout << "Студент № " << i + 1 << ":" << endl;

        cin.get(); 
        cin.sync();

        cout << " Прiзвище: "; getline(cin, p[i].prizv);
        cout << " Курс: "; cin >> p[i].kurs;

        cout << " Спецiальнiсть (0 - КН, 1 - IНФ, 2 - МЕ, 3 - ФI, 4 - ТН): ";
        cin >> spec;
        p[i].specialnist = (Specialty)spec;

        cout << " Оцiнка з фiзики: "; cin >> p[i].physics;
        cout << " Оцiнка з математики: "; cin >> p[i].math;
        cout << " Оцiнка з iнформатики: "; cin >> p[i].informatic;
        cout << endl;
    }
}

void Print(Student* p, const int N) {
    cout << "==================================================================================" << endl;
    cout << "| № |    Прiзвище    | Курс |   Спецiальнiсть  | Фiзика | Матем. | Iнформ. |" << endl;
    cout << "----------------------------------------------------------------------------------" << endl;

    for (int i = 0; i < N; i++) {
        cout << "| " << setw(2) << right << i + 1 << " ";
        cout << "| " << setw(15) << left << p[i].prizv
            << "| " << setw(4) << right << p[i].kurs << " "
            << "| " << setw(16) << left << SpecialtyStr(p[i].specialnist)
            << "| " << setw(6) << right << p[i].physics << " "
            << "| " << setw(6) << right << p[i].math << " "
            << "| " << setw(7) << right << p[i].informatic << " |" << endl;
    }
    cout << "==================================================================================" << endl;
}

#ifndef UNIT_TEST

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int N;
    cout << "Введiть кiлькiсть студентiв N: ";
    cin >> N;

    Student* p = new Student[N];

    Create(p, N);
    Print(p, N);

    delete[] p;
    return 0;
}

#endif 