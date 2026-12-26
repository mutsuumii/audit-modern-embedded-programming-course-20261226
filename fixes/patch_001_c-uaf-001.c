# Use-after-free pattern
# CWE-416 | Severity: HIGH
# File: lesson-34/ucos2/TLS/IAR/os_tls_v8.c line 457

**Risk:** Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
