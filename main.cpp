#include <iostream>
using namespace std;

// ----- << Level 1(Function) >> -----

// 1

void OutputName(string name){
    cout << "Salam, " << name << endl;
}

// 2

void opNum(int a, int b){
    cout << "Summa:" << a + b << endl;
    cout << "Multiply:" << a * b << endl;
    cout << "Minus:" << a - b << endl;
    cout << "Divison:" << a / b << endl;

}

// ----- << Level 2(Function) >> -----

// 1

void StudentPointCalc(int point){
    if(point >= 0 && point <= 50){
        cout << "F" << endl;
    }else if(point >= 51 && point <= 60){
        cout << "E" << endl;
    }else if(point >=61 && point <= 70){
        cout << "D" << endl;
    }else if(point >= 71 && point <= 80){
        cout << "C" << endl;
    }else if(point >= 81 && point <= 90){
        cout << "B" << endl;
    }else{
        cout << "A" << endl;
    }
}

// 2

void CalcProgram(int a, int b, int opNUM){
    switch(opNUM){
        case 1:
            cout << "Result:" << a + b;
            break;
        case 2:
            cout << "Result:" << a - b;
            break;
        case 3:
            cout << "Result:" << a * b;
            break;
        case 4:
            cout << "Result:" << a / b;
            break;
        default:
            cout << "Wrong Operation Number!";
            break;
    }
}

// ----- << Level 3(Function) >> -----

// 1

void FactorialCalc(int factNum){
    int fact = 1;
    for(int i = 1; i <= factNum; i++){
        fact *= i;
    }
    cout << "Result:" << fact << endl;
}

// 2

void ReverseNumber(int NUMBER){
    int c = 0;
    while(NUMBER % 10 != 0){
        int n = NUMBER % 10;
        c = 10*c + n;
    }
    cout << "Result:" << c; 
}

// ----- << Level 4(Function) >> -----

// 1

void NumberAmountFunc(int NumberInput){
    int counter = 0;
    while(NumberInput != 0){
       NumberInput = NumberInput / 10;
       counter++;
   }
   cout << counter;


}

// 2

    void PrimeNumber(int InputNumber_Prime){
        for(int i = 2; i <= InputNumber_Prime; i++){
        bool a = true;
        for(int j = 2; j*j <= i; j++){
            if(i % j == 0){
                a = false;
                break;
            }
        }
        if(a){
            cout << i << endl;
        }
    }
    }

// 3

void FullDividerFunc(int Number_FullDivider){
    int counter = 0;
    for(int i = 1; i <= Number_FullDivider; i++){
        if(Number_FullDivider % i == 0){
            counter++;
        }
    }
    cout << counter;
}

// 4

double applyOperation(double result, char op, double number) {
    if (op == '+') return result + number;
    if (op == '-') return result - number;
    if (op == '*') return result * number;
    if (op == '/') {
        if (number == 0) {
            cout << "Xeta: 0-a bolmek olmaz!" << endl;
            return result; // dəyişmədən qaytarırıq
        }
        return result / number;
    }

    cout << "Yanlis operator!" << endl;
    return result;
}

void startCalculator() {
    double result, number;
    char op;

    cout << "Birinci ededi daxil et: ";
    cin >> result;

    while (true) {
        cout << "Operator daxil et (+, -, *, /) (veya = yaz bitirmeq ucun): ";
        cin >> op;

        if (op == '=') {
            cout << "Netice: " << result << endl;
            break;
        }

        cout << "Növbəti ededi daxil et: ";
        cin >> number;

        result = applyOperation(result, op, number);
    }
}



int main(){

// ----- << Level 1(Input) >> -----

// 1

string name_input;
cin >> name_input;
OutputName(name_input);

// 2

int a_input;
int b_input;
cin >> a_input >> b_input;
opNum(a_input, b_input);

// ----- << Level 2(Input) >> -----

// 1

int InputStudentPoint;
cin >> InputStudentPoint;
StudentPointCalc(InputStudentPoint);

// 2

int Num_1, Num_2, operationNumber;
cin >> Num_1 >> Num_2 >> operationNumber;
CalcProgram(Num_1, Num_2, operationNumber);

// ----- << Level 3(Input) >> -----

// 1

int InputFact;
cin >> InputFact;
FactorialCalc(InputFact);

// 2 

int InputNumber_Reverse;
cin >> InputNumber_Reverse;
ReverseNumber(InputNumber_Reverse);

// ----- << Level 4(Input) >> -----

// 1

    int UserInput;
    cin >> UserInput;
    NumberAmountFunc(UserInput);

// 2
    int UserInput_Prime;
    cin >> UserInput_Prime;
    PrimeNumber(UserInput_Prime);

// 3

    int UserInput_FullDivider;
    cin >> UserInput_FullDivider;
    FullDividerFunc(UserInput_FullDivider);

// 4
    startCalculator();

return 0;
}

