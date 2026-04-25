#include <string>
using namespace std;

class Empleado{
    private:
        string carnet;
        string nombre;
        int edad;
        string categoria;
        double salario;
        string direccion;
        string telefono;
        string correo;

    public:
        Empleado(string carnet, string nombre, int edad, string categoria,
                 double salario, string direccion, string telefono, string correo);

        string Getcorreo()const;
        string Getnombre() const;
        int Getedad() const;
        string Getcategoria() const;
        double Getsalario() const;
        string Getdireccion() const;
        string Gettelefono() const;

        void Setnombre(string nombre);
        void Setdireccion(string direccion);
        void Settelefono(string telefono);
        void Setsalario(double salario);

        void mostrarinformacion();
};
