# 📈 Financial Math Series: Proyecto 1 - Interés Compuesto

## 🎯 Objetivos del Proyecto

- **Matemáticos:** Implementar la progresión geométrica aplicada al interés compuesto.
- **Técnicos en C++:**
  - Arquitectura modular (`.hpp` y `.cpp`).
  - Manejo de flujos de salida (`std::ofstream`) para persistencia de datos.
  - Control de precisión numérica con `<iomanip>`.
  - Gestión profesional de espacios de nombres (Namespaces).

## 🧮 Fundamentos Matemáticos

La base de este proyecto es la **Serie Geométrica**. El Valor Futuro ($FV$) se calcula mediante la acumulación de rendimientos sobre un Capital Inicial ($P$) a una tasa de interés ($r$) durante $n$ períodos:

$$FV = P(1 + r)^n$$

En este código, utilizamos la función `std::pow` de la librería `<cmath>`, la cual está optimizada para manejar potencias de base real y exponente real con precisión de doble punto flotante.

## 🛠️ Estructura del Repositorio

El proyecto sigue el estándar de la industria para separar la interfaz de la implementación:

```text
├── include/
│   └── finance_utils.hpp  // Prototipos de funciones y contratos
├── src/
│   ├── finance_utils.cpp  // Lógica matemática e implementación
│   └── main.cpp           // Interfaz de usuario por consola
└── README.md
```
# anual_interest_project
