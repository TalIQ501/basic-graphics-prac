import os
import shutil
import subprocess
import sys

ROOT_DIR = os.path.dirname(os.path.abspath(__file__))
BUILD_DIR = os.path.join(ROOT_DIR, "build")
DIST_DIR = os.path.join(BUILD_DIR, "dist")

if os.path.exists(BUILD_DIR):
    print("Cleaning previous builds")
    shutil.rmtree(BUILD_DIR)

os.makedirs(BUILD_DIR, exist_ok=True)

print("Configuring CMake...")
subprocess.check_call([
    "cmake",
    "-S", ROOT_DIR,
    "-B", BUILD_DIR,
    "-G", "Ninja",
    f"-DCMAKE_INSTALL_PREFIX={DIST_DIR}"
])

print("Building project...")
subprocess.check_call([
    "cmake",
    "--build", BUILD_DIR,
])

print("Installing to dist/...")
subprocess.check_call([
    "cmake",
    "--install", BUILD_DIR
])

print("Build complete!")