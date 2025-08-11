#include <stdio.h>
#include <math.h>
int main() {
    int choice,setnum,sum;
    int arr[100];
    int size=sizeof(arr)/sizeof(arr[0]);
    do {
    printf("1.Nhap so phan tu va gia tri cho mang.\n"
           "2.In ra gia tri cac phan tu trong mang \n"
           "3.Dem so luong cac so nguyen co trong mang\n"
           "4.Tim gia tri lon thu 2 trong mang\n"
           "5.Them mot phan tu vao vi tri ngau nhien trong mang\n"
           "6.Xoa phan tu tai mot vi tri cu the\n"
           "7.Sap xep mang theo thu tu tang dan\n"
           "8.Tim kiem phan tu co ton tai hay khong.\n"
           "9.Sap xep lai mang va hien thi sao cho so chan dung truoc so le dung su\n"
           "10.Dao nguoc thu tu cua cac phan tu co trong mang.\n"
           "Moi nhap vao lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Nhap vao so phan tu: ");
                scanf("%d", &setnum);
                for (int i = 0; i < setnum; i++) {
                    printf("Nhap vao phan tu tai vi tri arr[%d]: ",i);
                    scanf("%d", &arr[i]);
                }
                printf("Da them thanh cong!!!\n");
                break;
            case 2:
                for (int i = 0; i < setnum; i++) {
                    printf("arr[%d]=%d\n",i,arr[i]);
                }
                break;
            case 3:
                for (int i = 0; i < setnum; i++) {
                    for (int j = 1; j < sqrt(arr[i]); j++) {
                        if (arr[i]%j != 0) {
                            sum++;
                        }
                    }
                }
                printf("Mang co %d so nguyen to\n",sum);
                break;
            case 4:
                    int min1=arr[0];
                    int min2=10000;
                    for (int i=1; i<setnum; i++) {
                        if (arr[i]<min1) {
                            min2=min1;
                            min1=arr[i];
                        }else if (arr[i]>min1&&arr[i]<min2) {
                            min2=arr[i];
                        }
                    }
                    if (min2==10000) {
                        printf("Khong co so be thu hai");
                    }else {
                        printf("So be thu hai la: %d\n",min2);
                    }
                break;
            case 6:
                int delnum;
                if (setnum==0) {
                    printf("Mang rong khong the xoa");
                    break;
                }else {
                    printf("Moi nhap vao vi tri muon xoa: ");
                    scanf("%d", &delnum);
                    if (delnum>setnum&&delnum<0) {
                        printf("Vi tri khong hop le");
                        break;
                    }
                    for (int i = delnum; i < setnum-1; i++) {
                        arr[i] = arr[i+1];
                    }
                    setnum--;
                    printf("Xoa thanh cong\n");
                }
                break;
            case 5:
                if (setnum>=100) {
                    printf("Mang da day");
                    break;
                }else {
                    int addnum,addvalue;
                    printf("Nhap vao vi tri them(0-%d): ",setnum);
                    scanf("%d", &addnum);
                    if (addnum < 0 || addnum > setnum) {
                        printf("Vi tri khong hop le!\n");
                        break;
                    }
                    printf("Nhap gia tri phan tu tai vi tri arr[%d]: ",addnum);
                    scanf("%d",&addvalue);
                    for (int i=setnum-1;i>=addnum;i--) {
                        arr[i+1] = arr[i];
                    }
                    arr[addnum] = addvalue;
                    setnum++;
                }
                printf("Them thanh cong!!!\n");
                break;
            case 7:
                for (int i=0; i<setnum-1;i++) {
                    int min=i;
                    for (int j=i+1;j<setnum;j++) {
                        if (arr[j]<arr[min]){
                            min=j;
                        }
                    }
                    int temp = arr[i];
                    arr[i] = arr[min];
                    arr[min] = temp;
                }

                for (int i = 0; i < setnum; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;

            case 8:
                int findnum,flag=0;
                printf("Nhap vao so muon tim: ");
                scanf("%d", &findnum);
                for (int i=0;i<setnum;i++) {
                    if (arr[i] == findnum) {
                       flag++;
                        break;
                    }else {
                        flag=0;

                    }
                }
                if (flag==0) {
                    printf("Khong ton tai\n");
                }else {
                    printf("Ton tai\n");
                }
                break;
            case 9:
                break;
            case 10:
                for (int i = 0; i < setnum / 2; i++) {
                    int temp = arr[i];
                    arr[i] = arr[setnum - 1 - i];
                    arr[setnum - 1 - i] = temp;
                }

                printf("Mang sau khi dao nguoc:\n");
                for (int i = 0; i < setnum; i++) {
                    printf("arr[%d] = %d\n", i, arr[i]);
                }
                break;

            default:
                printf("Lua chon khong hop le.Vui long chon lai.");
        }
    }while (choice != 10);
}