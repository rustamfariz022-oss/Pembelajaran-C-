#include<iostream>
#include<vector>
using namespace std;

struct Orang{
    string nama;
    int tugas;
    int nilai_uts;
    int nilai_uas;
    double hasil;
};

int ask(){
    int value;
    cout<<"Berapa banyak data yang ingin anda masukkan?\n";
    cin>>value;
    return value;
};

void isiData(Orang data_orang[], int value) {
    int value_mahasiswa=ask();

    for(int l=0;l<=value_mahasiswa;l++){
        cout<<"Data ke-"<<l+1<<endl;

        cout<<"Nama : ";cin.ignore();
        getline(cin);
    }

    for (int i=0;i<value;i++){
        data_orang[i].hasil=
            (double)(data_orang[i].tugas+
                    data_orang[i].nilai_uts+
                    data_orang[i].nilai_uas)/3;
    }
}


void tampilData(Orang data_orang[], int n) {
    for (int i = 0; i < n; i++) {
        cout << data_orang[i].nama << " | "
             << data_orang[i].tugas << " "
             << data_orang[i].nilai_uts << " "
             << data_orang[i].nilai_uas <<" "
             << " "<< data_orang[i].hasil<<"\t"
             <<""<<(data_orang[i].hasil >=85?"Lulus":"Tidak Lulus")<<endl;
    }
}

int main(){
    Orang data_orang[5];      
    isiData(data_orang, 5);
    tampilData(data_orang, 5);
    return 0;
}