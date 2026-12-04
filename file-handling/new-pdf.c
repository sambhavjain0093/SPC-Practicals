#include <stdio.h>
#include <hpdf.h>

int main() {
    HPDF_Doc pdf;
    HPDF_Page page;

    pdf = HPDF_New(NULL, NULL);
    if (!pdf) {
        printf("Error: Cannot create PDF\n");
        return 1;
    }

    page = HPDF_AddPage(pdf);

    HPDF_Page_SetFontAndSize(page,
        HPDF_GetFont(pdf, "Helvetica", NULL), 24);

    HPDF_Page_BeginText(page);
    HPDF_Page_TextOut(page, 200, 500, "Hello, PDF from C!");
    HPDF_Page_EndText(page);

    HPDF_SaveToFile(pdf, "output.pdf");
    HPDF_Free(pdf);

    printf("PDF created successfully!\n");
    return 0;
}