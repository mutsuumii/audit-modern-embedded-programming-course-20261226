# Security audit: QuantumLeaps/modern-embedded-programming-course

Date: 2026-12-26 | Auditor: [mutsuumii](https://github.com/mutsuumii)

## Summary

Found 2 issue(s): 2 high.

## Findings

### 1. [HIGH] Use-after-free pattern

**CWE-416** | `lesson-34/ucos2/TLS/IAR/os_tls_v8.c` line 457

Freed pointer not immediately set to NULL. Dangling pointer reuse corrupts heap and can lead to code execution.

```
free(p_tls);                                                    /* De-allocate the TLS segment.                         */
```

**Fix:** Set pointer to NULL immediately after free(). Enable AddressSanitizer in CI: -fsanitize=address.
---

### 2. [HIGH] Missing NULL check after allocation

**CWE-476** | `lesson-34/ucos2/TLS/IAR/os_tls_v8.c` line 428

Return value of malloc/realloc not checked for NULL. On allocation failure the program dereferences NULL, causing a crash or exploitable condition.

```
p_tls = malloc(__iar_tls_size());                               /* Get TLS segment from the HEAP.                       */
```

**Fix:** Always check: ptr = malloc(n); if (!ptr) { handle_error(); return; }
---
