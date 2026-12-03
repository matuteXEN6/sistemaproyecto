# sistemaproyecto

**Materia:** Laboratorio de Programación (LPR) — 5.º  
**Actividad 5:** Modelado de datos con estructuras (struct) y punteros  
**Alumno:** Mateo Roberts  
**Institución:** EEST N.º 1 - “Eduardo Ader” Vicente López  
**Profesor:** Mansilla Muñoz York E.  
**Fecha:** 03/12/2026

## Descripción

El proyecto modela la entidad `ModuloHardware` para representar un módulo genérico del sistema de automatización del Proyecto Integrador Anual. La estructura agrupa un identificador de puerto, el nombre del componente y una métrica de sensado. El programa carga los datos mediante un puntero y los muestra por pantalla, aplicando el operador flecha (`->`), el pasaje por referencia y la limpieza del buffer de entrada.

## Estructura del repositorio

```text
sistemaproyecto/
├── .gitignore
├── LICENSE
├── README.md
├── docs/
│   ├── EEST1_LPR2026_ACT05_RobertsMateo_v1.0.0.pdf
│   └── manuales/
│       ├── manual_programador_v1.0.0.pdf
│       └── manual_programador_v1.0.0.md
├── src/
│   └── main.cpp
└── capturas/
    └── ejecucion_struct.png
```

## Compilación y ejecución

```bash
g++ src/main.cpp -o src/sistemaproyecto.exe
.\src\sistemaproyecto.exe
```

## Documentación

- Informe APA 7: `docs/EEST1_LPR2026_ACT05_RobertsMateo_v1.0.0.pdf`
- Manual del programador: `docs/manuales/manual_programador_v1.0.0.pdf`
- Evidencia de ejecución: `capturas/ejecucion_struct.png`
