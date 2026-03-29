#include <iostream>
#include <string>
#include <ctime>
#include <sstream>

using namespace std;

// Prototipe Fungsi
int yearsOld(tm* inputTgl, tm* currentTgl);
int monthsOld(tm* inputTgl, tm* currentTgl);
string dayOfDate(tm* inputTgl);

int main(int argc, char ** argv)
{
    time_t currentTime;
    time(&currentTime);
    tm* currentTgl = localtime(&currentTime);

    int yearinput, monthinput, dayinput;
    string inputstr;
    char ch;

    // Sesuai template, langsung cin tanpa cout instruksi agar bersih
    cin >> inputstr;
    stringstream ss(inputstr);
    ss >> dayinput >> ch >> monthinput >> ch >> yearinput;

    tm* inputTgl = new tm();
    inputTgl->tm_hour = 0; inputTgl->tm_min = 0; inputTgl->tm_sec = 0; // Inisialisasi jam
    inputTgl->tm_year = yearinput - 1900;
    inputTgl->tm_mon = monthinput - 1;
    inputTgl->tm_mday = dayinput;

    int ageOfYear = yearsOld(inputTgl, currentTgl);
    int ageOfMonth = monthsOld(inputTgl, currentTgl);
    string dayName = dayOfDate(inputTgl);

    // Output sesuai catatan di template: "32 390 Selasa"
    cout << ageOfYear << " " << ageOfMonth << " " << dayName << endl;

    delete inputTgl;
    return 0;
}

// --- Silahkan masukkan kode Anda pada fungsi-fungsi berikut ---

int yearsOld(tm* inputTgl, tm* currentTgl)
{
    int age = currentTgl->tm_year - inputTgl->tm_year;
    if (currentTgl->tm_mon < inputTgl->tm_mon || 
       (currentTgl->tm_mon == inputTgl->tm_mon && currentTgl->tm_mday < inputTgl->tm_mday)) {
        age--;
    }
    return age;
}

int monthsOld(tm* inputTgl, tm* currentTgl)
{
    int totalMonths = (currentTgl->tm_year - inputTgl->tm_year) * 12;
    totalMonths += (currentTgl->tm_mon - inputTgl->tm_mon);
    if (currentTgl->tm_mday < inputTgl->tm_mday) {
        totalMonths--;
    }
    return totalMonths;
}

string dayOfDate(tm* inputTgl)
{
    mktime(inputTgl); 
    string hari[] = {"Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu"};
    return hari[inputTgl->tm_wday];
}
