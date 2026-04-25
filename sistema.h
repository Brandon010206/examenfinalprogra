#include <string>
using namespace std;

struct Asignacion{
    string correo;
    string proyecto;
};

class Sistema{

private:
    Asignacion asignaciones[100];
    int totalAsignaciones;

public:
    Sistema();

    void asignarEmpleado(string correo, string proyecto);
    void listarEmpleadosProyecto(string proyecto);
    void listarProyectosEmpleado(string correo);
};
