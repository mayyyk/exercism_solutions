#include "hamming.h"

int compute(const char *lhs, const char *rhs) {
    char curr_lhs = lhs[0];
    char curr_rhs = rhs[0];
    int hamming_dist = 0;
    int idx = 0;
    while (1) {
        if (curr_lhs == '\0' || curr_rhs == '\0') {
            if (curr_lhs == curr_rhs) return hamming_dist;
            return -1;
            }
        if (curr_lhs == curr_rhs) {
            idx++;
            curr_lhs = lhs[idx];
            curr_rhs = rhs[idx];
        } else {
            idx++;
            curr_lhs = lhs[idx];
            curr_rhs = rhs[idx];
            hamming_dist++;
        }
        
    }
}