{ pkgs ? import <nixpkgs> {} }:

pkgs.mkShell {
  name = "ps1-emulator-dev";

  packages = with pkgs; [
    gcc
    gnumake
    cmake
    ninja
    pkg-config

    # debugging
    gdb
    valgrind

    # graphics and windowing
    SDL2
    SDL2_image
    SDL2_ttf

    # audio
    SDL2_mixer

    # development utilities
    git
    gdbgui
    clang-tools
    cppcheck

    # utilities
    doxygen
    graphviz
    file
    binutils
  ];
}