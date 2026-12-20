/* TODO: 仕様を AI に渡して生成したプログラムをここに保存してください */
#include <stdio.h>
#include <stdint.h>

int main(void)
{
    FILE *fp = fopen("sample.bin", "rb");
    unsigned char buf[1024];
    size_t size;
    int idx;

    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    /* 最大1024バイト読み込む */
    size = fread(buf, 1, sizeof(buf), fp);

    /* キーボードからインデックスを1つ読む */
    if (scanf("%d", &idx) != 1) {
        printf("NG\n");
        fclose(fp);
        return 0;
    }

    /* 範囲内なら1バイトを16進数で出力する */
    if (0 <= idx && (size_t)idx < size) {
        printf("%02x\n", buf[idx]);
    } else {
        printf("NG\n");
    }

    fclose(fp);
    return 0;
}
