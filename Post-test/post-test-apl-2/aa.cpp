#include <stdio.h>
#include <string.h>

struct Photobox{
    int id;
    char nama[50];
    char jenis[50];
};

struct Photobox data[100];

int jumlah=0;

int main(){

    char username[50];
    char password[20];

    int login=0;
    int percobaan=0;

    while(percobaan<3){

        printf("Nama : ");
        scanf("%s",&username);

        printf("NIM : ");
        scanf("%s",&password);

        if(strcmp(username,"meyssa")==0 && strcmp(password,"108")==0){
            login=1;
            break;
        }

        printf("Login gagal\n");
        percobaan++;
    }

    if(login==0){
        printf("Login 3x gagal, program berhenti");
        return 0;
    }

    int menu;

    do{

        printf("\n=== SISTEM PHOTOBOX ===\n");
        printf("1. Tambah Data\n");
        printf("2. Lihat Data\n");
        printf("3. Ubah Data\n");
        printf("4. Hapus Data\n");
        printf("5. Keluar\n");
        printf("Pilih : ");
        scanf("%d",&menu);


        if(menu==1){

            printf("ID : ");
            scanf("%d",&data[jumlah].id);

            printf("Nama Customer : ");
            scanf("%s",&data[jumlah].nama);

            printf("Jenis Foto : ");
            scanf("%s",&data[jumlah].jenis);

        

            jumlah++;
        }

        else if(menu==2){

            printf("\nID | Nama | Jenis Foto\n");

            for(int i=0;i<jumlah;i++){
                printf("%d | %s | %s\n",
                data[i].id,
                data[i].nama,
                data[i].jenis);
            }
        }

        else if(menu==3){

            int id;

            printf("Masukkan ID : ");
            scanf("%d",&id);

            for(int i=0;i<jumlah;i++){
                if(data[i].id==id){

                    printf("Nama Baru : ");
                    scanf("%s",&data[i].nama);

                    printf("Jenis Foto Baru : ");
                    scanf("%s",&data[i].jenis);
                }
            }
        }

        else if(menu==4){

            int id;

            printf("Masukkan ID : ");
            scanf("%d",&id);

            for(int i=0;i<jumlah;i++){
                if(data[i].id==id){

                    for(int j=i;j<jumlah;j++){
                        data[j]=data[j+1];
                    }

                    jumlah--;
                }
            }
        }

    }while(menu!=5);

}
