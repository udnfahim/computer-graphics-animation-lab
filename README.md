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
│   ├── lab-02/
│   │   ├── practice.cpp
│   │   ├── shape.cpp
│   │   └── triangle.cpp
│   ├── lab-03/
│   │   ├── cube.cpp
│   │   ├── dda2.cpp
│   │   ├── task.cpp
│   │   └── triangle.cpp
│   ├── lab-04/table.cpp
│   ├── lab-05/dda2.cpp
│   ├── lab-06/Cylinder and Jack complex object.cpp
│   └── lab-07/Lab 7 Viewing Transformation.cpp
├── projects/
│   └── .gitkeep
└── tests/
    └── main.cpp
```

## Contents

| Category | File | Description |
| --- | --- | --- |
| Lab 02 | `practice.cpp`, `shape.cpp`, `triangle.cpp` | 2D lines and basic shapes |
| Lab 03 | `cube.cpp`, `task.cpp` | 3D cube and composite F shape |
| Lab 03 | `dda2.cpp`, `triangle.cpp` | DDA line and triangle rasterization |
| Lab 04 | `table.cpp` | Composite 3D table and fixed-point rotation |
| Lab 05 | `dda2.cpp` | DDA line practice |
| Lab 06 | `Cylinder and Jack complex object.cpp` | Composite table, fan, and jack |
| Lab 07 | `Lab 7 Viewing Transformation.cpp` | Camera movement with `gluLookAt` |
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
