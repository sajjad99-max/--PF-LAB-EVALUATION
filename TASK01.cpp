bool verifycode(int code)
 {
 if (code < 0 || code > 9999)
  {
        return false;
    }
    else
    int d1 = (code / 1000) % 10;
    int d2 = (code / 100) % 10; 
    int d3 = (code / 10) % 10;   
    int d4 = code % 10;   
    bool MiddleEven = ((d2 + d3) % 2 == 0);

 bool hasZero = (d1 == 0 || d2 == 0 || d3 == 0 || d4 == 0);

    return MiddleEven && hasZero;
}
