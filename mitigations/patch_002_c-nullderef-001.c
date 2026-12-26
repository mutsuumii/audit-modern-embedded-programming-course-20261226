# Missing NULL check after allocation
# CWE-476 | Severity: HIGH
# File: lesson-34/ucos2/TLS/IAR/os_tls_v8.c line 428

**Risk:** Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
