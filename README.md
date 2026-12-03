# Sistema de Gestión de Proyectos en C++

Aplicación de consola desarrollada en **C++** para la gestión, control y seguimiento de proyectos informáticos dentro de una empresa de desarrollo de software. El sistema permite administrar registros en memoria y sincronizarlos de forma persistente mediante archivos binarios.

---

## 📋 Características y Funcionalidades

El programa opera a través de un menú interactivo en consola con las siguientes opciones:

1. **Visualizar listado de proyectos:** Muestra todos los proyectos cargados actualmente en el sistema.
2. **Dar de alta proyectos:** Permite registrar nuevos proyectos (hasta un máximo de **200**), validando que el código sea único y que la fecha de inicio sea coherente (incluyendo años bisiestos y límite hasta 2026).
3. **Dar de baja proyectos:** Elimina un proyecto a partir de su código identificativo, compactando el listado para evitar huecos intermedios.
4. **Buscar por código:** Localiza y muestra la información detallada de un proyecto específico mediante su ID numérico.
5. **Buscar por nombre:** Filtra y muestra los proyectos que coincidan con el nombre introducido.
6. **Modificar proyecto:** Permite editar los campos de un proyecto existente en memoria localizando su registro por código.
7. **Filtrar por estado:** Muestra los proyectos agrupados según su estado actual (`En progreso`, `En espera`, `Suspendido` o `Completado`).
8. **Actualización directa en archivo:** Modifica la información de un proyecto concreto directamente sobre el fichero binario sin alterar el flujo general.
9. **Salir sin guardar:** Cierra la aplicación descartando los cambios realizados en memoria durante la sesión.
10. **Salir y guardar (Opción de cierre normal):** Guarda automáticamente todas las modificaciones en el archivo binario antes de finalizar la ejecución.

---

## 🗂️ Modelo de Datos

Cada proyecto se representa mediante una estructura (`struct` definida en `estrutura.h`) compuesta por los siguientes atributos:

* **Código:** Número entero único por proyecto.
* **Nombre:** Vector de caracteres (`char[]`).
* **Descripción:** Vector de caracteres (`char[]`).
* **Estado:** Tipo enumerado (`enum`) con cuatro valores posibles:
  * `PROGRESO`
  * `ESPERA`
  * `SUSPENDIDO`
  * `COMPLETADO`
* **Fecha de inicio:** Estructura anidada con validación de calendario:
  * **Día:** Validado según el mes correspondiente (28, 29, 30 o 31 días).
  * **Mes:** Rango `1 - 12`.
  * **Año:** Año no superior a `2026`.

---

## 💾 Persistencia de Datos

* **Archivo de almacenamiento:** `proxectos.dat` (formato binario ubicado en la raíz del proyecto).
* **Carga inicial:** Al iniciar el programa, los registros almacenados en `proxectos.dat` se vuelcan automáticamente en el array de trabajo en memoria.
* **Guardado:** Al finalizar la ejecución (salvo que se elija explícitamente salir sin guardar), el sistema sobrescribe el archivo con el estado actualizado de los proyectos.

---

## 🏗️ Estructura del Proyecto

El código está modularizado separando binarios, código fuente y archivos de configuración:

```text
├── bin/                # Directorio de salida para archivos objeto y el ejecutable compilado
├── src/                # Código fuente y cabeceras del proyecto
│   ├── arquivo.cpp     # Implementación de lectura/escritura en el archivo binario
│   ├── arquivo.h       # Prototipos para la gestión de ficheros
│   ├── estrutura.h     # Definición de constantes, enumeraciones y estructuras (Proxecto, Data)
│   ├── lectura.cpp     # Implementación de funciones auxiliares de entrada por teclado y validación
│   ├── lectura.h       # Prototipos de lectura segura de datos
│   ├── main.cpp        # Punto de entrada y bucle principal del menú
│   ├── proxecto.cpp    # Lógica de negocio (altas, bajas, búsquedas, modificaciones, listados)
│   └── proxecto.h      # Prototipos de las operaciones sobre proyectos
├── .gitignore          # Exclusión de binarios y archivos temporales en Git
├── makefile            # Automatización de compilación
├── proxectos.dat       # Base de datos binaria de proyectos
└── README.md           # Documentación del proyecto
```

---

## ⚙️ Compilación y Ejecución

### Requisitos previos
* Compilador de C++ (`g++` / MinGW) y utilidad `make`.
* **Visual Studio Code** o terminal del sistema.

### Compilación
Desde la carpeta raíz del proyecto, ejecuta:

```bash
make
```

Para limpiar los archivos objeto y el ejecutable generado:

```bash
make clean
```

### Ejecución
* **En Linux / macOS:**
  ```bash
  ./bin/executable
  ```

* **En Windows:**
  ```bash
  .\bin\executable.exe
  ```

---

## 🛠️ Tecnologías Utilizadas

* **Lenguaje:** C++
* **Automatización:** GNU Make (`makefile`)
* **Entorno de desarrollo:** Visual Studio Code
* **Control de versiones:** Git

---

## 👤 Autor

* **Johan** — Estudiante de Grado en Ingeniería Informática (Universidade de Vigo - ESEI).