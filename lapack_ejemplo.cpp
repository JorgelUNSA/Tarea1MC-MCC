#include <iostream>
#include <lapacke.h>

int main () {

    double A[4] = {1, 2, 3, 4};
    double b[2] = {5, 6};

    int n = 2;
    int nrhs = 1;
    int lda = 2;
    int ldb = 2;
    int ipiv[2];
    int info;

    info = LAPACKE_dgesv(
        LAPACK_COL_MAJOR,
        n,
        nrhs,
        A,
        lda,
        ipiv,
        b,
        ldb
    );

    if (info == 0) {
        std::cout << "El sistema se resolvio con exito.\n";
        std::cout << "Solucion:\n";
        for (int i = 0; i < n; ++i) {
            std::cout << "x[" << i << "] = " << b[i] << "\n";
        }
    } else {
        std::cerr << "Error en la factorizacion LU" << std::endl;
    }

    return 0;
}
