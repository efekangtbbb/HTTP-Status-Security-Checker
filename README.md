# HTTP-Status-Security-Checker

Simple C console tool that analyzes HTTP status codes and highlights basic web and network security implications.

## Features
- Checks common HTTP status codes (such as `200`, `301`, `302`, `401`, `403`, `404`, `429`, and `5xx`)
- Explains the standard meaning of each status code
- Highlights potential security signals such as authentication issues, rate limiting (`429`), or directory scanning clues (`404`)

## Build & Run
```bash
gcc -Wall -Wextra http_status_checker.c -o http_status_checker
./http_status_checker
