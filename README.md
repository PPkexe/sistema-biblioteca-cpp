# Caso práctico: Biblioteca escolar

Programa en C++ que registra libros de una biblioteca usando programación orientada a objetos.

## Descripción

La biblioteca del centro necesita registrar sus libros. De cada libro se guarda el **título**, el **autor** y si está **disponible**.

## Qué incluye

- Clase `Libro` con atributos privados: `titulo`, `autor` y `disponible`.
- Constructor que inicializa el título y el autor (el libro nace disponible).
- Método `prestar()`: marca el libro como prestado si está disponible; si no, avisa que ya está prestado.
- Método `mostrarInfo()`: muestra título, autor y disponibilidad.
- `main()`: crea dos objetos `Libro` y prueba sus métodos.

## Cómo compilar y ejecutar

```bash
g++ main.cpp -o biblioteca
./biblioteca
```

En Windows: `biblioteca.exe`

## Ejemplo de salida

```
=== Estado inicial ===
Título: Cien años de soledad
Autor: Gabriel García Márquez
Disponible: Sí
...
```

## Autor

- **Nombre:** Ehider Elian Felix Matias
- **Matrícula:** 2026-1412
- **Universidad:** Universidad Central del Este (UCE)
- **Asignatura:** Lógica de Programación, sección ISW-121-3
