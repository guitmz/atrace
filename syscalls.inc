; syscall names for Linux x64
sys_unknown:                db "sys_unknown", 0x00
sys_read:                   db "sys_read", 0x00
sys_write:                  db "sys_write", 0x00
sys_open:                   db "sys_open", 0x00
sys_close:                  db "sys_close", 0x00
sys_stat:                   db "sys_stat", 0x00
sys_fstat:                  db "sys_fstat", 0x00
sys_lstat:                  db "sys_lstat", 0x00
sys_poll:                   db "sys_poll", 0x00
sys_lseek:                  db "sys_lseek", 0x00
sys_mmap:                   db "sys_mmap", 0x00
sys_mprotect:               db "sys_mprotect", 0x00
sys_munmap:                 db "sys_munmap", 0x00
sys_brk:                    db "sys_brk", 0x00
sys_rt_sigaction:           db "sys_rt_sigaction", 0x00
sys_rt_sigprocmask:         db "sys_rt_sigprocmask", 0x00
sys_rt_sigreturn:           db "sys_rt_sigreturn", 0x00
sys_ioctl:                  db "sys_ioctl", 0x00
sys_pread64:                db "sys_pread64", 0x00
sys_pwrite64:               db "sys_pwrite64", 0x00
sys_readv:                  db "sys_readv", 0x00
sys_writev:                 db "sys_writev", 0x00
sys_access:                 db "sys_access", 0x00
sys_pipe:                   db "sys_pipe", 0x00
sys_select:                 db "sys_select", 0x00
sys_sched_yield:            db "sys_sched_yield", 0x00
sys_mremap:                 db "sys_mremap", 0x00
sys_msync:                  db "sys_msync", 0x00
sys_mincore:                db "sys_mincore", 0x00
sys_madvise:                db "sys_madvise", 0x00
sys_shmget:                 db "sys_shmget", 0x00
sys_shmat:                  db "sys_shmat", 0x00
sys_shmctl:                 db "sys_shmctl", 0x00
sys_dup:                    db "sys_dup", 0x00
sys_dup2:                   db "sys_dup2", 0x00
sys_pause:                  db "sys_pause", 0x00
sys_nanosleep:              db "sys_nanosleep", 0x00
sys_getitimer:              db "sys_getitimer", 0x00
sys_alarm:                  db "sys_alarm", 0x00
sys_setitimer:              db "sys_setitimer", 0x00
sys_getpid:                 db "sys_getpid", 0x00
sys_sendfile:               db "sys_sendfile", 0x00
sys_socket:                 db "sys_socket", 0x00
sys_connect:                db "sys_connect", 0x00
sys_accept:                 db "sys_accept", 0x00
sys_sendto:                 db "sys_sendto", 0x00
sys_recvfrom:               db "sys_recvfrom", 0x00
sys_sendmsg:                db "sys_sendmsg", 0x00
sys_recvmsg:                db "sys_recvmsg", 0x00
sys_shutdown:               db "sys_shutdown", 0x00
sys_bind:                   db "sys_bind", 0x00
sys_listen:                 db "sys_listen", 0x00
sys_getsockname:            db "sys_getsockname", 0x00
sys_getpeername:            db "sys_getpeername", 0x00
sys_socketpair:             db "sys_socketpair", 0x00
sys_setsockopt:             db "sys_setsockopt", 0x00
sys_getsockopt:             db "sys_getsockopt", 0x00
sys_clone:                  db "sys_clone", 0x00
sys_fork:                   db "sys_fork", 0x00
sys_vfork:                  db "sys_vfork", 0x00
sys_execve:                 db "sys_execve", 0x00
sys_exit:                   db "sys_exit", 0x00
sys_wait4:                  db "sys_wait4", 0x00
sys_kill:                   db "sys_kill", 0x00
sys_uname:                  db "sys_uname", 0x00
sys_semget:                 db "sys_semget", 0x00
sys_semop:                  db "sys_semop", 0x00
sys_semctl:                 db "sys_semctl", 0x00
sys_shmdt:                  db "sys_shmdt", 0x00
sys_msgget:                 db "sys_msgget", 0x00
sys_msgsnd:                 db "sys_msgsnd", 0x00
sys_msgrcv:                 db "sys_msgrcv", 0x00
sys_msgctl:                 db "sys_msgctl", 0x00
sys_fcntl:                  db "sys_fcntl", 0x00
sys_flock:                  db "sys_flock", 0x00
sys_fsync:                  db "sys_fsync", 0x00
sys_fdatasync:              db "sys_fdatasync", 0x00
sys_truncate:               db "sys_truncate", 0x00
sys_ftruncate:              db "sys_ftruncate", 0x00
sys_getdents:               db "sys_getdents", 0x00
sys_getcwd:                 db "sys_getcwd", 0x00
sys_chdir:                  db "sys_chdir", 0x00
sys_fchdir:                 db "sys_fchdir", 0x00
sys_rename:                 db "sys_rename", 0x00
sys_mkdir:                  db "sys_mkdir", 0x00
sys_rmdir:                  db "sys_rmdir", 0x00
sys_creat:                  db "sys_creat", 0x00
sys_link:                   db "sys_link", 0x00
sys_unlink:                 db "sys_unlink", 0x00
sys_symlink:                db "sys_symlink", 0x00
sys_readlink:               db "sys_readlink", 0x00
sys_chmod:                  db "sys_chmod", 0x00
sys_fchmod:                 db "sys_fchmod", 0x00
sys_chown:                  db "sys_chown", 0x00
sys_fchown:                 db "sys_fchown", 0x00
sys_lchown:                 db "sys_lchown", 0x00
sys_umask:                  db "sys_umask", 0x00
sys_gettimeofday:           db "sys_gettimeofday", 0x00
sys_getrlimit:              db "sys_getrlimit", 0x00
sys_getrusage:              db "sys_getrusage", 0x00
sys_sysinfo:                db "sys_sysinfo", 0x00
sys_times:                  db "sys_times", 0x00
sys_ptrace:                 db "sys_ptrace", 0x00
sys_getuid:                 db "sys_getuid", 0x00
sys_syslog:                 db "sys_syslog", 0x00
sys_getgid:                 db "sys_getgid", 0x00
sys_setuid:                 db "sys_setuid", 0x00
sys_setgid:                 db "sys_setgid", 0x00
sys_geteuid:                db "sys_geteuid", 0x00
sys_getegid:                db "sys_getegid", 0x00
sys_setpgid:                db "sys_setpgid", 0x00
sys_getppid:                db "sys_getppid", 0x00
sys_getpgrp:                db "sys_getpgrp", 0x00
sys_setsid:                 db "sys_setsid", 0x00
sys_setreuid:               db "sys_setreuid", 0x00
sys_setregid:               db "sys_setregid", 0x00
sys_getgroups:              db "sys_getgroups", 0x00
sys_setgroups:              db "sys_setgroups", 0x00
sys_setresuid:              db "sys_setresuid", 0x00
sys_getresuid:              db "sys_getresuid", 0x00
sys_setresgid:              db "sys_setresgid", 0x00
sys_getresgid:              db "sys_getresgid", 0x00
sys_getpgid:                db "sys_getpgid", 0x00
sys_setfsuid:               db "sys_setfsuid", 0x00
sys_setfsgid:               db "sys_setfsgid", 0x00
sys_getsid:                 db "sys_getsid", 0x00
sys_capget:                 db "sys_capget", 0x00
sys_capset:                 db "sys_capset", 0x00
sys_rt_sigpending:          db "sys_rt_sigpending", 0x00
sys_rt_sigtimedwait:        db "sys_rt_sigtimedwait", 0x00
sys_rt_sigqueueinfo:        db "sys_rt_sigqueueinfo", 0x00
sys_rt_sigsuspend:          db "sys_rt_sigsuspend", 0x00
sys_sigaltstack:            db "sys_sigaltstack", 0x00
sys_utime:                  db "sys_utime", 0x00
sys_mknod:                  db "sys_mknod", 0x00
sys_uselib:                 db "sys_uselib", 0x00
sys_personality:            db "sys_personality", 0x00
sys_ustat:                  db "sys_ustat", 0x00
sys_statfs:                 db "sys_statfs", 0x00
sys_fstatfs:                db "sys_fstatfs", 0x00
sys_sysfs:                  db "sys_sysfs", 0x00
sys_getpriority:            db "sys_getpriority", 0x00
sys_setpriority:            db "sys_setpriority", 0x00
sys_sched_setparam:         db "sys_sched_setparam", 0x00
sys_sched_getparam:         db "sys_sched_getparam", 0x00
sys_sched_setscheduler:     db "sys_sched_setscheduler", 0x00
sys_sched_getscheduler:     db "sys_sched_getscheduler", 0x00
sys_sched_get_priority_max: db "sys_sched_get_priority_max", 0x00
sys_sched_get_priority_min: db "sys_sched_get_priority_min", 0x00
sys_sched_rr_get_interval:  db "sys_sched_rr_get_interval", 0x00
sys_mlock:                  db "sys_mlock", 0x00
sys_munlock:                db "sys_munlock", 0x00
sys_mlockall:               db "sys_mlockall", 0x00
sys_munlockall:             db "sys_munlockall", 0x00
sys_vhangup:                db "sys_vhangup", 0x00
sys_modify_ldt:             db "sys_modify_ldt", 0x00
sys_pivot_root:             db "sys_pivot_root", 0x00
sys__sysctl:                db "sys__sysctl", 0x00
sys_prctl:                  db "sys_prctl", 0x00
sys_arch_prctl:             db "sys_arch_prctl", 0x00
sys_adjtimex:               db "sys_adjtimex", 0x00
sys_setrlimit:              db "sys_setrlimit", 0x00
sys_chroot:                 db "sys_chroot", 0x00
sys_sync:                   db "sys_sync", 0x00
sys_acct:                   db "sys_acct", 0x00
sys_settimeofday:           db "sys_settimeofday", 0x00
sys_mount:                  db "sys_mount", 0x00
sys_umount2:                db "sys_umount2", 0x00
sys_swapon:                 db "sys_swapon", 0x00
sys_swapoff:                db "sys_swapoff", 0x00
sys_reboot:                 db "sys_reboot", 0x00
sys_sethostname:            db "sys_sethostname", 0x00
sys_setdomainname:          db "sys_setdomainname", 0x00
sys_iopl:                   db "sys_iopl", 0x00
sys_ioperm:                 db "sys_ioperm", 0x00
sys_create_module:          db "sys_create_module", 0x00
sys_init_module:            db "sys_init_module", 0x00
sys_delete_module:          db "sys_delete_module", 0x00
sys_get_kernel_syms:        db "sys_get_kernel_syms", 0x00
sys_query_module:           db "sys_query_module", 0x00
sys_quotactl:               db "sys_quotactl", 0x00
sys_nfsservctl:             db "sys_nfsservctl", 0x00
sys_getpmsg:                db "sys_getpmsg", 0x00
sys_putpmsg:                db "sys_putpmsg", 0x00
sys_afs_syscall:            db "sys_afs_syscall", 0x00
sys_tuxcall:                db "sys_tuxcall", 0x00
sys_security:               db "sys_security", 0x00
sys_gettid:                 db "sys_gettid", 0x00
sys_readahead:              db "sys_readahead", 0x00
sys_setxattr:               db "sys_setxattr", 0x00
sys_lsetxattr:              db "sys_lsetxattr", 0x00
sys_fsetxattr:              db "sys_fsetxattr", 0x00
sys_getxattr:               db "sys_getxattr", 0x00
sys_lgetxattr:              db "sys_lgetxattr", 0x00
sys_fgetxattr:              db "sys_fgetxattr", 0x00
sys_listxattr:              db "sys_listxattr", 0x00
sys_llistxattr:             db "sys_llistxattr", 0x00
sys_flistxattr:             db "sys_flistxattr", 0x00
sys_removexattr:            db "sys_removexattr", 0x00
sys_lremovexattr:           db "sys_lremovexattr", 0x00
sys_fremovexattr:           db "sys_fremovexattr", 0x00
sys_tkill:                  db "sys_tkill", 0x00
sys_time:                   db "sys_time", 0x00
sys_futex:                  db "sys_futex", 0x00
sys_sched_setaffinity:      db "sys_sched_setaffinity", 0x00
sys_sched_getaffinity:      db "sys_sched_getaffinity", 0x00
sys_set_thread_area:        db "sys_set_thread_area", 0x00
sys_io_setup:               db "sys_io_setup", 0x00
sys_io_destroy:             db "sys_io_destroy", 0x00
sys_io_getevents:           db "sys_io_getevents", 0x00
sys_io_submit:              db "sys_io_submit", 0x00
sys_io_cancel:              db "sys_io_cancel", 0x00
sys_get_thread_area:        db "sys_get_thread_area", 0x00
sys_lookup_dcookie:         db "sys_lookup_dcookie", 0x00
sys_epoll_create:           db "sys_epoll_create", 0x00
sys_epoll_ctl_old:          db "sys_epoll_ctl_old", 0x00
sys_epoll_wait_old:         db "sys_epoll_wait_old", 0x00
sys_remap_file_pages:       db "sys_remap_file_pages", 0x00
sys_getdents64:             db "sys_getdents64", 0x00
sys_set_tid_address:        db "sys_set_tid_address", 0x00
sys_restart_syscall:        db "sys_restart_syscall", 0x00
sys_semtimedop:             db "sys_semtimedop", 0x00
sys_fadvise64:              db "sys_fadvise64", 0x00
sys_timer_create:           db "sys_timer_create", 0x00
sys_timer_settime:          db "sys_timer_settime", 0x00
sys_timer_gettime:          db "sys_timer_gettime", 0x00
sys_timer_getoverrun:       db "sys_timer_getoverrun", 0x00
sys_timer_delete:           db "sys_timer_delete", 0x00
sys_clock_settime:          db "sys_clock_settime", 0x00
sys_clock_gettime:          db "sys_clock_gettime", 0x00
sys_clock_getres:           db "sys_clock_getres", 0x00
sys_clock_nanosleep:        db "sys_clock_nanosleep", 0x00
sys_exit_group:             db "sys_exit_group", 0x00
sys_epoll_wait:             db "sys_epoll_wait", 0x00
sys_epoll_ctl:              db "sys_epoll_ctl", 0x00
sys_tgkill:                 db "sys_tgkill", 0x00
sys_utimes:                 db "sys_utimes", 0x00
sys_vserver:                db "sys_vserver", 0x00
sys_mbind:                  db "sys_mbind", 0x00
sys_set_mempolicy:          db "sys_set_mempolicy", 0x00
sys_get_mempolicy:          db "sys_get_mempolicy", 0x00
sys_mq_open:                db "sys_mq_open", 0x00
sys_mq_unlink:              db "sys_mq_unlink", 0x00
sys_mq_timedsend:           db "sys_mq_timedsend", 0x00
sys_mq_timedreceive:        db "sys_mq_timedreceive", 0x00
sys_mq_notify:              db "sys_mq_notify", 0x00
sys_mq_getsetattr:          db "sys_mq_getsetattr", 0x00
sys_kexec_load:             db "sys_kexec_load", 0x00
sys_waitid:                 db "sys_waitid", 0x00
sys_add_key:                db "sys_add_key", 0x00
sys_request_key:            db "sys_request_key", 0x00
sys_keyctl:                 db "sys_keyctl", 0x00
sys_ioprio_set:             db "sys_ioprio_set", 0x00
sys_ioprio_get:             db "sys_ioprio_get", 0x00
sys_inotify_init:           db "sys_inotify_init", 0x00
sys_inotify_add_watch:      db "sys_inotify_add_watch", 0x00
sys_inotify_rm_watch:       db "sys_inotify_rm_watch", 0x00
sys_migrate_pages:          db "sys_migrate_pages", 0x00
sys_openat:                 db "sys_openat", 0x00
sys_mkdirat:                db "sys_mkdirat", 0x00
sys_mknodat:                db "sys_mknodat", 0x00
sys_fchownat:               db "sys_fchownat", 0x00
sys_futimesat:              db "sys_futimesat", 0x00
sys_newfstatat:             db "sys_newfstatat", 0x00
sys_unlinkat:               db "sys_unlinkat", 0x00
sys_renameat:               db "sys_renameat", 0x00
sys_linkat:                 db "sys_linkat", 0x00
sys_symlinkat:              db "sys_symlinkat", 0x00
sys_readlinkat:             db "sys_readlinkat", 0x00
sys_fchmodat:               db "sys_fchmodat", 0x00
sys_faccessat:              db "sys_faccessat", 0x00
sys_pselect6:               db "sys_pselect6", 0x00
sys_ppoll:                  db "sys_ppoll", 0x00
sys_unshare:                db "sys_unshare", 0x00
sys_set_robust_list:        db "sys_set_robust_list", 0x00
sys_get_robust_list:        db "sys_get_robust_list", 0x00
sys_splice:                 db "sys_splice", 0x00
sys_tee:                    db "sys_tee", 0x00
sys_sync_file_range:        db "sys_sync_file_range", 0x00
sys_vmsplice:               db "sys_vmsplice", 0x00
sys_move_pages:             db "sys_move_pages", 0x00
sys_utimensat:              db "sys_utimensat", 0x00
sys_epoll_pwait:            db "sys_epoll_pwait", 0x00
sys_signalfd:               db "sys_signalfd", 0x00
sys_timerfd_create:         db "sys_timerfd_create", 0x00
sys_eventfd:                db "sys_eventfd", 0x00
sys_fallocate:              db "sys_fallocate", 0x00
sys_timerfd_settime:        db "sys_timerfd_settime", 0x00
sys_timerfd_gettime:        db "sys_timerfd_gettime", 0x00
sys_accept4:                db "sys_accept4", 0x00
sys_signalfd4:              db "sys_signalfd4", 0x00
sys_eventfd2:               db "sys_eventfd2", 0x00
sys_epoll_create1:          db "sys_epoll_create1", 0x00
sys_dup3:                   db "sys_dup3", 0x00
sys_pipe2:                  db "sys_pipe2", 0x00
sys_inotify_init1:          db "sys_inotify_init1", 0x00
sys_preadv:                 db "sys_preadv", 0x00
sys_pwritev:                db "sys_pwritev", 0x00
sys_rt_tgsigqueueinfo:      db "sys_rt_tgsigqueueinfo", 0x00
sys_perf_event_open:        db "sys_perf_event_open", 0x00
sys_recvmmsg:               db "sys_recvmmsg", 0x00
sys_fanotify_init:          db "sys_fanotify_init", 0x00
sys_fanotify_mark:          db "sys_fanotify_mark", 0x00
sys_prlimit64:              db "sys_prlimit64", 0x00
sys_name_to_handle_at:      db "sys_name_to_handle_at", 0x00
sys_open_by_handle_at:      db "sys_open_by_handle_at", 0x00
sys_clock_adjtime:          db "sys_clock_adjtime", 0x00
sys_syncfs:                 db "sys_syncfs", 0x00
sys_sendmmsg:               db "sys_sendmmsg", 0x00
sys_setns:                  db "sys_setns", 0x00
sys_getcpu:                 db "sys_getcpu", 0x00
sys_process_vm_readv:       db "sys_process_vm_readv", 0x00
sys_process_vm_writev:      db "sys_process_vm_writev", 0x00
sys_kcmp:                   db "sys_kcmp", 0x00
sys_finit_module:           db "sys_finit_module", 0x00
sys_sched_setattr:          db "sys_sched_setattr", 0x00
sys_sched_getattr:          db "sys_sched_getattr", 0x00
sys_renameat2:              db "sys_renameat2", 0x00
sys_seccomp:                db "sys_seccomp", 0x00
sys_getrandom:              db "sys_getrandom", 0x00
sys_memfd_create:           db "sys_memfd_create", 0x00
sys_kexec_file_load:        db "sys_kexec_file_load", 0x00
sys_bpf:                    db "sys_bpf", 0x00
sys_execveat:               db "sys_execveat", 0x00
sys_userfaultfd:            db "sys_userfaultfd", 0x00
sys_membarrier:             db "sys_membarrier", 0x00
sys_mlock2:                 db "sys_mlock2", 0x00
sys_copy_file_range:        db "sys_copy_file_range", 0x00
sys_preadv2:                db "sys_preadv2", 0x00
sys_pwritev2:               db "sys_pwritev2", 0x00
sys_pkey_mprotect:          db "sys_pkey_mprotect", 0x00
sys_pkey_alloc:             db "sys_pkey_alloc", 0x00
sys_pkey_free:              db "sys_pkey_free", 0x00
sys_statx:                  db "sys_statx", 0x00
sys_io_pgetevents:          db "sys_io_pgetevents", 0x00
sys_rseq:                   db "sys_rseq", 0x00
sys_pidfd_send_signal:      db "sys_pidfd_send_signal", 0x00
sys_io_uring_setup:         db "sys_io_uring_setup", 0x00
sys_io_uring_enter:         db "sys_io_uring_enter", 0x00
sys_io_uring_register:      db "sys_io_uring_register", 0x00
sys_open_tree:              db "sys_open_tree", 0x00
sys_move_mount:             db "sys_move_mount", 0x00
sys_fsopen:                 db "sys_fsopen", 0x00
sys_fsconfig:               db "sys_fsconfig", 0x00
sys_fsmount:                db "sys_fsmount", 0x00
sys_fspick:                 db "sys_fspick", 0x00
sys_pidfd_open:             db "sys_pidfd_open", 0x00
sys_clone3:                 db "sys_clone3", 0x00

; syscall name table, indexed by syscall number
syscallMap:
    dq sys_read
    dq sys_write
    dq sys_open
    dq sys_close
    dq sys_stat
    dq sys_fstat
    dq sys_lstat
    dq sys_poll
    dq sys_lseek
    dq sys_mmap
    dq sys_mprotect
    dq sys_munmap
    dq sys_brk
    dq sys_rt_sigaction
    dq sys_rt_sigprocmask
    dq sys_rt_sigreturn
    dq sys_ioctl
    dq sys_pread64
    dq sys_pwrite64
    dq sys_readv
    dq sys_writev
    dq sys_access
    dq sys_pipe
    dq sys_select
    dq sys_sched_yield
    dq sys_mremap
    dq sys_msync
    dq sys_mincore
    dq sys_madvise
    dq sys_shmget
    dq sys_shmat
    dq sys_shmctl
    dq sys_dup
    dq sys_dup2
    dq sys_pause
    dq sys_nanosleep
    dq sys_getitimer
    dq sys_alarm
    dq sys_setitimer
    dq sys_getpid
    dq sys_sendfile
    dq sys_socket
    dq sys_connect
    dq sys_accept
    dq sys_sendto
    dq sys_recvfrom
    dq sys_sendmsg
    dq sys_recvmsg
    dq sys_shutdown
    dq sys_bind
    dq sys_listen
    dq sys_getsockname
    dq sys_getpeername
    dq sys_socketpair
    dq sys_setsockopt
    dq sys_getsockopt
    dq sys_clone
    dq sys_fork
    dq sys_vfork
    dq sys_execve
    dq sys_exit
    dq sys_wait4
    dq sys_kill
    dq sys_uname
    dq sys_semget
    dq sys_semop
    dq sys_semctl
    dq sys_shmdt
    dq sys_msgget
    dq sys_msgsnd
    dq sys_msgrcv
    dq sys_msgctl
    dq sys_fcntl
    dq sys_flock
    dq sys_fsync
    dq sys_fdatasync
    dq sys_truncate
    dq sys_ftruncate
    dq sys_getdents
    dq sys_getcwd
    dq sys_chdir
    dq sys_fchdir
    dq sys_rename
    dq sys_mkdir
    dq sys_rmdir
    dq sys_creat
    dq sys_link
    dq sys_unlink
    dq sys_symlink
    dq sys_readlink
    dq sys_chmod
    dq sys_fchmod
    dq sys_chown
    dq sys_fchown
    dq sys_lchown
    dq sys_umask
    dq sys_gettimeofday
    dq sys_getrlimit
    dq sys_getrusage
    dq sys_sysinfo
    dq sys_times
    dq sys_ptrace
    dq sys_getuid
    dq sys_syslog
    dq sys_getgid
    dq sys_setuid
    dq sys_setgid
    dq sys_geteuid
    dq sys_getegid
    dq sys_setpgid
    dq sys_getppid
    dq sys_getpgrp
    dq sys_setsid
    dq sys_setreuid
    dq sys_setregid
    dq sys_getgroups
    dq sys_setgroups
    dq sys_setresuid
    dq sys_getresuid
    dq sys_setresgid
    dq sys_getresgid
    dq sys_getpgid
    dq sys_setfsuid
    dq sys_setfsgid
    dq sys_getsid
    dq sys_capget
    dq sys_capset
    dq sys_rt_sigpending
    dq sys_rt_sigtimedwait
    dq sys_rt_sigqueueinfo
    dq sys_rt_sigsuspend
    dq sys_sigaltstack
    dq sys_utime
    dq sys_mknod
    dq sys_uselib
    dq sys_personality
    dq sys_ustat
    dq sys_statfs
    dq sys_fstatfs
    dq sys_sysfs
    dq sys_getpriority
    dq sys_setpriority
    dq sys_sched_setparam
    dq sys_sched_getparam
    dq sys_sched_setscheduler
    dq sys_sched_getscheduler
    dq sys_sched_get_priority_max
    dq sys_sched_get_priority_min
    dq sys_sched_rr_get_interval
    dq sys_mlock
    dq sys_munlock
    dq sys_mlockall
    dq sys_munlockall
    dq sys_vhangup
    dq sys_modify_ldt
    dq sys_pivot_root
    dq sys__sysctl
    dq sys_prctl
    dq sys_arch_prctl
    dq sys_adjtimex
    dq sys_setrlimit
    dq sys_chroot
    dq sys_sync
    dq sys_acct
    dq sys_settimeofday
    dq sys_mount
    dq sys_umount2
    dq sys_swapon
    dq sys_swapoff
    dq sys_reboot
    dq sys_sethostname
    dq sys_setdomainname
    dq sys_iopl
    dq sys_ioperm
    dq sys_create_module
    dq sys_init_module
    dq sys_delete_module
    dq sys_get_kernel_syms
    dq sys_query_module
    dq sys_quotactl
    dq sys_nfsservctl
    dq sys_getpmsg
    dq sys_putpmsg
    dq sys_afs_syscall
    dq sys_tuxcall
    dq sys_security
    dq sys_gettid
    dq sys_readahead
    dq sys_setxattr
    dq sys_lsetxattr
    dq sys_fsetxattr
    dq sys_getxattr
    dq sys_lgetxattr
    dq sys_fgetxattr
    dq sys_listxattr
    dq sys_llistxattr
    dq sys_flistxattr
    dq sys_removexattr
    dq sys_lremovexattr
    dq sys_fremovexattr
    dq sys_tkill
    dq sys_time
    dq sys_futex
    dq sys_sched_setaffinity
    dq sys_sched_getaffinity
    dq sys_set_thread_area
    dq sys_io_setup
    dq sys_io_destroy
    dq sys_io_getevents
    dq sys_io_submit
    dq sys_io_cancel
    dq sys_get_thread_area
    dq sys_lookup_dcookie
    dq sys_epoll_create
    dq sys_epoll_ctl_old
    dq sys_epoll_wait_old
    dq sys_remap_file_pages
    dq sys_getdents64
    dq sys_set_tid_address
    dq sys_restart_syscall
    dq sys_semtimedop
    dq sys_fadvise64
    dq sys_timer_create
    dq sys_timer_settime
    dq sys_timer_gettime
    dq sys_timer_getoverrun
    dq sys_timer_delete
    dq sys_clock_settime
    dq sys_clock_gettime
    dq sys_clock_getres
    dq sys_clock_nanosleep
    dq sys_exit_group
    dq sys_epoll_wait
    dq sys_epoll_ctl
    dq sys_tgkill
    dq sys_utimes
    dq sys_vserver
    dq sys_mbind
    dq sys_set_mempolicy
    dq sys_get_mempolicy
    dq sys_mq_open
    dq sys_mq_unlink
    dq sys_mq_timedsend
    dq sys_mq_timedreceive
    dq sys_mq_notify
    dq sys_mq_getsetattr
    dq sys_kexec_load
    dq sys_waitid
    dq sys_add_key
    dq sys_request_key
    dq sys_keyctl
    dq sys_ioprio_set
    dq sys_ioprio_get
    dq sys_inotify_init
    dq sys_inotify_add_watch
    dq sys_inotify_rm_watch
    dq sys_migrate_pages
    dq sys_openat
    dq sys_mkdirat
    dq sys_mknodat
    dq sys_fchownat
    dq sys_futimesat
    dq sys_newfstatat
    dq sys_unlinkat
    dq sys_renameat
    dq sys_linkat
    dq sys_symlinkat
    dq sys_readlinkat
    dq sys_fchmodat
    dq sys_faccessat
    dq sys_pselect6
    dq sys_ppoll
    dq sys_unshare
    dq sys_set_robust_list
    dq sys_get_robust_list
    dq sys_splice
    dq sys_tee
    dq sys_sync_file_range
    dq sys_vmsplice
    dq sys_move_pages
    dq sys_utimensat
    dq sys_epoll_pwait
    dq sys_signalfd
    dq sys_timerfd_create
    dq sys_eventfd
    dq sys_fallocate
    dq sys_timerfd_settime
    dq sys_timerfd_gettime
    dq sys_accept4
    dq sys_signalfd4
    dq sys_eventfd2
    dq sys_epoll_create1
    dq sys_dup3
    dq sys_pipe2
    dq sys_inotify_init1
    dq sys_preadv
    dq sys_pwritev
    dq sys_rt_tgsigqueueinfo
    dq sys_perf_event_open
    dq sys_recvmmsg
    dq sys_fanotify_init
    dq sys_fanotify_mark
    dq sys_prlimit64
    dq sys_name_to_handle_at
    dq sys_open_by_handle_at
    dq sys_clock_adjtime
    dq sys_syncfs
    dq sys_sendmmsg
    dq sys_setns
    dq sys_getcpu
    dq sys_process_vm_readv
    dq sys_process_vm_writev
    dq sys_kcmp
    dq sys_finit_module
    dq sys_sched_setattr
    dq sys_sched_getattr
    dq sys_renameat2
    dq sys_seccomp
    dq sys_getrandom
    dq sys_memfd_create
    dq sys_kexec_file_load
    dq sys_bpf
    dq sys_execveat
    dq sys_userfaultfd
    dq sys_membarrier
    dq sys_mlock2
    dq sys_copy_file_range
    dq sys_preadv2
    dq sys_pwritev2
    dq sys_pkey_mprotect
    dq sys_pkey_alloc
    dq sys_pkey_free
    dq sys_statx
    dq sys_io_pgetevents
    dq sys_rseq
    ; syscall numbers 335 to 423 are reserved
    times 89 dq sys_unknown
    dq sys_pidfd_send_signal
    dq sys_io_uring_setup
    dq sys_io_uring_enter
    dq sys_io_uring_register
    dq sys_open_tree
    dq sys_move_mount
    dq sys_fsopen
    dq sys_fsconfig
    dq sys_fsmount
    dq sys_fspick
    dq sys_pidfd_open
    dq sys_clone3

syscallCount = ($ - syscallMap) / 8

