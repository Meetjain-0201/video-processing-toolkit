# Video Processing Toolkit

Computer vision experiments using OpenCV 4 and C++. Implements various image processing filters, real-time video effects, face detection, and depth estimation.

## Environment
- **OS:** Windows 11
- **Compiler:** MSVC 19.50 (Visual Studio Build Tools 2026)
- **OpenCV:** 4.10.0
- **CMake:** 4.1.1

## Prerequisites

### Required Libraries
1. **OpenCV 4.10.0**
   - Download from: https://opencv.org/releases/
   - Extract to `C:\opencv\`
   - Add to PATH: `C:\opencv\build\x64\vc16\bin`

2. **ONNX Runtime** (for depth estimation tasks)
   - Download from: https://github.com/microsoft/onnxruntime/releases
   - Extract to `C:\onnxruntime\`

3. **Visual Studio Build Tools 2022/2026**
   - Download from: https://visualstudio.microsoft.com/downloads/
   - Install "Desktop development with C++"

### Build Tools
- CMake 3.10+
- Git

## Building the Project
```bash
# Clone the repository
git clone https://github.com/Meetjain-0201/video-processing-toolkit.git
cd video-processing-toolkit

# Create build directory
mkdir build
cd build

# Configure (specify OpenCV path if needed)
cmake .. -DOpenCV_DIR="C:/opencv/build"

# Build all targets
cmake --build . --config Release

# Executables will be in bin/Release/
```

## Tasks

### Task 1: Image Display
**Purpose:** Read and display a static image with keyboard interaction.

**Run:**
```bash
.\bin\Release\imgDisplay.exe .\data\test.jpg
```

**Controls:**
- `q` - Quit

**Implementation:** `src/imgDisplay.cpp`

---

### Task 2: Video Display (Coming Soon)
Real-time video capture and display with frame saving capability.

---

## Project Structure
```
video-processing-toolkit/
├── src/              # Source files (.cpp)
├── include/          # Header files (.h, .hpp)
├── data/             # Test images and models (not in repo)
├── bin/              # Compiled executables (not in repo)
├── build/            # CMake build files (not in repo)
└── CMakeLists.txt    # Build configuration
```

## Notes
- Large data files (images, ONNX models) are excluded from the repository
- Build artifacts are gitignored
- Each task can be built independently

## Author
Meet Jain

## License
Educational project - not for redistribution
