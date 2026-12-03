# Computer Graphics & Animation Lab

Repository for lab practices, assignments, and projects for the **Computer Graphics & Animation Lab** course using C++, OpenGL, GLU, and FreeGLUT.

- **Repository Name:** `computer-graphics-animation-lab`
- **GitHub:** [udnfahim/computer-graphics-animation-lab](https://github.com/udnfahim/computer-graphics-animation-lab)

## Repository Structure

```text
.
├── .gitignore
├── .vscode/
│   └── tasks.json
├── Makefile
├── README.md
├── assignments/
│   └── assignment-01/
│       └── student-2023200000738.cpp
├── labs/
│   ├── lab-01/
│   │   ├── practice.cpp
│   │   ├── shape.cpp
│   │   └── triangle.cpp
│   ├── lab-02/
│   │   ├── cube.cpp
│   │   └── task.cpp
│   └── lab-03/
│       └── table.cpp
├── projects/
│   └── .gitkeep
└── tests/
    └── main.cpp
```

## Contents

| Category | File | Description |
| --- | --- | --- |
| Lab 01 | `labs/lab-01/practice.cpp` | 2D intersecting red lines (`GL_LINES`) |
| Lab 01 | `labs/lab-01/triangle.cpp` | 2D red triangle (`GL_TRIANGLES`) |
| Lab 01 | `labs/lab-01/shape.cpp` | 2D triangle, quad, and line strip |
| Lab 02 | `labs/lab-02/cube.cpp` | 3D colored cube with axis rotation (`a`-`f`, `q`/`Esc`) |
| Lab 02 | `labs/lab-02/task.cpp` | 3D `'F'` shape built from scaled cubes with view modes (`a`/`b`/`c`, `q`/`Esc`) |
| Lab 03 | `labs/lab-03/table.cpp` | 3D table built from scaled cubes with fixed-point rotation (`a`-`f`, `q`/`Esc`) |
| Assignment 01 | `assignments/assignment-01/student-2023200000738.cpp` | Interactive 3D 3x3x3 Rubik's Cube (27 sub-cubes) |
| Test | `tests/main.cpp` | Animated cyan wireframe teapot (`glutWireTeapot`) |
| Projects | `projects/` | Course projects directory |

### Assignment 01 Controls (`student-2023200000738.cpp`)

- **Rotate:** `x`/`X` (X-axis), `y`/`Y` (Y-axis), `z`/`Z` (Z-axis)
- **Translate:** `a`/`d` (X-axis), `w`/`s` (Y-axis), `q`/`e` (Z-axis)
- **Zoom (Scale):** `+`/`=` (zoom in), `-`/`_` (zoom out)
- **Reset / Exit:** `r` (reset view), `Esc` (exit)

## Requirements

- Linux with `g++` (C++17) and `make`
- OpenGL, GLU, and FreeGLUT development headers/libraries

Install dependencies on Ubuntu/Debian:

```bash
sudo apt update
sudo apt install build-essential freeglut3-dev mesa-common-dev libglu1-mesa-dev
```

## Build and Run

### Using Makefile

```bash
make                 # Build all targets into build/
make list            # List all build targets
make run TARGET=build/assignments/assignment-01/student-2023200000738
make clean           # Remove build/
```

### Using VS Code

Open any `.cpp` file and run the build task **`C/C++: g++ build active file`** (defined in `.vscode/tasks.json`).

## What to Push to GitHub

- **Push:** `.gitignore`, `Makefile`, `README.md`, `.vscode/tasks.json`, `labs/`, `assignments/`, `projects/`, `tests/` (source code and documentation only).
- **Ignore (never push):** `build/`, `*.o`, `*.out`, `*.exe`, extensionless compiled binaries, temporary editor files, and local IDE settings outside `.vscode/tasks.json`.

## Future Organization

- New labs: `labs/lab-XX/<topic>.cpp`
- New assignments: `assignments/assignment-XX/<name>.cpp`
- Course projects: `projects/<project-name>/`
