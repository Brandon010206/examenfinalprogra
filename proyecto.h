#include <string>
using namespace std;

class Proyecto{
    private:
        string codigo;
        string nombre;
        string fechainicio;
        string fechafin;

    public:
        Proyecto(string codigo, string nombre, string fechainicio, string fechafin);

        string Getcodigo() const;
        string Getnombre() const;
        string Getfechainicio() const;
        string Getfechafin() const;

        void Setnombre(string nombre);
        void Setfechainicio(string fechainicio);
        void Setfechafin(string fechafin);

        void mostrarinformacion();
};
