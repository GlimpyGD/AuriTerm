#include "registry.hpp"
namespace at { void register_git(Registry& r) {
#define C(n,d,u,e) r.add({n,"git",d,u,e,"git"})
C("git status","Show working-tree and staging status.","git status","git status");
C("git add .","Stage changes in the current repository.","git add PATH","git add .");
C("git add -A","Stage additions, modifications, and deletions.","git add -A","git add -A");
C("git commit -m \"message\"","Create a commit from staged changes.","git commit -m MESSAGE","git commit -m \"Add command engine\"");
C("git push","Push the current branch to its upstream.","git push","git push");
C("git pull --ff-only","Fetch and fast-forward the current branch when possible.","git pull --ff-only","git pull --ff-only");
C("git log --oneline --decorate -10","Show recent commits in compact form.","git log --oneline -N","git log --oneline --decorate -10");
C("git diff","Show unstaged changes.","git diff","git diff");
C("git diff --staged","Show staged changes.","git diff --staged","git diff --staged");
C("git branch --show-current","Print the current branch name.","git branch --show-current","git branch --show-current");
C("git switch -c feature/name","Create and switch to a branch.","git switch -c BRANCH","git switch -c feature/command-engine");
C("git clone URL","Clone a repository.","git clone URL","git clone https://github.com/GlimpyGD/AuriTerm.git");
#undef C
}}
