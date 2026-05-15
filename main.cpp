#include <iostream>
#include <cmath>

template<int N, typename Enable = void>
struct Exp {
    static double pow(double base) {
        double value = base * Exp<N - 1>::pow(base); //N beträkna siffran 6. (mall parameter)
        return value;
    }
};

template<int N>
struct Exp<N, std::enable_if_t<N < 0>>{
    static double pow(double base){
        double value = 1.0 / Exp<-N>::pow(base);
        return value;
    }

};

template<>
struct Exp<0>{
    static double pow(double base){
        double value = 1.0 ; // slutet tioll kommer till 0.
        return value;
    }
};

int main() {
    std::cout << Exp<5>::pow(2) << "\n";
    std::cout << Exp<-4>::pow(3) << "\n";
    std::cout << Exp<0>::pow(3);
}









/* // Templaterad struktur för att beräkna exponentier vid compile time
template<int N , bool E = N < 0>
struct Exp;

// Specialisering för fall där exponenten är negativ
template<int N>
struct Exp<N, true>{
    static double pow(double base){// medlemsfunktion
        return 1.0 / Exp<-N>::pow(base); //för beräkna negative exponent
    }
};

// Specialisering för fall där exponenten är positiv eller noll
template<int N>
struct  Exp<N, false>{
    static double pow (double base){
        return base * Exp<N - 1>::pow(base);
    }
};



template<>
struct Exp<0>{
    static double pow(double base){
        return 1.0; // x^0 = 1
    }
};



int main(){
    double result = Exp<2>::pow(5); // 2*2*2*2*2 och komerator reginerar koden med a*a*a*a.
    std::cout << result << std::endl;

    result = Exp<0>::pow(5);
    std::cout << result << std::endl;
}








//I choose calculating the pow() funktion.



// () skapa object och this value
//S<N - 1>().value;
//skapa typer för att bygga ut utrycket S<N-1> -> N - 1 = S 5, s4 , s2, s1, s0, s-1
template<int N, bool a = N < 0>
struct S{
    static double pow(double base) {
        double value = base * S<N - 1>::pow(base); //N beträkna siffran 6. (mall parameter)
        return value;
    }
};

template<int N>
struct S<N, true>{
    static double pow(double base){
        double value = 1.0 / S<-N>::pow(base);
        return value;
    }
};

//sluta att räkna och stanna på null.
template<>
struct S<0>{ //mall type
    static double pow(double base){
        double value = 1.0 ; // slutet tioll kommer till 0.
        return value;
    }
};
int main(){
    //S<6> o; // skapa ett object o.
    //std::cout << o.value(6) << "\n";
    S<2> plus;  // 5*5
    std::cout << plus.pow(5) << "\n";
    S<-2> minus; // -5*-5
    std::cout << minus.pow(5) << "\n";
    S<0> noll;   // x^0
    std::cout << noll.pow(8) << "\n";
    return 0;
}*/