/*#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int* data;
    int size;
    int capacity;
} Array;

Array* create(int capacity) {
    Array* a = malloc(sizeof(Array));
    a->data = malloc(capacity * sizeof(int));
    a->size = 0;
    a->capacity = capacity;
    return a;
}

void add(Array* a, int value) {
    if (a->size == a->capacity) {
        a->capacity *= 2;
        a->data = realloc(a->data, a->capacity * sizeof(int));
    }
    a->data[a->size++] = value;
}

void print(Array* a) {
    for (int i = 0; i < a->size; i++)
        printf("%d ", a->data[i]);
    printf("\n");
}

void freeArray(Array* a) {
    free(a->data);
    free(a);
}

int main() {
    Array* arr = create(2);
    add(arr, 10);
    add(arr, 20);
    add(arr, 30);
    print(arr);
    freeArray(arr);
    return 0;
}
*/

//------------------------------------------------------------------------------------------------

/*
#include <iostream>
#include <string>
#include <cctype>
#include <sstream>
#include <vector>
#include "Windows.h"

using namespace std;


string toTitleCase(const string& str) {
    string result = str;
    bool newWord = true;
    for (size_t i = 0; i < result.size(); ++i) {
        if (isspace(result[i])) {
            newWord = true;
        }
        else {
            if (newWord) {
                result[i] = toupper(result[i]);
                newWord = false;
            }
            else {
                result[i] = tolower(result[i]);
            }
        }
    }
    return result;
}


bool searchWord(const string& sentence, const string& word) {
    
    auto toLower = [](const string& s) {
        string res = s;
        for (auto& ch : res) ch = tolower(ch);
        return res;
        };

    string lowerSentence = toLower(sentence);
    string lowerWord = toLower(word);

    
    istringstream iss(lowerSentence);
    string w;
    while (iss >> w) {
        if (w == lowerWord)
            return true;
    }
    return false;
}

int main() {

    SetLocale(LC_ALL, "ru");



    cout << "Введите предложение: ";
    string input;
    getline(cin, input);

    
    if (input.empty()) {
        cout << "Строка пуста" << endl;
        return 0;
    }

    
    string processed = toTitleCase(input);

   
    if (processed.back() != '.') {
        processed += '.';
    }

    cout << "Преобразованное предложение: " << processed << endl;

   
    cout << "Введите слово для поиска: ";
    string wordToFind;
    getline(cin, wordToFind);

    if (searchWord(processed, wordToFind)) {
        cout << "Слово найдено в предложении" << endl;
    }
    else {
        cout << "Слово НЕ найдено в предложении" << endl;
    }

    return 0;
}
*/


//------------------------------------------------------------------------------------------------------


/*
#include <iostream>
#include <windows.h>
#include <ctime>
#include <iomanip>
#include <string>

size_t userSize = 2;

std::string userStatus[3]{ "Главный администратор", "Администратор", "Продавец" };

std::string* loginArr = new std::string[userSize]{ "admin", "user" };
std::string* passArr = new std::string[userSize]{ "admin", "user" };
std::string* statusArr = new std::string[userSize]{ userStatus[0], userStatus[2] };
std::string currentStatus;


size_t storageSize = 10;
size_t MaxItemSize = 10000;
size_t MaxPrice = 99999999;
unsigned int* idArr = nullptr;
std::string* nameArr = nullptr;
double* priceArr = nullptr;
unsigned int* countArr = nullptr;
bool isStorageCreated = false;


double totalRevenue = 0.0;

void RemoveStorageItem();
void ChangePrice();
void ChangeStorage();
void AddNewItem();
void ChangeName();
void RemoveItem();
void MakeSale();
void ShowRevenueReport();
void ShowStaffMenu();
void ShowAdminMenu();
void ShowSellerMenu();
void CreateEmptyStorage();

template<typename ArrType>
void FillArr(ArrType* dynamicArr, ArrType* staticArr, size_t arraySize);


void Start();
bool Login();
void CreateStorage();
void ShowStorage(int mode = 0);
void AddStorageItem();
void ShowSuper_adminMenu();
bool IsNumber(const std::string& str);
inline void Getline(std::string& str);
inline void Err();

int main()
{
    setlocale(LC_ALL, "ru");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    srand(time(NULL));
    Start();

   

    delete[] loginArr, passArr, statusArr;

    if (isStorageCreated)
    {
        delete[] idArr, nameArr, countArr, priceArr;
    }

    return 0;
}

template<typename ArrType>
void FillArr(ArrType* dynamicArr, ArrType* staticArr, size_t arraySize)
{
    for (size_t i = 0; i < arraySize; i++)
    {
        dynamicArr[i] = staticArr[i];
    }
}

void CreateStorage()
{
    const size_t staticSize = 10;

    unsigned int id[staticSize]{ 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    std::string name[staticSize]
    {
        "Керамическая плитка (белая)",
        "Керамическая плитка (серая)",
        "Керамическая черепица",
        "Керамический кирпич",
        "Керамическая ваза",
        "Керамическая посуда (набор)",
        "Керамическая раковина",
        "Керамическая статуэтка",
        "Керамический горшок для цветов",
        "Керамическая мозаика"
    };
    double price[staticSize]{ 1500, 1600, 1200, 80, 2500, 3500, 4200, 800, 400, 1800 };
    unsigned int count[staticSize]{ 100, 120, 50, 500, 30, 25, 40, 60, 80, 45 };

    storageSize = staticSize;
    idArr = new unsigned int[storageSize];
    nameArr = new std::string[storageSize];
    countArr = new unsigned int[storageSize];
    priceArr = new double[storageSize];
    isStorageCreated = true;

    FillArr(idArr, id, storageSize);
    FillArr(nameArr, name, storageSize);
    FillArr(countArr, count, storageSize);
    FillArr(priceArr, price, storageSize);
}

void CreateEmptyStorage()
{
    storageSize = 0;
    idArr = new unsigned int[0];
    nameArr = new std::string[0];
    countArr = new unsigned int[0];
    priceArr = new double[0];
    isStorageCreated = true;

    std::cout << "Создан новый пустой склад.\n";
    std::cout << "Используйте функцию 'Редактировать склад' для добавления товаров.\n";
    Sleep(2000);
    system("cls");
}

void ShowStorage(int mode)
{
    if (mode == 0)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                     Склад керамических изделий                   |\n";

       
            std::cout << "-------------------------------------------------------------------\n";
        std::cout << "Id\t" << std::left << std::setw(35) << "Название изделия"
            << "Цена\t\t" << "Количество\n";
        std::cout << "──────────────────────────────────────────────────────────────────────\n";
        for (size_t i = 0; i < storageSize; i++)
        {
            std::cout << idArr[i] << "\t" << std::left << std::setw(35) << nameArr[i] << "\t"
                << std::fixed << std::setprecision(2) << priceArr[i] << " руб.\t" << countArr[i] << " шт.\n";
        }
        system("pause");
        system("cls");
    }
    else if (mode == 1)
    {
        std::cout << "Id\t" << std::left << std::setw(35) << "Название изделия"
            << "Количество\t";
        for (size_t i = 0; i < storageSize; i++)
        {
            std::cout << idArr[i] << "\t" << std::left << std::setw(35) << nameArr[i] << "\t"
                << countArr[i] << " шт.\n";
        }
    }
    else if (mode == 2)
    {
        std::cout << "Id\t" << std::left << std::setw(35) << "Название изделия"
            << "Цена\t";
        for (size_t i = 0; i < storageSize; i++)
        {
            std::cout << idArr[i] << "\t" << std::left << std::setw(35) << nameArr[i] << "\t"
                << std::fixed << std::setprecision(2) << priceArr[i] << " руб.\n";
        }
    }
    else if (mode == 3)
    {
        std::cout << "Id\t" << std::left << std::setw(35) << "Название изделия";
        for (size_t i = 0; i < storageSize; i++)
        {
            std::cout << idArr[i] << "\t" << std::left << std::setw(35) << nameArr[i] << "\n";
        }
    }
}

bool IsNumber(const std::string& str)
{
    if (str.size() <= 0 || str.size() >= 10)
    {
        std::cout << "Некорректный ввод!\n";
        std::cout << "Некорректная длина числа! От 1 до 9 символов\n";
        Sleep(1500);
        return false;
    }
    for (size_t i = 0; i < str.size(); i++)
    {
        if (!std::isdigit(str[i]))
        {
            std::cout << "Некорректный ввод!\n";
            std::cout << "Введенные данные не являются числом\n";
            Sleep(1500);
            return false;
        }
    }
    return true;
}

void AddStorageItem()
{
    std::string chooseId, chooseCount, choose;
    int id = 0;
    unsigned int count = 0;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                   Пополнение запасов на складе                   |\n";
        std::cout << "-------------------------------------------------------------------\n";
        ShowStorage(1);
        std::cout << "\nВведите ID изделия или \"exit\" для выхода: ";
        Getline(chooseId);

        if (chooseId == "exit")
        {
            std::cout << "Отмена пополнения склада...\n";
            Sleep(1500);
            system("cls");
            break;
        }

        std::cout << "Введите количество изделий: ";
        Getline(chooseCount);

        if (IsNumber(chooseId) && IsNumber(chooseCount))
        {
            id = std::stoi(chooseId) - 1;
            count = std::stoi(chooseCount);

            if (id < 0,  id >(int)storageSize - 1,  count < 0 || count > MaxItemSize)
            {
                std::cout << "Некорректный ввод!\n";
                std::cout << "Неверный ID или количество. Макс. количество - " << MaxItemSize << "\n\n";
                Sleep(1500);
            }
            else
            {
                std::cout << "\n" << std::left << std::setw(35) << nameArr[id] << "\t"
                    << countArr[id] << " шт. ---> " << countArr[id] + count << " шт.\n\n";
                std::cout << "Подтвердить?\n1 - Да\n2 - Нет\nВвод: ";
                Getline(choose);

                
                    if (choose == "1")
                    {
                        countArr[id] += count;
                        std::cout << "Запас изделия успешно пополнен!\n\n";
                        Sleep(1500);
                        system("cls");
                        break;
                    }
                    else if (choose == "2")
                    {
                        std::cout << "Пополнение отменено\n\n";
                    }
                    else
                    {
                        Err();
                    }
            }
        }
    }
}

void RemoveStorageItem()
{
    std::string chooseId, chooseCount, choose;
    int id = 0;
    unsigned int count = 0;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                     Списание изделий со склада                   |\n";
        std::cout << "-------------------------------------------------------------------\n";
        ShowStorage(1);
        std::cout << "\nВведите ID изделия или \"exit\" для выхода: ";
        Getline(chooseId);

        if (chooseId == "exit")
        {
            std::cout << "Отмена списания изделий! ";
            Sleep(1500);
            system("cls");
            break;
        }

        std::cout << "Введите количество изделий для списания: ";
        Getline(chooseCount);

        if (IsNumber(chooseId) && IsNumber(chooseCount))
        {
            id = std::stoi(chooseId) - 1;
            count = std::stoi(chooseCount);

            if (id < 0  id >(int)storageSize - 1  count < 0 || count > countArr[id])
            {
                std::cout << "Некорректный ввод!\n";
                std::cout << "Неверный ID или количество. Макс. количество - " << countArr[id] << "\n\n";
                Sleep(1500);
            }
            else
            {
                std::cout << "\n" << std::left << std::setw(35) << nameArr[id] << "\t"
                    << countArr[id] << " шт. ---> " << countArr[id] - count << " шт.\n\n";
                std::cout << "Подтвердить?\n1 - Да\n2 - Нет\nВвод: ";
                Getline(choose);

                if (choose == "1")
                {
                    countArr[id] -= count;
                    std::cout << "Изделие успешно списано!\n\n";
                    Sleep(1500);
                    system("cls");
                    break;
                }
                else if (choose == "2")
                {
                    std::cout << "Списание отменено\n\n";
                }
                else
                {
                    Err();
                }
            }
        }
    }
}

void ChangePrice()
{
    std::string chooseId, choosePrice, choose;
    int id = 0;
    double newPrice;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                     Изменение цены изделий                       |\n";
        std::cout << "-------------------------------------------------------------------\n";
        ShowStorage(2);
        std::cout << "\nВведите ID изделия или \"exit\" для выхода: ";
        Getline(chooseId);

        if (chooseId == "exit")
        {
            std::cout << "Отмена изменения цены... ";
            Sleep(1500);
            system("cls");
            break;
        }

        std::cout << "Введите новую цену изделия: ";
        Getline(choosePrice);

        if (IsNumber(chooseId) && IsNumber(choosePrice))
        {
            id = std::stoi(chooseId) - 1;
            newPrice = std::stod(choosePrice);

            if (id < 0,  id >(int)storageSize - 1,  newPrice <= 0 || newPrice > MaxPrice)
            {
                std::cout << "Некорректный ввод!\n";

                
                    std::cout << "Неверный ID или цена. Макс. цена - " << MaxPrice << "\n\n";
                Sleep(1500);
            }
            else
            {
                std::cout << "\n" << std::left << std::setw(35) << nameArr[id] << "\t"
                    << priceArr[id] << " руб. ---> " << newPrice << " руб.\n\n";
                std::cout << "Подтвердить?\n1 - Да\n2 - Нет\nВвод: ";
                Getline(choose);

                if (choose == "1")
                {
                    priceArr[id] = newPrice;
                    std::cout << "Цена успешно изменена!\n\n";
                    Sleep(1500);
                    system("cls");
                    break;
                }
                else if (choose == "2")
                {
                    std::cout << "Изменение цены отменено\n\n";
                }
                else
                {
                    Err();
                }
            }
        }
    }
}

void ChangeStorage()
{
    std::string choose;
    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                Редактирование склада изделий                     |\n";
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "1 - Добавить новое изделие\n";
        std::cout << "2 - Изменить название изделия\n";
        std::cout << "3 - Удалить изделие\n";
        std::cout << "0 - Выход из редактора склада\n";
        std::cout << "Ввод: ";
        Getline(choose);

        if (choose == "1")
        {
            AddNewItem();
        }
        else if (choose == "2")
        {
            ChangeName();
        }
        else if (choose == "3")
        {
            RemoveItem();
        }
        else if (choose == "0")
        {
            system("cls");
            break;
        }
        else
        {
            Err();
            Sleep(1500);
        }
    }
}

void AddNewItem()
{
    std::string newName, newPrice, newCount, choose;
    double price = 0.0;
    unsigned int count = 0;
    bool exit = true;

    while (exit)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                   Добавление нового изделия                     |\n";
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "Введите \"exit\" для отмены операции\n\n";

       
        std::cout << "Введите название нового изделия: ";
        Getline(newName);
        if (newName == "exit")
        {
            std::cout << "Операция отменена!\n\n";
            Sleep(1500);
            exit = false;
            break;
        }
        if (newName.size() <= 0 || newName.size() >= 52)
        {
            std::cout << "Ошибка. Максимальная длина названия - 52 символа\n";
            Sleep(1500);
            continue;
        }

       
        std::cout << "Введите количество изделий: ";
        Getline(newCount);
        if (newCount == "exit")
        {
            std::cout << "Операция отменена!\n\n";
            Sleep(1500);
            exit = false;
            break;
        }
        if (!IsNumber(newCount))
        {
            continue;
        }
        count = std::stoi(newCount);
        if (count > MaxItemSize)
        {
            std::cout << "Ошибка максимального количества! Не более " << MaxItemSize << " единиц\n\n";
            Sleep(1500);
            continue;
        }

        
        std::cout << "Введите цену изделия: ";
        Getline(newPrice);
        if (newPrice == "exit")
        {
            std::cout << "Операция отменена!\n\n";

           
                Sleep(1500);
            exit = false;
            break;
        }
        if (!IsNumber(newPrice))
        {
            continue;
        }
        price = std::stod(newPrice);
        if (price > MaxPrice)
        {
            std::cout << "Ошибка максимальной цены! Не более " << MaxPrice << " руб.\n\n";
            Sleep(1500);
            continue;
        }

      
        std::cout << "\nНовое изделие успешно добавлено:\n";
        std::cout << "Название: " << newName << "\n";
        std::cout << "Количество: " << newCount << " шт.\n";
        std::cout << "Цена: " << newPrice << " руб.\n\n";
        std::cout << "Подтвердить добавление?\n1 - Да\n2 - Нет\nВвод: ";
        Getline(choose);

        if (choose == "1")
        {
            storageSize++;
            unsigned int* idArrTemp = new unsigned int[storageSize];
            std::string* nameArrTemp = new std::string[storageSize];
            unsigned int* countArrTemp = new unsigned int[storageSize];
            double* priceArrTemp = new double[storageSize];

            FillArr(idArrTemp, idArr, storageSize - 1);
            FillArr(nameArrTemp, nameArr, storageSize - 1);
            FillArr(countArrTemp, countArr, storageSize - 1);
            FillArr(priceArrTemp, priceArr, storageSize - 1);

            idArrTemp[storageSize - 1] = storageSize;
            nameArrTemp[storageSize - 1] = newName;
            countArrTemp[storageSize - 1] = count;
            priceArrTemp[storageSize - 1] = price;

            std::swap(idArr, idArrTemp);
            std::swap(nameArr, nameArrTemp);
            std::swap(countArr, countArrTemp);
            std::swap(priceArr, priceArrTemp);

            delete[] idArrTemp;
            delete[] nameArrTemp;
            delete[] countArrTemp;
            delete[] priceArrTemp;

            std::cout << "Обработка... \n";
            Sleep(2000);
            std::cout << "Изделие успешно добавлено в каталог!\n";
            Sleep(1500);
            break;
        }
        else if (choose == "2")
        {
            std::cout << "Добавление отменено\n";
            Sleep(1500);
            break;
        }
        else
        {
            Err();
            Sleep(1500);
        }
    }
}

void ChangeName()
{
    std::string newName, chooseID, choose;
    int id = 0;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                 Изменение названия изделия                      |\n";
        std::cout << "-------------------------------------------------------------------\n";
        ShowStorage(3);
        std::cout << "\nВведите ID изделия или \"exit\" для выхода: ";
        Getline(chooseID);

        if (chooseID == "exit")
        {
            std::cout << "Операция отменена!\n\n";
            Sleep(1500);
            break;
        }

        if (!IsNumber(chooseID))
        {
            continue;
        }

        id = std::stoi(chooseID) - 1;

        if (id < 0 || id >= (int)storageSize)
        {
            std::cout << "Неверный ID изделия!\n";
            Sleep(1500);
            continue;
        }

        std::cout << "\nТекущее название: " << nameArr[id] << "\n";
        std::cout << "Введите новое название изделия: ";
        Getline(newName);

        if (newName == "exit")
        {
            std::cout << "Операция отменена!\n\n";
            Sleep(1500);
            break;
        }

        if (newName.size() <= 0 || newName.size() >= 52)
        {
            std::cout << "Ошибка. Максимальная длина названия - 52 символа\n";
            Sleep(1500);
            continue;
        }

        std::cout << "\n" << std::left << std::setw(35) << nameArr[id] << " ---> " << newName << "\n\n";
        std::cout << "Подтвердить изменение?\n1 - Да\n2 - Нет\nВвод: ";
        Getline(choose);

       
            if (choose == "1")
            {
                nameArr[id] = newName;
                std::cout << "Название успешно изменено!\n";
                Sleep(1500);
                break;
            }
            else if (choose == "2")
            {
                std::cout << "Изменение отменено\n";
                Sleep(1500);
                break;
            }
            else
            {
                Err();
                Sleep(1500);
            }
    }
}

void RemoveItem()
{
    std::string chooseId, choose;
    int id = 0;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                   УДАЛЕНИЕ ИЗДЕЛИЯ СО СКЛАДА                   |\n";
        std::cout << "-------------------------------------------------------------------\n";
        ShowStorage(3);
        std::cout << "\nВведите ID изделия для удаления или \"exit\" для выхода: ";
        Getline(chooseId);

        if (chooseId == "exit")
        {
            std::cout << "Операция отменена!\n";
            Sleep(1500);
            break;
        }

        if (!IsNumber(chooseId))
        {
            continue;
        }

        id = std::stoi(chooseId) - 1;

        if (id < 0 || id >= (int)storageSize)
        {
            std::cout << "Неверный ID изделия!\n";
            Sleep(1500);
            continue;
        }

        std::cout << "\nВы действительно хотите удалить изделие:\n";
        std::cout << "ID: " << id + 1 << "\n";
        std::cout << "Название: " << nameArr[id] << "\n";
        std::cout << "Количество: " << countArr[id] << " шт.\n";
        std::cout << "Цена: " << priceArr[id] << " руб.\n";
        std::cout << "\nЭто действие нельзя отменить!\n";

        std::cout << "\nПодтвердить удаление?\n1 - Да\n2 - Нет\nВвод: ";
        Getline(choose);

        if (choose == "1")
        {
           
            unsigned int* newIdArr = new unsigned int[storageSize - 1];
            std::string* newNameArr = new std::string[storageSize - 1];
            unsigned int* newCountArr = new unsigned int[storageSize - 1];
            double* newPriceArr = new double[storageSize - 1];

            
            for (size_t i = 0; i < id; i++)
            {
                newIdArr[i] = idArr[i];
                newNameArr[i] = nameArr[i];
                newCountArr[i] = countArr[i];
                newPriceArr[i] = priceArr[i];
            }

           
            for (size_t i = id; i < storageSize - 1; i++)
            {
                newIdArr[i] = idArr[i + 1];
                newNameArr[i] = nameArr[i + 1];
                newCountArr[i] = countArr[i + 1];
                newPriceArr[i] = priceArr[i + 1];
            }

           
            delete[] idArr;
            delete[] nameArr;
            delete[] countArr;
            delete[] priceArr;

            
            idArr = newIdArr;
            nameArr = newNameArr;
            countArr = newCountArr;
            priceArr = newPriceArr;

            storageSize--;

            
            for (size_t i = 0; i < storageSize; i++)
            {
                idArr[i] = i + 1;
            }

            std::cout << "Изделие успешно удалено!\n";
            Sleep(1500);
            break;
        }
        else if (choose == "2")
        {
            std::cout << "Удаление отменено.\n";
            Sleep(1500);
            break;
        }
        else
        {
            Err();
        }
    }
}

void MakeSale()
{
    std::string chooseId, chooseCount, choose;
    int id = 0;
    unsigned int count = 0;

  
        while (true)
        {
            system("cls");
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "|                         ПРОДАЖА ТОВАРА                          |\n";
            std::cout << "-------------------------------------------------------------------\n";

            
            if (storageSize == 0)
            {
                std::cout << "\nСКЛАД ПУСТ! Нет товаров для продажи.\n";
                std::cout << "Добавьте товары через меню редактирования склада.\n\n";
                system("pause");
                return;
            }

            ShowStorage(0); 

            std::cout << "\n---------------------------------------------------------------\n";
            std::cout << "Введите ID товара для продажи (или 0 для выхода): ";
            Getline(chooseId);

            if (chooseId == "0" || chooseId == "exit")
            {
                break;
            }

            if (!IsNumber(chooseId))
            {
                continue;
            }

            id = std::stoi(chooseId) - 1;

            if (id < 0 || id >= (int)storageSize)
            {
                std::cout << "Неверный ID товара! Доступные ID: 1-" << storageSize << "\n";
                Sleep(1500);
                continue;
            }

            
            if (countArr[id] == 0)
            {
                std::cout << "Товар \"" << nameArr[id] << "\" отсутствует на складе!\n";
                Sleep(1500);
                continue;
            }

            std::cout << "Введите количество (доступно: " << countArr[id] << " шт.): ";
            Getline(chooseCount);

            if (!IsNumber(chooseCount))
            {
                continue;
            }

            count = std::stoi(chooseCount);

            if (count <= 0)
            {
                std::cout << "Количество должно быть больше 0!\n";
                Sleep(1500);
                continue;
            }

            if (count > countArr[id])
            {
                std::cout << "Недостаточно товара! Доступно только " << countArr[id] << " шт.\n";
                Sleep(1500);
                continue;
            }

            
            double total = priceArr[id] * count;
            double vat = total * 0.1666667;
            double netRevenue = total - vat;

            
            system("cls");
            std::cout << "===================================================\n";
            std::cout << "                    ЧЕК ПРОДАЖИ                    \n";
            std::cout << "===================================================\n";
            std::cout << "Товар: " << nameArr[id] << "\n";
            std::cout << "Цена за единицу: " << std::fixed << std::setprecision(2)
                << priceArr[id] << " руб.\n";
            std::cout << "Количество: " << count << " шт.\n";
            std::cout << "---------------------------------------------------\n";
            std::cout << "Общая сумма: " << total << " руб.\n";
            std::cout << "НДС (20%): " << vat << " руб.\n";
            std::cout << "Чистая выручка: " << netRevenue << " руб.\n";
            std::cout << "===================================================\n";

            std::cout << "\nПодтвердить продажу?\n";
            std::cout << "1 - Да, завершить продажу\n";
            std::cout << "2 - Нет, отменить\n";
            std::cout << "3 - Продать этот же товар еще раз\n";
            std::cout << "Ввод: ";
            Getline(choose);

            if (choose == "1")
            {
               
                countArr[id] -= count;
                totalRevenue += total;

                std::cout << "\n✓ Продажа успешно завершена!\n";
                std::cout << "Товар списан со склада.\n";
                std::cout << "Выручка обновлена.\n";
                Sleep(2000);
            }
            else if (choose == "2")
            {

              
                    std::cout << "\nПродажа отменена.\n";
                Sleep(1500);
            }
            else if (choose == "3")
            {
                
                countArr[id] -= count;
                totalRevenue += total;

                std::cout << "\n✓ Продажа завершена! Продолжаем продажи...\n";
                Sleep(1500);
                continue; 
            }
            else
            {
                Err();
            }
        }
}

void ShowRevenueReport()
{
    system("cls");
    std::cout << "-------------------------------------------------------------------\n";
    std::cout << "|                       ОТЧЕТ О ПРИБЫЛИ                           |\n";
    std::cout << "-------------------------------------------------------------------\n";

    if (totalRevenue == 0.0)
    {
        std::cout << "\nЗа текущую смену продажи не осуществлялись.\n";
    }
    else
    {
        std::cout << "\nОбщая выручка за текущую смену: "
            << std::fixed << std::setprecision(2)
            << totalRevenue << " руб.\n";

       
        double vat = totalRevenue * 0.1666667;
        double revenueWithoutVat = totalRevenue - vat;

        std::cout << "Выручка без НДС (20%): " << revenueWithoutVat << " руб.\n";
        std::cout << "Сумма НДС: " << vat << " руб.\n";

       
        std::cout << "\n---------------------------------------------------------------\n";
        std::cout << "Статистика продаж:\n";
        std::cout << "Всего проведено транзакций.\n";
    }

    std::cout << "\n---------------------------------------------------------------\n";
    system("pause");
}

void ShowStaffMenu()
{
    std::string choose;
    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                   УПРАВЛЕНИЕ ПЕРСОНАЛОМ                         |\n";
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "1 - Показать всех пользователей\n";
        std::cout << "2 - Добавить пользователя\n";
        std::cout << "3 - Удалить пользователя\n";
        std::cout << "4 - Изменить данные пользователя\n";
        std::cout << "0 - Назад\n";
        std::cout << "Ввод: ";
        Getline(choose);

        if (choose == "1")
        {
            system("cls");
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "|                     СПИСОК ПОЛЬЗОВАТЕЛЕЙ                       |\n";
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "№\tЛогин\t\tПароль\t\tСтатус\n";
            std::cout << "─────────────────────────────────────────────────────────────\n";
            for (size_t i = 0; i < userSize; i++)
            {
                std::cout << i + 1 << "\t" << std::left << std::setw(12) << loginArr[i]
                    << std::setw(12) << passArr[i]
                    << statusArr[i] << "\n";
            }
            system("pause");
        }
        else if (choose == "2")
        {
            std::string newLogin, newPass, newStatus;

            system("cls");
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "|                   ДОБАВЛЕНИЕ ПОЛЬЗОВАТЕЛЯ                      |\n";
            std::cout << "-------------------------------------------------------------------\n";

            std::cout << "Введите логин: ";
            Getline(newLogin);

          
                std::cout << "Введите пароль: ";
            Getline(newPass);

            std::cout << "Выберите статус:\n";
            for (size_t i = 0; i < 3; i++)
            {
                std::cout << i + 1 << " - " << userStatus[i] << "\n";
            }
            std::cout << "Ввод: ";
            Getline(newStatus);

            if (newStatus == "1", newStatus == "2", newStatus == "3")
            {
                
                std::string* newLoginArr = new std::string[userSize + 1];
                std::string* newPassArr = new std::string[userSize + 1];
                std::string* newStatusArr = new std::string[userSize + 1];

                
                for (size_t i = 0; i < userSize; i++)
                {
                    newLoginArr[i] = loginArr[i];
                    newPassArr[i] = passArr[i];
                    newStatusArr[i] = statusArr[i];
                }

                
                newLoginArr[userSize] = newLogin;
                newPassArr[userSize] = newPass;
                newStatusArr[userSize] = userStatus[std::stoi(newStatus) - 1];

                
                delete[] loginArr;
                delete[] passArr;
                delete[] statusArr;

                
                loginArr = newLoginArr;
                passArr = newPassArr;
                statusArr = newStatusArr;

                userSize++;

                std::cout << "\n✓ Пользователь успешно добавлен!\n";
                Sleep(1500);
            }
            else
            {
                std::cout << "Неверный выбор статуса!\n";
                Sleep(1500);
            }
        }
        else if (choose == "3")
        {
            std::string chooseNum;

            system("cls");
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "|                   УДАЛЕНИЕ ПОЛЬЗОВАТЕЛЯ                        |\n";
            std::cout << "-------------------------------------------------------------------\n";

            std::cout << "Текущие пользователи:\n";
            for (size_t i = 0; i < userSize; i++)
            {
                std::cout << i + 1 << " - " << loginArr[i] << " (" << statusArr[i] << ")\n";
            }

            std::cout << "\nВведите номер пользователя для удаления (нельзя удалить последнего): ";
            Getline(chooseNum);

            if (IsNumber(chooseNum))
            {
                int num = std::stoi(chooseNum) - 1;

                if (num >= 0 && num < (int)userSize && userSize > 1)
                {
                    
                    std::string* newLoginArr = new std::string[userSize - 1];
                    std::string* newPassArr = new std::string[userSize - 1];
                    std::string* newStatusArr = new std::string[userSize - 1];

                    
                    for (size_t i = 0, j = 0; i < userSize; i++)
                    {
                        if ((int)i != num)
                        {
                            newLoginArr[j] = loginArr[i];
                            newPassArr[j] = passArr[i];
                            newStatusArr[j] = statusArr[i];
                            j++;
                        }
                    }

                    
                    delete[] loginArr;

                    
                    delete[] passArr;
                    delete[] statusArr;

                    
                    loginArr = newLoginArr;
                    passArr = newPassArr;
                    statusArr = newStatusArr;

                    userSize--;

                    std::cout << "\n✓ Пользователь успешно удален!\n";
                    Sleep(1500);
                }
                else
                {
                    std::cout << "Неверный номер или нельзя удалить последнего пользователя!\n";
                    Sleep(1500);
                }
            }
        }
        else if (choose == "4")
        {
            std::cout << "Функция изменения данных пользователя в разработке...\n";
            Sleep(1500);
        }
        else if (choose == "0")
        {
            break;
        }
        else
        {
            Err();
            Sleep(1500);
        }
    }
}

void ShowAdminMenu()
{
    std::string choose;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                    МЕНЮ АДМИНИСТРАТОРА                          |\n";
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "1 - Показать склад\n";
        std::cout << "2 - Пополнить склад\n";
        std::cout << "3 - Списать изделия\n";
        std::cout << "4 - Изменить цену\n";
        std::cout << "5 - Начать продажи\n";
        std::cout << "0 - Выйти из системы\n";
        std::cout << "\nВвод: ";
        Getline(choose);

        if (choose == "1")
        {
            ShowStorage();
        }
        else if (choose == "2")
        {
            AddStorageItem();
        }
        else if (choose == "3")
        {
            RemoveStorageItem();
        }
        else if (choose == "4")
        {
            ChangePrice();
        }
        else if (choose == "5")
        {
            MakeSale();
        }
        else if (choose == "0")
        {
            std::cout << "\nВыход из системы...\n";
            Sleep(1500);
            break;
        }
        else
        {
            Err();
            Sleep(1500);
        }
    }
}

void ShowSellerMenu()
{
    std::string choose;

    while (true)
    {
        system("cls");
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "|                      МЕНЮ ПРОДАВЦА                              |\n";
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "1 - Показать склад\n";
        std::cout << "2 - Начать продажи\n";
        std::cout << "0 - Выйти из системы\n";
        std::cout << "\nВвод: ";
        Getline(choose);

        if (choose == "1")
        {
            ShowStorage();
        }
        else if (choose == "2")
        {
            MakeSale();
        }
        else if (choose == "0")
        {
            std::cout << "\nВыход из системы...\n";
            Sleep(1500);
            break;
        }
        else
        {
            Err();
            Sleep(1500);
        }
    }
}

void Start()
{
    std::string choose;
    system("cls");
    std::cout << "-------------------------------------------------------------------\n";
    std::cout << "|            МАГАЗИН КЕРАМИЧЕСКИХ ИЗДЕЛИЙ \"CERAMICA\"              |\n";
    std::cout << "|                    Система управления складом                   |\n";
    std::cout << "-------------------------------------------------------------------\n\n";

    if (Login())
    {
        // Создаем или загружаем склад при входе любого пользователя

       
            if (!isStorageCreated)
            {
                system("cls");
                std::cout << "-------------------------------------------------------------------\n";
                std::cout << "|                ИНИЦИАЛИЗАЦИЯ СИСТЕМЫ СКЛАДА                     |\n";
                std::cout << "-------------------------------------------------------------------\n";

                if (currentStatus == userStatus[0]) // Главный администратор
                {
                    while (true)
                    {
                        std::cout << "\nВыберите тип склада:\n";
                        std::cout << "1 - Готовый склад (демо-данные)\n";
                        std::cout << "2 - Создать новый пустой склад\n";
                        std::cout << "Ввод: ";
                        Getline(choose);

                        if (choose == "1")
                        {
                            std::cout << "\nСоздание склада с демо-данными...\n";
                            CreateStorage();
                            Sleep(1000);
                            system("cls");
                            break;
                        }
                        else if (choose == "2")
                        {
                            std::cout << "\nСоздание пустого склада...\n";
                            CreateEmptyStorage();
                            Sleep(1000);
                            system("cls");
                            break;
                        }
                        else
                        {
                            Err();
                        }
                    }
                }
                else // Для администратора и продавца создаем демо-склад
                {
                    std::cout << "\nЗагрузка демо-данных склада...\n";
                    CreateStorage();
                    Sleep(1000);
                    system("cls");
                }
            }

        if (currentStatus == userStatus[0]) // Главный администратор
        {
            ShowSuper_adminMenu();
        }
        else if (currentStatus == userStatus[1]) // Администратор
        {
            ShowAdminMenu();
        }
        else if (currentStatus == userStatus[2]) // Продавец
        {
            ShowSellerMenu();
        }
    }
    else
    {
        std::cout << "\nЗавершение работы системы...\n";
        Sleep(2000);
        system("cls");
    }
}

bool Login()
{
    std::string login, pass;

    while (true)
    {
        std::cout << "\n-------------------------------------------------------------------\n";
        std::cout << "                         АВТОРИЗАЦИЯ\n";
        std::cout << "-------------------------------------------------------------------\n";
        std::cout << "Для выхода введите 'exit' в оба поля\n\n";

        std::cout << "Введите логин: ";
        Getline(login);
        std::cout << "Введите пароль: ";
        Getline(pass);

        if (login == "exit" && pass == "exit")
        {
            currentStatus = "";
            return false;
        }

        for (size_t i = 0; i < userSize; i++)
        {
            if (login == loginArr[i] && pass == passArr[i])
            {
                system("cls");
                std::cout << "-------------------------------------------------------------------\n";
                std::cout << "|                      ДОБРО ПОЖАЛОВАТЬ!                          |\n";
                std::cout << "-------------------------------------------------------------------\n";
                std::cout << "\nПользователь: " << loginArr[i] << "\n";
                std::cout << "Ваш статус: " << userStatus[i] << "\n\n";
                currentStatus = statusArr[i];
                Sleep(2000);
                return true;
            }
        }

        Err();
        Sleep(1500);
        system("cls");
    }
}

void ShowSuper_adminMenu()
{
    std::string choose;

    while (true)

       
        {
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "|                ГЛАВНОЕ МЕНЮ УПРАВЛЕНИЯ СКЛАДОМ                  |\n";
            std::cout << "-------------------------------------------------------------------\n";
            std::cout << "1 - Начать продажи\n";
            std::cout << "2 - Показать склад\n";
            std::cout << "3 - Пополнить склад\n";
            std::cout << "4 - Списать изделия\n";
            std::cout << "5 - Изменить цену\n";
            std::cout << "6 - Редактировать склад\n";
            std::cout << "7 - Управление персоналом\n";
            std::cout << "8 - Отчет о прибыли\n";
            std::cout << "0 - Закрыть смену\n";
            std::cout << "\nВвод: ";
            Getline(choose);

            if (choose == "1")
            {
                MakeSale();
            }
            else if (choose == "2")
            {
                ShowStorage();
            }
            else if (choose == "3")
            {
                AddStorageItem();
            }
            else if (choose == "4")
            {
                RemoveStorageItem();
            }
            else if (choose == "5")
            {
                ChangePrice();
            }
            else if (choose == "6")
            {
                ChangeStorage();
            }
            else if (choose == "7")
            {
                ShowStaffMenu();
            }
            else if (choose == "8")
            {
                ShowRevenueReport();
            }
            else if (choose == "0")
            {
                std::cout << "\nЗавершение работы...\n";
                Sleep(1500);
                system("cls");
                break;
            }
            else
            {
                Err();
                Sleep(1500);
                system("cls");
            }
        }
}

inline void Getline(std::string& str)
{
    std::getline(std::cin, str, '\n');
}

inline void Err()
{
    std::cout << "Некорректный ввод! Попробуйте снова.\n\n";
    Sleep(1000);
}

*/
