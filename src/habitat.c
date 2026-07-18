#include "habitat.h"
#include "platform.h"

static int sembol_mu(const char *hucre, const char *sembol)
{
    return hucre != NULL && strcmp(hucre, sembol) == 0;
}
char *savechar[10000][10000]; // karaketer leri tutacak olan dizi
int satir;                    //  dosyadaki satir sayisi kayit edecek olan int
int sutun;                    // dosyadaki sutun sayisi kayit edecek olan int
int xkonum[10000][10000];     // x konumu
int ykonum[10000][10000];     // y konumu
int data[10000][10000];       // dosyadaki olan orijinal sayiyi kayit edecek olan dizi
habitat newhabitat()
{

    habitat this;
    this = (habitat)malloc(sizeof(struct HABITAT)); // habitatin hafizaya adresleme
    if (this == NULL)
    {
        fprintf(stderr, "Failed to allocate memory for habitat\n");
        return NULL;
    }
    this->yoket = &habitatyoket;
    this->savas = &hsavas;
    this->locationx = &xkonum;

    this->locationy = &ykonum;
    this->save = &savechar;

    FILE *file = fopen("data.txt", "r"); // dosya okuma islemi

    if (file == NULL)
    {
        fprintf(stderr, "Failed to open file %s\n", "data.txt");
        perror("Error");
        return NULL;
    }

    char line[1000]; // dosya her satir daki max karakter sayisi
    int i = 0;
    int j = 0;
    // dizi kayiti icin satir ve sutun bilgileri
    int x = 0; // yatay konumu
    int y = 0; // dikey konumu

    while (fgets(line, sizeof(line), file) != NULL) // dosya oku line null olmadi zaman
    {

        int num;          // dosya daki olan sayi
        char *ptr = line; // satirdaki hangi karakter vars onu gosterecek bir gosterici
        while (sscanf(ptr, "%d", &num) == 1)
        {

            if (num > 0 && num < 10)
            {

                bitki b = bitkiyarat("B ", x, y); // bitki yaratilacak
                savechar[i][j] = b->super->Gorunum("B ");
                xkonum[i][j] = b->super->xaxis(x);
                ykonum[i][j] = b->super->yaxis(y);
                printf("%s", savechar[i][j]);
                data[i][j] = num;
            }

            else if (num > 9 && num < 21)
            {

                bocek c = bocekyarat("C ", x, y);
                savechar[i][j] = c->super->Gorunum("C ");
                xkonum[i][j] = c->super->xaxis(x);
                ykonum[i][j] = c->super->yaxis(y);
                printf("%s", savechar[i][j]);
                data[i][j] = num;
            }

            else if (num > 20 && num < 51)
            {

                sinek s = sinekyarat("S ", x, y);
                savechar[i][j] = s->super1->super->Gorunum("S ");
                xkonum[i][j] = s->super1->super->xaxis(x);
                ykonum[i][j] = s->super1->super->yaxis(y);
                printf("%s", savechar[i][j]);
                data[i][j] = num;
            }

            else if (num > 50 && num < 100)
            {

                pire p = pireyarat("P ", x, y);
                savechar[i][j] = p->super1->super->Gorunum("P ");
                xkonum[i][j] = p->super1->super->xaxis(x);
                ykonum[i][j] = p->super1->super->yaxis(y);
                printf("%s", savechar[i][j]);
                data[i][j] = num;
            }

            else
            {
                printf("%s", "Invalid number!");
            }

            while (*ptr && *ptr != ' ' && *ptr != '\n')
            {
                ++ptr;
            }

            while (*ptr && (*ptr == ' ' || *ptr == '\n'))
            {
                ++ptr;
            }
            j++;
            y++;
        }
        sutun = y - 1;

        i++;
        x++;
        y = 0;
        j = 0;

        printf("\n");
    }
    satir = x - 1;
    fclose(file);

    return this;
}

void karakter(int i, int j, int x, int y) // yeme islemi
{
    // hangi karakter varsa ona gore bir sonrakine savasa girer
    if (sembol_mu(savechar[i][j], "C ")) // bocek ise yapilmasi gereken islemler alta yer aliyor
    {

        while (!sembol_mu(savechar[i][j], "X ")) // c kaybetmesine yada kazanmasina kadar devam et
        {
            if (sembol_mu(savechar[x][y + 1], "B ") || sembol_mu(savechar[x][y + 1], "P "))
            {
                savechar[x][y + 1] = "X ";
            }
            else if (sembol_mu(savechar[x][y + 1], "S "))
            {
                savechar[i][j] = "X ";
            }
            else if (sembol_mu(savechar[x][y + 1], "C "))
            {
                if (data[i][j] > data[x][y + 1])
                {
                    savechar[x][y + 1] = "X ";
                }
                else if (data[i][j] == data[x][y + 1])
                {
                    if ((xkonum[i][j] + ykonum[i][j]) < (xkonum[x][y + 1] + ykonum[x][y + 1]))
                    {

                        savechar[x][y + 1] = "X ";
                    }
                    else
                    {
                        savechar[i][j] = "X ";
                    }
                }
            }
            else if (sembol_mu(savechar[x][y + 1], "X "))
            {
                if (y == sutun - 1 && x != satir)
                {
                    x++;
                    y = -2;
                }
            }

            if (y == sutun && x != satir)
            {
                x++;
                y = -2;
            }
            clear_screen();
            for (int a = 0; a <= satir; a++)
            {
                for (int b = 0; b <= sutun; b++)
                {
                    printf("%s", savechar[a][b]);
                }
                printf("\n");
            }

            if (y == (sutun) && x == satir)
            {

                printf("%s%s:(%d,%d)\n", "kazanan : ", savechar[i][j], xkonum[i][j], ykonum[i][j]);
                savechar[i][j] = "X ";
            }

            y++;
        }
    }

    // dolastiktan sonra eger canli olmus ise yapilmasi gereken if kuralli asagda yer aliyor

    else if (sembol_mu(savechar[i][j], "X "))
    {
        if (j == sutun && i != satir)
        {
            j = -1;
            i++;
        }
        j++;
        if (y == sutun && x != satir)
        {
            y = -1;
            x++;
        }
        y++;
        karakter(i, j, x, y);
    }

    // eger canli sinek se yapilmasi gereken islemler asagda yer aliyordur
    else if (sembol_mu(savechar[i][j], "S "))
    {

        while (!sembol_mu(savechar[i][j], "X ")) // s kaybetmesine yada kazanmasina kadar devam et
        {
            if (sembol_mu(savechar[x][y + 1], "C ") || sembol_mu(savechar[x][y + 1], "P "))
            {
                savechar[x][y + 1] = "X ";
            }
            else if (sembol_mu(savechar[x][y + 1], "B "))
            {
                savechar[i][j] = "X ";
            }
            else if (sembol_mu(savechar[x][y + 1], "S "))
            {
                if (data[i][j] > data[x][y + 1])
                {
                    savechar[x][y + 1] = "X ";
                }
                else if (data[i][j] == data[x][y + 1])
                {
                    if ((xkonum[i][j] + ykonum[i][j]) < (xkonum[x][y + 1] + ykonum[x][y + 1]))
                    {

                        savechar[x][y + 1] = "X ";
                    }
                    else
                    {
                        savechar[i][j] = "X ";
                    }
                }
            }
            else if (sembol_mu(savechar[x][y + 1], "X "))
            {
                if (y == sutun - 1)
                {
                    x++;
                    y = -1;
                }
            }
            if (y == sutun && x != satir)
            {
                x++;
                y = -2;
            }
            clear_screen();
            for (int a = 0; a <= satir; a++)
            {
                for (int b = 0; b <= sutun; b++)
                {
                    printf("%s", savechar[a][b]);
                }
                printf("\n");
            }

            if (y == (sutun) && x == satir)
            {

                printf("%s%s:(%d,%d)\n", "kazanan : ", savechar[i][j], xkonum[i][j], ykonum[i][j]);
                savechar[i][j] = "X ";
            }
            y++;
        }
    }

    // eger canli bitki ise yapilmasi gereken islemler asagda yer aliyor

    else if (sembol_mu(savechar[i][j], "B "))
    {

        while (!sembol_mu(savechar[i][j], "X ")) // b kaybetmesine yada kazanmasina kadar devam et
        {
            if (sembol_mu(savechar[x][y + 1], "S ") || sembol_mu(savechar[x][y + 1], "P "))
            {
                savechar[x][y + 1] = "X ";
            }
            else if (sembol_mu(savechar[x][y + 1], "C "))
            {
                savechar[i][j] = "X ";
            }
            else if (sembol_mu(savechar[x][y + 1], "B "))
            {
                if (data[i][j] > data[x][y + 1])
                {
                    savechar[x][y + 1] = "X ";
                }
                else if (data[i][j] < data[x][y + 1])
                {
                    savechar[i][j] = "X ";
                }
                else if (data[i][j] == data[x][y + 1])
                {
                    if ((xkonum[i][j] + ykonum[i][j]) < (xkonum[x][y + 1] + ykonum[x][y + 1]))
                    {

                        savechar[x][y + 1] = "X ";
                    }
                    else
                    {
                        savechar[i][j] = "X ";
                    }
                }
            }

            else if (sembol_mu(savechar[x][y + 1], "X "))
            {

                if (y == sutun - 1 && x != satir)
                {
                    x++;
                    y = -2;
                }
            }

            if (y == sutun && x != satir)
            {
                x++;
                y = -2;
            }

            clear_screen();
            for (int a = 0; a <= satir; a++)
            {
                for (int b = 0; b <= sutun; b++)
                {
                    printf("%s", savechar[a][b]);
                }
                printf("\n");
            }

            if (y == (sutun) && x == satir)
            {

                printf("%s%s:(%d,%d)\n", "kazanan : ", savechar[i][j], xkonum[i][j], ykonum[i][j]);
                savechar[i][j] = "X ";
            }
            y++;
        }
    }

    // son olarak canli pire ise yapilamsi gereken islemler asagida yer aliyor

    else if (sembol_mu(savechar[i][j], "P "))
    {

        if (sembol_mu(savechar[x][y + 1], "S ") || sembol_mu(savechar[x][y + 1], "B ") || sembol_mu(savechar[x][y + 1], "S "))
        {
            savechar[i][j] = "X ";
            if (y == (sutun - 1) && x == satir)
            {

                printf("%s%s:(%d,%d)\n", "kazanan : ", savechar[x][y + 1], xkonum[x][y + 1], ykonum[x][y + 1]);
            }
        }
        else if (sembol_mu(savechar[x][y + 1], "P "))
        {
            while (!sembol_mu(savechar[i][j], "X "))
            {
                if (data[i][j] > data[x][y + 1])
                {
                    savechar[x][y + 1] = "X ";
                }
                else if (data[i][j] < data[x][y + 1])
                {
                    savechar[i][j] = "X ";
                }
                else if (data[i][j] == data[x][y + 1])
                {
                    if ((xkonum[i][j] + ykonum[i][j]) < (xkonum[x][y + 1] + ykonum[x][y + 1]))
                    {

                        savechar[x][y + 1] = "X ";
                    }
                    else
                    {
                        savechar[i][j] = "X ";
                    }
                }

                if (y == sutun && x != satir)
                {
                    x++;
                    y = -2;
                }
                clear_screen();
                for (int a = 0; a <= satir; a++)
                {
                    for (int b = 0; b <= sutun; b++)
                    {
                        printf("%s", savechar[a][b]);
                    }
                    printf("\n");
                }

                if (y == (sutun) && x == satir)
                {

                    printf("%s%s:(%d,%d)\n", "kazanan : ", savechar[i][j], xkonum[i][j], ykonum[i][j]);
                    savechar[i][j] = "X ";
                }

                y++;
            }
        }
        if (y == sutun)
        {
            x++;
            y = -1;
        }
        clear_screen();
        for (int a = 0; a <= satir; a++)
        {
            for (int b = 0; b <= sutun; b++)
            {
                printf("%s", savechar[a][b]);
            }

            printf("\n");
        }

        y++;
    }
}

void hsavas(const habitat this) // savas fonksiyon cagracak olan fonksiyon
{
    (void)this;
    int i = 0;
    int j = -1;

    do
    {

        if (j == sutun && i != satir)
        {
            i++;
            j = -1;
        }
        j++;
        karakter(i, j, i, j); // yemefonksiyonu cagrma

        if (j == sutun && i != satir)
        {
            i++;
            j = -1;
        }

    } while (!(xkonum[i][j] == satir && ykonum[i][j] == sutun)); // son konuma gelmedi ise devam
}

void habitatyoket(const habitat this) // yoket fonksiyonu
{

    if (this == NULL)
        return;
    free(this);
}
