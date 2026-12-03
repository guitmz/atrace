# atrace

A small tracer for Linux x64 written in Flat Assembler.

## Usage

Download from GitHub releases or install fasm and run

    $ fasm atrace.asm atrace
    $ chmod +x atrace

Run the tool passing the path of the ELF to trace as argument

    $ ./atrace /bin/true
    Syscall detected: 59 (sys_execve)
    Syscall detected: 262 (sys_newfstatat)
    Syscall detected: 257 (sys_openat)
    Syscall detected: 5 (sys_fstat)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 3 (sys_close)
    Syscall detected: 12 (sys_brk)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 21 (sys_access)
    Syscall detected: 262 (sys_newfstatat)
    Syscall detected: 257 (sys_openat)
    Syscall detected: 0 (sys_read)
    Syscall detected: 5 (sys_fstat)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 3 (sys_close)
    Syscall detected: 9 (sys_mmap)
    Syscall detected: 158 (sys_arch_prctl)
    Syscall detected: 218 (sys_set_tid_address)
    Syscall detected: 273 (sys_set_robust_list)
    Syscall detected: 334 (sys_rseq)
    Syscall detected: 318 (sys_getrandom)
    Syscall detected: 10 (sys_mprotect)
    Syscall detected: 10 (sys_mprotect)
    Syscall detected: 10 (sys_mprotect)
    Syscall detected: 302 (sys_prlimit64)
    Syscall detected: 318 (sys_getrandom)
    Syscall detected: 231 (sys_exit_group)
    Total syscalls: 31

`atrace` forks, runs the target under ptrace and prints each system call number and name. When the target exits it prints the total number of system calls.

## Limits

This is a proof of concept for learning/demonstration. It traces a single process, does not follow forks, does not decode arguments or return values, and shows syscalls newer than `clone3` as unknown. It only handles syscall stops, a signal delivered to the target will likely end the tracing early.

I wrote this in 2020 and never released it until now so the syscall list was never updated either. I might update it with data from https://api.syscall.sh / https://syscall.sh but it shouldn't be needed. 

For a more usable syscall tracer, check https://github.com/guitmz/x9 instead (this uses data from the websites mentioned above).

