char before(char c) {
    if (c == 'A') {
        return 'Z';
    }
    if (c > 'A' && c <= 'Z') {
        return c - 1;
    }
    return '0';
}