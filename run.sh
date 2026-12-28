
#!/usr/bin/env bash
set -e

BUILD_TYPE="${1:-debug}"
EXECUTABLE="build/${BUILD_TYPE}/ps1"

if [[ "$BUILD_TYPE" != "debug" && "$BUILD_TYPE" != "release" ]]; then
    echo "Usage: ./run.sh [debug|release]"
    exit 1
fi

if [[ ! -x "$EXECUTABLE" ]]; then
    echo "Error: Executable not found: $EXECUTABLE"
    echo "Build the project first using:"
    echo "  ./debug_build.sh"
    echo "  ./release_build.sh"
    exit 1
fi

echo "Running PS1 Emulator (${BUILD_TYPE})..."
echo ""

exec "./$EXECUTABLE"
