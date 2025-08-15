# COMP 206 – Assignment 2

This repository contains my solution to Assignment 2 of COMP 206 (Winter 2024).  
The assignment implements a Bash script (`setup.sh`) that can perform three different file-management tasks, developed and tested entirely on the `mimi.cs.mcgill.ca` server using `vim` and only course-taught commands.

---

## Q1 – Backup
Copies all `.txt` files from the current directory’s parent into a `backup` subdirectory and creates a `date.txt` file containing the backup timestamp. Displays absolute paths and confirmation messages.

---

## Q2 – Archive
Creates a compressed archive (`archive-YYYY-mm-dd.tgz`) containing all files of a user-specified format from the current directory. The archive name includes the current date, and verbose output shows the files added.

---

## Q3 – Sorted Copy
Copies only **files** from a source directory into a target directory, numbering them in reverse alphabetical order (`1.filename`, `2.filename`, …). Works with both relative and absolute paths, handles empty directories, and prompts before overwriting an existing target directory.
