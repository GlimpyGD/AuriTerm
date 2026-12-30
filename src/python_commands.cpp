#include "registry.hpp"
namespace at { void register_python(Registry& r) {
#define C(n,d,u,e) r.add({n,"python",d,u,e,"python / pip"})
C("python main.py","Run a Python script.","python FILE.py","python main.py");
C("python -u main.py","Run with unbuffered output.","python -u FILE.py","python -u main.py");
C("python -i main.py","Run a script then enter interactive mode.","python -i FILE.py","python -i main.py");
C("python -m http.server 8080","Start a local HTTP server in the current folder.","python -m http.server PORT","python -m http.server 8080");
C("python -m json.tool data.json","Format and validate JSON.","python -m json.tool FILE","python -m json.tool data.json");
C("python -m venv venv","Create a virtual environment.","python -m venv DIRECTORY","python -m venv venv");
C("source venv/bin/activate","Activate a virtual environment in bash-compatible shells.","source VENV/bin/activate","source venv/bin/activate");
C("deactivate","Exit the active virtual environment.","deactivate","deactivate");
C("pip install -r requirements.txt","Install dependencies from a requirements file.","pip install -r FILE","pip install -r requirements.txt");
C("pip freeze > requirements.txt","Write installed packages to a requirements file.","pip freeze > FILE","pip freeze > requirements.txt");
C("pip list --outdated","List installed packages with newer versions.","pip list --outdated","pip list --outdated");
C("python -m pdb main.py","Run the built-in Python debugger.","python -m pdb FILE.py","python -m pdb main.py");
C("python -m cProfile -s time main.py","Profile execution time by function.","python -m cProfile -s time FILE.py","python -m cProfile -s time main.py");
C("python -m py_compile main.py","Check Python syntax by compiling bytecode.","python -m py_compile FILE.py","python -m py_compile main.py");
C("python -m unittest discover","Discover and run unittest tests.","python -m unittest discover","python -m unittest discover");
C("pytest -v","Run pytest with verbose output.","pytest -v","pytest -v");
C("black .","Format Python files with Black if installed.","black PATH","black .");
C("mypy main.py","Run static type checking if mypy is installed.","mypy FILE.py","mypy main.py");
C("python -c \"import sys; print(sys.version)\"","Print the active Python version from an inline command.","python -c \"import sys; print(sys.version)\"","python -c \"import sys; print(sys.version)\"");
C("pip install --upgrade pip","Upgrade pip in the active Python environment.","python -m pip install --upgrade pip","pip install --upgrade pip");
C("pip cache purge","Clear pip’s local download and wheel cache.","pip cache purge","pip cache purge");
C("flake8 .","Check Python files for style issues when flake8 is installed.","flake8 .","flake8 .");
C("python -Wd main.py","Run a script while displaying deprecation and runtime warnings.","python -Wd main.py","python -Wd main.py");

#undef C
}}
