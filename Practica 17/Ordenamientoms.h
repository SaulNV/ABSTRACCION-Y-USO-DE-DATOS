#ifndef ORDENAMIENTOMS_H
#define ORDENAMIENTOMS_H

#include "Entidad.h"

// INTERFAZ
class IOrdenador {
public:
    virtual void setMaximo(int m) = 0;
    virtual void agregar(Entidad p) = 0;
    virtual void quitarUltimo() = 0;
    virtual void mostrarTodo() = 0;
    virtual void ordenar() = 0;
    virtual bool estaVacia() = 0;
    virtual bool estaLlena() = 0;
    virtual int getTamanoActual() = 0;
    virtual ~IOrdenador() {}
};

// CLASE ABSTRACTA
class OrdenadorBase : public IOrdenador {
protected:
    Entidad arreglo[100];
    int n;
    int limiteUsuario;

public:
    OrdenadorBase();
    void setMaximo(int m) override;
    void agregar(Entidad p) override;
    void quitarUltimo() override;
    void mostrarTodo() override;
    bool estaVacia() override;
    bool estaLlena() override;
    int getTamanoActual() override;
};

// CLASE CONCRETA
class OrdenadorMerge : public OrdenadorBase {
private:
    void merge(Entidad arr[], int inicio, int mitad, int fin);
    void mergeSortRecursivo(Entidad arr[], int inicio, int fin);
public:
    void ordenar() override;
};

#endif