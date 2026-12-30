#define SSHDIR "/etc/ssh"
#define _PATH_BTMP "/var/log/btmp"
#define _PATH_PASSWD_PROG "/bin/passwd"
#define _PATH_PRIVSEP_CHROOT_DIR "/var/empty"
#define _PATH_SFTP_SERVER "/libexec/sftp-server"
#define _PATH_SSH_ASKPASS_DEFAULT "/libexec/ssh-askpass"
#define _PATH_SSH_KEY_SIGN "/libexec/ssh-keysign"
#define _PATH_SSHD_SESSION "/libexec/sshd-session"
#define _PATH_SSHD_AUTH "/libexec/sshd-auth"
#define _PATH_SSH_PIDDIR "/run"
#define _PATH_SSH_PKCS11_HELPER "/libexec/ssh-pkcs11-helper"
#define _PATH_SSH_SK_HELPER "/libexec/ssh-sk-helper"
#define _PATH_SSH_PROGRAM "/bin/ssh"
#define _PATH_XAUTH "/dev/null/xauth"

/* #undef AC_APPLE_UNIVERSAL_BUILD */
/* #undef AIX_GETNAMEINFO_HACK */
/* #undef AIX_LOGINFAILED_4ARG */
/* #undef AU_IPv4 */
/* #undef BIND_8_COMPAT */
/* #undef BROKEN_BSM_API */
/* #undef BROKEN_CLOSEFROM */
/* #undef BROKEN_CMSG_TYPE */
/* #undef BROKEN_GETADDRINFO */
/* #undef BROKEN_GETGROUPS */
/* #undef BROKEN_GETLINE */
/* #undef BROKEN_GLOB */
/* #undef BROKEN_INET_NTOA */
/* #undef BROKEN_ONE_BYTE_DIRENT_D_NAME */
/* #undef BROKEN_POLL */
/* #undef BROKEN_READV_COMPARISON */
/* #undef BROKEN_SAVED_UIDS */
/* #undef BROKEN_SETREGID */
/* #undef BROKEN_SETRESGID */
/* #undef BROKEN_SETRESUID */
/* #undef BROKEN_SETREUID */
/* #undef BROKEN_SETVBUF */
/* #undef BROKEN_SHADOW_EXPIRE */
/* #undef BROKEN_SNPRINTF */
/* #undef BROKEN_STRNDUP */
/* #undef BROKEN_STRNLEN */
/* #undef BROKEN_STRNVIS */
/* #undef BROKEN_TCGETATTR_ICANON */
/* #undef BROKEN_UPDWTMPX */
/* #undef BSD_AUTH */
/* #undef CONF_LASTLOG_FILE */
/* #undef CONF_UTMP_FILE */
/* #undef CONF_WTMPX_FILE */
/* #undef CONF_WTMP_FILE */
/* #undef DISABLE_FD_PASSING */
/* #undef DISABLE_LASTLOG */
/* #undef DISABLE_LOGIN */
/* #undef DISABLE_PUTUTLINE */
/* #undef DISABLE_PUTUTXLINE */
/* #undef DISABLE_SHADOW */
/* #undef DISABLE_UTMP */
/* #undef DISABLE_UTMPX */
#define DISABLE_WTMP 1
#define DISABLE_WTMPX 1
/* #undef ENABLE_PKCS11 */
#define ENABLE_SK /**/
#define ENABLE_SK_INTERNAL /**/
/* #undef FFLUSH_NULL_BUG */
/* #undef FILESYSTEM_NO_BACKSLASH */
/* #undef FSID_HAS_VAL */
/* #undef FSID_HAS___VAL */
#define GETPGRP_VOID 1
/* #undef GETSPNAM_CONFLICTING_DEFS */
/* #undef GLOB_HAS_ALTDIRFUNC */
/* #undef GLOB_HAS_GL_MATCHC */
/* #undef GLOB_HAS_GL_STATV */
/* #undef GSSAPI */
#define HAS_SHADOW_EXPIRE 1
/* #undef HAVE_ACCRIGHTS_IN_MSGHDR */
#define HAVE_ADDR_IN_UTMP 1
#define HAVE_ADDR_IN_UTMPX 1
#define HAVE_ADDR_V6_IN_UTMP 1
#define HAVE_ADDR_V6_IN_UTMPX 1
#define HAVE_ARC4RANDOM 1
#define HAVE_ARC4RANDOM_BUF 1
/* #undef HAVE_ARC4RANDOM_STIR */
#define HAVE_ARC4RANDOM_UNIFORM 1
#define HAVE_ARPA_NAMESER_COMPAT_H 1
#define HAVE_ASPRINTF 1
/* #undef HAVE_ATTRIBUTE__BOUNDED__ */
#define HAVE_ATTRIBUTE__NONNULL__ 1
#define HAVE_ATTRIBUTE__NONSTRING__ 1
/* #undef HAVE_ATTRIBUTE__SENTINEL__ */
/* #undef HAVE_AUG_GET_MACHINE */
/* #undef HAVE_AUTH_HOSTOK */
/* #undef HAVE_AUTH_TIMEOK */
#define HAVE_B64_NTOP 1
#define HAVE_B64_PTON 1
#define HAVE_BASENAME 1
#define HAVE_BCOPY 1
/* #undef HAVE_BCRYPT_PBKDF */
/* #undef HAVE_BINDRESVPORT_SA */
/* #undef HAVE_BLF_ENC */
/* #undef HAVE_BLF_H */
/* #undef HAVE_BLOWFISH_EXPAND0STATE */
/* #undef HAVE_BLOWFISH_EXPANDSTATE */
/* #undef HAVE_BLOWFISH_INITSTATE */
/* #undef HAVE_BLOWFISH_STREAM2WORD */
/* #undef HAVE_BSD_LIBUTIL_H */
/* #undef HAVE_BSM_AUDIT_H */
/* #undef HAVE_BSTRING_H */
#define HAVE_BZERO 1
#define HAVE_CALLOC 1
/* #undef HAVE_CAPH_CACHE_TZDATA */
/* #undef HAVE_CAPSICUM_HELPERS_H */
/* #undef HAVE_CAP_RIGHTS_LIMIT */
#define HAVE_CLOCK 1
#define HAVE_CLOCK_GETTIME 1
#define HAVE_CLOCK_T 1
/* #undef HAVE_CLOSEFROM */
/* #undef HAVE_CLOSE_RANGE */
#define HAVE_CONST_GAI_STRERROR_PROTO 1
#define HAVE_CONTROL_IN_MSGHDR 1
#define HAVE_CRYPT 1
/* #undef HAVE_CRYPTO_SHA2_H */
#define HAVE_CRYPT_H 1
/* #undef HAVE_CYGWIN */
#define HAVE_DAEMON 1
#define HAVE_DECL_AI_NUMERICSERV 1
/* #undef HAVE_DECL_AUTHENTICATE */
#define HAVE_DECL_BZERO 1
#define HAVE_DECL_FTRUNCATE 1
#define HAVE_DECL_GETENTROPY 1
#define HAVE_DECL_GETPEEREID 0
#define HAVE_DECL_GLOB_NOMATCH 1
/* #undef HAVE_DECL_GSS_C_NT_HOSTBASED_SERVICE */
#define HAVE_DECL_HOWMANY 1
#define HAVE_DECL_HTOBE32 1
#define HAVE_DECL_HTOLE64 1
#define HAVE_DECL_H_ERRNO 1
#define HAVE_DECL_INFINITY 1
/* #undef HAVE_DECL_KSBXPROFILEPURECOMPUTATION */
#define HAVE_DECL_LE32TOH 1
#define HAVE_DECL_LE64TOH 1
/* #undef HAVE_DECL_LOGINFAILED */
/* #undef HAVE_DECL_LOGINRESTRICTIONS */
/* #undef HAVE_DECL_LOGINSUCCESS */
#define HAVE_DECL_MAXSYMLINKS 1
#define HAVE_DECL_MEMMEM 1
#define HAVE_DECL_NFDBITS 1
#define HAVE_DECL_OFFSETOF 1
#define HAVE_DECL_O_NONBLOCK 1
/* #undef HAVE_DECL_PASSWDEXPIRED */
#define HAVE_DECL_READV 1
/* #undef HAVE_DECL_SETAUTHDB */
#define HAVE_DECL_SHUT_RD 1
#define HAVE_DECL_UINT32_MAX 1
#define HAVE_DECL_WRITEV 1
#define HAVE_DECL__GETLONG 0
#define HAVE_DECL__GETSHORT 0
/* #undef HAVE_DECL___BUILTIN_INFF */
/* #undef HAVE_DEV_PTMX */
/* #undef HAVE_DEV_PTS_AND_PTC */
#define HAVE_DIRENT_H 1
#define HAVE_DIRFD 1
#define HAVE_DIRNAME 1
#define HAVE_DLOPEN 1
#define HAVE_ELF_H 1
#define HAVE_ENDGRENT 1
#define HAVE_ENDIAN_H 1
#define HAVE_ENDUTENT 1
#define HAVE_ENDUTXENT 1
#define HAVE_ERR 1
#define HAVE_ERRX 1
#define HAVE_ERR_H 1
/* #undef HAVE_ETC_DEFAULT_LOGIN */
#define HAVE_EXIT_IN_UTMP 1
#define HAVE_EXPLICIT_BZERO 1
/* #undef HAVE_EXPLICIT_MEMSET */
#define HAVE_FCHMOD 1
#define HAVE_FCHMODAT 1
#define HAVE_FCHOWN 1
#define HAVE_FCHOWNAT 1
/* #undef HAVE_FCNTL_CLOSEM */
#define HAVE_FCNTL_H 1
#define HAVE_FD_MASK 1
#define HAVE_FEATURES_H 1
#define HAVE_FGETLN 1
#define HAVE_FIDO_ASSERT_SET_CLIENTDATA 1
#define HAVE_FIDO_CRED_PROT 1
#define HAVE_FIDO_CRED_SET_CLIENTDATA 1
#define HAVE_FIDO_CRED_SET_PROT 1
#define HAVE_FIDO_DEV_GET_TOUCH_BEGIN 1
#define HAVE_FIDO_DEV_GET_TOUCH_STATUS 1
#define HAVE_FIDO_DEV_IS_WINHELLO 1
#define HAVE_FIDO_DEV_SUPPORTS_CRED_PROT 1
/* #undef HAVE_FLOATINGPOINT_H */
#define HAVE_FLOCK 1
#define HAVE_FMT_SCALED 1
#define HAVE_FNMATCH 1
#define HAVE_FNMATCH_H 1
#define HAVE_FREEADDRINFO 1
#define HAVE_FREEZERO 1
#define HAVE_FSBLKCNT_T 1
#define HAVE_FSFILCNT_T 1
#define HAVE_FSTATAT 1
#define HAVE_FSTATFS 1
#define HAVE_FSTATVFS 1
#define HAVE_FUTIMES 1
#define HAVE_GAI_STRERROR 1
#define HAVE_GETADDRINFO 1
/* #undef HAVE_GETAUDIT */
/* #undef HAVE_GETAUDIT_ADDR */
#define HAVE_GETCWD 1
#define HAVE_GETENTROPY 1
/* #undef HAVE_GETEXECPATH */
#define HAVE_GETGROUPLIST 1
/* #undef HAVE_GETGRSET */
#define HAVE_GETIFADDRS 1
/* #undef HAVE_GETLASTLOGXBYNAME */
#define HAVE_GETLINE 1
/* #undef HAVE_GETLUID */
#define HAVE_GETNAMEINFO 1
#define HAVE_GETOPT 1
#define HAVE_GETOPT_H 1
#define HAVE_GETOPT_OPTRESET 1
#define HAVE_GETPAGESIZE 1
/* #undef HAVE_GETPEEREID */
/* #undef HAVE_GETPEERUCRED */
#define HAVE_GETPGID 1
#define HAVE_GETPGRP 1
/* #undef HAVE_GETPWANAM */
#define HAVE_GETRANDOM 1
#define HAVE_GETRLIMIT 1
/* #undef HAVE_GETRRSETBYNAME */
/* #undef HAVE_GETSEUSERBYNAME */
#define HAVE_GETSID 1
#define HAVE_GETTIMEOFDAY 1
/* #undef HAVE_GETTTYENT */
#define HAVE_GETUTENT 1
#define HAVE_GETUTID 1
#define HAVE_GETUTLINE 1
#define HAVE_GETUTXENT 1
#define HAVE_GETUTXID 1
#define HAVE_GETUTXLINE 1
/* #undef HAVE_GETUTXUSER */
/* #undef HAVE_GET_DEFAULT_CONTEXT_WITH_LEVEL */
#define HAVE_GLOB 1
#define HAVE_GLOB_H 1
#define HAVE_GROUP_FROM_GID 1
/* #undef HAVE_GSSAPI_GENERIC_H */
/* #undef HAVE_GSSAPI_GSSAPI_GENERIC_H */
/* #undef HAVE_GSSAPI_GSSAPI_H */
/* #undef HAVE_GSSAPI_GSSAPI_KRB5_H */
/* #undef HAVE_GSSAPI_H */
/* #undef HAVE_GSSAPI_KRB5_H */
#define HAVE_HEADER_AD 1
#define HAVE_HOST_IN_UTMP 1
#define HAVE_HOST_IN_UTMPX 1
/* #undef HAVE_IAF_H */
/* #undef HAVE_IA_H */
#define HAVE_ID_IN_UTMP 1
#define HAVE_ID_IN_UTMPX 1
#define HAVE_IFADDRS_H 1
#define HAVE_INET_ATON 1
#define HAVE_INET_NTOA 1
#define HAVE_INET_NTOP 1
/* #undef HAVE_INNETGR */
#define HAVE_INT64_T 1
#define HAVE_INTMAX_T 1
#define HAVE_INTTYPES_H 1
#define HAVE_INTXX_T 1
#define HAVE_IN_ADDR_T 1
#define HAVE_IN_PORT_T 1
#define HAVE_ISBLANK 1
#define HAVE_ISSETUGID 1
#define HAVE_KILLPG 1
/* #undef HAVE_KRB5_CC_NEW_UNIQUE */
/* #undef HAVE_KRB5_FREE_ERROR_MESSAGE */
/* #undef HAVE_KRB5_GET_ERROR_MESSAGE */
#define HAVE_LANGINFO_H 1
#define HAVE_LASTLOG_H 1
/* #undef HAVE_LDNS */
/* #undef HAVE_LIBAUDIT_H */
/* #undef HAVE_LIBBSM */
/* #undef HAVE_LIBDL */
#define HAVE_LIBGEN_H 1
/* #undef HAVE_LIBIAF */
/* #undef HAVE_LIBNETWORK */
/* #undef HAVE_LIBPAM */
/* #undef HAVE_LIBPROC_H */
/* #undef HAVE_LIBSOCKET */
/* #undef HAVE_LIBUTIL_H */
/* #undef HAVE_LIBXNET */
#define HAVE_LIBZ 1
#define HAVE_LIMITS_H 1
#define HAVE_LINUX_AUDIT_H 1
#define HAVE_LINUX_FILTER_H 1
#define HAVE_LINUX_IF_TUN_H 1
#define HAVE_LINUX_MAGIC_H 1
#define HAVE_LINUX_SECCOMP_H 1
#define HAVE_LLABS 1
#define HAVE_LOCALE_H 1
#define HAVE_LOCALTIME_R 1
/* #undef HAVE_LOGIN */
/* #undef HAVE_LOGIN_CAP_H */
/* #undef HAVE_LOGIN_GETCAPBOOL */
/* #undef HAVE_LOGIN_GETPWCLASS */
/* #undef HAVE_LOGIN_H */
/* #undef HAVE_LOGOUT */
/* #undef HAVE_LOGWTMP */
#define HAVE_LONG_DOUBLE 1
#define HAVE_LONG_LONG 1
/* #undef HAVE_MAILLOCK_H */
#define HAVE_MALLOC 1
#define HAVE_MBLEN 1
#define HAVE_MBTOWC 1
#define HAVE_MEMMEM 1
#define HAVE_MEMMOVE 1
/* #undef HAVE_MEMSET_S */
#define HAVE_MKDTEMP 1
#define HAVE_MMAP 1
#define HAVE_MODE_T 1
#define HAVE_NANOSLEEP 1
/* #undef HAVE_NDIR_H */
#define HAVE_NETDB_H 1
/* #undef HAVE_NETGROUP_H */
/* #undef HAVE_NET_IF_TUN_H */
#define HAVE_NET_ROUTE_H 1
/* #undef HAVE_NET_TUN_IF_TUN_H */
/* #undef HAVE_NEXT */
#define HAVE_NFDS_T 1
/* #undef HAVE_NGETADDRINFO */
/* #undef HAVE_NLIST */
/* #undef HAVE_NLIST_H */
#define HAVE_NL_LANGINFO 1
/* #undef HAVE_NSLEEP */
/* #undef HAVE_OGETADDRINFO */
/* #undef HAVE_OLD_PAM */
#define HAVE_OPENAT 1
/* #undef HAVE_OPENLOG_R */
#define HAVE_OPENPTY 1
/* #undef HAVE_OSF_SIA */
/* #undef HAVE_PAM_GETENVLIST */
/* #undef HAVE_PAM_PAM_APPL_H */
/* #undef HAVE_PAM_PUTENV */
#define HAVE_PATHS_H 1
#define HAVE_PID_IN_UTMP 1
#define HAVE_PID_T 1
#define HAVE_PLEDGE 1
#define HAVE_POLL 1
#define HAVE_POLL_H 1
#define HAVE_PPOLL 1
#define HAVE_PRCTL 1
/* #undef HAVE_PRIV_BASICSET */
/* #undef HAVE_PRIV_H */
/* #undef HAVE_PROCCTL */
#define HAVE_PROC_PID 1
/* #undef HAVE_PROC_PIDINFO */
#define HAVE_PSELECT 1
/* #undef HAVE_PSTAT */
#define HAVE_PTY_H 1
#define HAVE_PUTUTLINE 1
#define HAVE_PUTUTXLINE 1
#define HAVE_RAISE 1
#define HAVE_READPASSPHRASE 1
#define HAVE_READPASSPHRASE_H 1
#define HAVE_REALLOC 1
#define HAVE_REALLOCARRAY 1
#define HAVE_REALPATH 1
#define HAVE_RECALLOCARRAY 1
#define HAVE_RECVMSG 1
#define HAVE_RLIMIT_NPROC /**/
/* #undef HAVE_RPC_TYPES_H */
/* #undef HAVE_RRESVPORT_AF */
/* #undef HAVE_SANDBOX_H */
/* #undef HAVE_SANDBOX_INIT */
#define HAVE_SA_FAMILY_T 1
#define HAVE_SCAN_SCALED 1
/* #undef HAVE_SECUREWARE */
/* #undef HAVE_SECURITY_PAM_APPL_H */
#define HAVE_SENDMSG 1
/* #undef HAVE_SETAUTHDB */
/* #undef HAVE_SETDTABLESIZE */
#define HAVE_SETEGID 1
#define HAVE_SETENV 1
#define HAVE_SETEUID 1
/* #undef HAVE_SETGROUPENT */
#define HAVE_SETGROUPS 1
#define HAVE_SETLINEBUF 1
/* #undef HAVE_SETLOGIN */
/* #undef HAVE_SETLUID */
/* #undef HAVE_SETPASSENT */
/* #undef HAVE_SETPCRED */
/* #undef HAVE_SETPFLAGS */
/* #undef HAVE_SETPPRIV */
/* #undef HAVE_SETPROCTITLE */
#define HAVE_SETREGID 1
#define HAVE_SETRESGID 1
#define HAVE_SETRESUID 1
#define HAVE_SETREUID 1
#define HAVE_SETRLIMIT 1
#define HAVE_SETSID 1
#define HAVE_SETUTENT 1
/* #undef HAVE_SETUTXDB */
#define HAVE_SETUTXENT 1
#define HAVE_SETVBUF 1
/* #undef HAVE_SET_ID */
/* #undef HAVE_SHA256UPDATE */
/* #undef HAVE_SHA2_H */
/* #undef HAVE_SHA384UPDATE */
/* #undef HAVE_SHA512UPDATE */
#define HAVE_SHADOW_H 1
#define HAVE_SIGACTION 1
#define HAVE_SIGHANDLER_T 1
/* #undef HAVE_SIGVEC */
#define HAVE_SIG_ATOMIC_T 1
#define HAVE_SIZE_T 1
#define HAVE_SNPRINTF 1
#define HAVE_SOCKETPAIR 1
#define HAVE_SO_PEERCRED 1
#define HAVE_SSIZE_T 1
#define HAVE_SS_FAMILY_IN_SS 1
/* #undef HAVE_SS_IN_UTMPX */
#define HAVE_STATFS 1
#define HAVE_STATVFS 1
#define HAVE_STDDEF_H 1
#define HAVE_STDINT_H 1
#define HAVE_STDIO_H 1
#define HAVE_STDLIB_H 1
#define HAVE_STRCASESTR 1
#define HAVE_STRDUP 1
#define HAVE_STRERROR 1
#define HAVE_STRFTIME 1
#define HAVE_STRINGS_H 1
#define HAVE_STRING_H 1
#define HAVE_STRLCAT 1
#define HAVE_STRLCPY 1
#define HAVE_STRMODE 1
#define HAVE_STRNDUP 1
#define HAVE_STRNLEN 1
/* #undef HAVE_STRNVIS */
#define HAVE_STRPTIME 1
#define HAVE_STRSEP 1
#define HAVE_STRSIGNAL 1
#define HAVE_STRTOLL 1
#define HAVE_STRTONUM 1
#define HAVE_STRTOUL 1
#define HAVE_STRTOULL 1
#define HAVE_STRUCT_ADDRINFO 1
#define HAVE_STRUCT_DIRENT_D_TYPE 1
#define HAVE_STRUCT_IN6_ADDR 1
/* #undef HAVE_STRUCT_PASSWD_PW_CHANGE */
/* #undef HAVE_STRUCT_PASSWD_PW_CLASS */
/* #undef HAVE_STRUCT_PASSWD_PW_EXPIRE */
#define HAVE_STRUCT_PASSWD_PW_GECOS 1
#define HAVE_STRUCT_POLLFD_FD 1
#define HAVE_STRUCT_SOCKADDR_IN6 1
/* #undef HAVE_STRUCT_SOCKADDR_IN6_SIN6_LEN */
#define HAVE_STRUCT_SOCKADDR_IN6_SIN6_SCOPE_ID 1
/* #undef HAVE_STRUCT_SOCKADDR_IN_SIN_LEN */
/* #undef HAVE_STRUCT_SOCKADDR_SA_LEN */
#define HAVE_STRUCT_SOCKADDR_STORAGE 1
/* #undef HAVE_STRUCT_SOCKADDR_STORAGE_SS_LEN */
#define HAVE_STRUCT_STATFS_F_FILES 1
#define HAVE_STRUCT_STATFS_F_FLAGS 1
#define HAVE_STRUCT_STAT_ST_BLKSIZE 1
#define HAVE_STRUCT_STAT_ST_MTIM 1
#define HAVE_STRUCT_STAT_ST_MTIME 1
#define HAVE_STRUCT_TIMESPEC 1
#define HAVE_STRUCT_TIMEVAL 1
#define HAVE_SYSCONF 1
/* #undef HAVE_SYSLEN_IN_UTMPX */
/* #undef HAVE_SYS_AUDIT_H */
/* #undef HAVE_SYS_BITYPES_H */
/* #undef HAVE_SYS_BSDTTY_H */
/* #undef HAVE_SYS_BYTEORDER_H */
/* #undef HAVE_SYS_CAPSICUM_H */
/* #undef HAVE_SYS_CDEFS_H */
#define HAVE_SYS_DIR_H 1
/* #undef HAVE_SYS_ERRLIST */
#define HAVE_SYS_FILE_H 1
/* #undef HAVE_SYS_LABEL_H */
#define HAVE_SYS_MMAN_H 1
#define HAVE_SYS_MOUNT_H 1
/* #undef HAVE_SYS_NDIR_H */
/* #undef HAVE_SYS_NERR */
#define HAVE_SYS_PARAM_H 1
#define HAVE_SYS_POLL_H 1
#define HAVE_SYS_PRCTL_H 1
/* #undef HAVE_SYS_PROCCTL_H */
/* #undef HAVE_SYS_PSTAT_H */
/* #undef HAVE_SYS_PTMS_H */
#define HAVE_SYS_PTRACE_H 1
#define HAVE_SYS_RANDOM_H 1
#define HAVE_SYS_SELECT_H 1
#define HAVE_SYS_STATVFS_H 1
#define HAVE_SYS_STAT_H 1
/* #undef HAVE_SYS_STREAM_H */
#define HAVE_SYS_STROPTS_H 1
/* #undef HAVE_SYS_STRTIO_H */
/* #undef HAVE_SYS_SYSCTL_H */
/* #undef HAVE_SYS_SYSLOG_H */
#define HAVE_SYS_SYSMACROS_H 1
/* #undef HAVE_SYS_TIMERS_H */
#define HAVE_SYS_TIME_H 1
#define HAVE_SYS_TYPES_H 1
#define HAVE_SYS_UN_H 1
#define HAVE_SYS_VFS_H 1
#define HAVE_TCGETPGRP 1
#define HAVE_TCSENDBREAK 1
#define HAVE_TIME 1
#define HAVE_TIMEGM 1
#define HAVE_TIME_H 1
/* #undef HAVE_TIME_IN_UTMP */
/* #undef HAVE_TIME_IN_UTMPX */
#define HAVE_TIMINGSAFE_BCMP 1
/* #undef HAVE_TMPDIR_H */
#define HAVE_TRUNCATE 1
/* #undef HAVE_TTYENT_H */
#define HAVE_TV_IN_UTMP 1
#define HAVE_TV_IN_UTMPX 1
#define HAVE_TYPE_IN_UTMP 1
#define HAVE_TYPE_IN_UTMPX 1
/* #undef HAVE_UCRED_H */
#define HAVE_UINTMAX_T 1
#define HAVE_UINTXX_T 1
#define HAVE_UNISTD_H 1
#define HAVE_UNLINKAT 1
#define HAVE_UNSETENV 1
#define HAVE_UNSIGNED_LONG_LONG 1
#define HAVE_UNVEIL 1
#define HAVE_UPDWTMP 1
#define HAVE_UPDWTMPX 1
/* #undef HAVE_USERSEC_H */
#define HAVE_USER_FROM_UID 1
#define HAVE_USLEEP 1
#define HAVE_UTIL_H 1
#define HAVE_UTIMENSAT 1
#define HAVE_UTIMES 1
#define HAVE_UTIME_H 1
#define HAVE_UTMPNAME 1
#define HAVE_UTMPXNAME 1
#define HAVE_UTMPX_H 1
#define HAVE_UTMP_H 1
#define HAVE_U_CHAR 1
#define HAVE_U_INT 1
#define HAVE_U_INT64_T 1
#define HAVE_U_INTXX_T 1
#define HAVE_VASPRINTF 1
#define HAVE_VA_COPY 1
/* #undef HAVE_VIS_H */
#define HAVE_VSNPRINTF 1
#define HAVE_WAITPID 1
#define HAVE_WARN 1
#define HAVE_WCHAR_H 1
#define HAVE_WCWIDTH 1
/* #undef HAVE__GETLONG */
/* #undef HAVE__GETPTY */
/* #undef HAVE__GETSHORT */
#define HAVE__RES_EXTERN 1
/* #undef HAVE___B64_NTOP */
/* #undef HAVE___B64_PTON */
#define HAVE___FUNCTION__ 1
#define HAVE___PROGNAME 1
/* #undef HAVE___SS_FAMILY_IN_SS */
/* #undef HAVE___VA_COPY */
#define HAVE___func__ 1
/* #undef HEIMDAL */
/* #undef IPADDR_IN_DISPLAY */
#define IPV4_IN_IPV6 1
/* #undef IP_TOS_IS_BROKEN */
/* #undef KRB5 */
/* #undef LASTLOG_WRITE_PUTUTXLINE */
#define LINK_OPNOTSUPP_ERRNO EPERM
/* #undef LINUX_MEMLOCK_ONFAULT */
#define LINUX_NO_PROCFS 1
#define LINUX_OOM_ADJUST 1
/* #undef LLONG_MAX */
/* #undef LLONG_MIN */
#define LOCKED_PASSWD_PREFIX "!"
/* #undef LOCKED_PASSWD_STRING */
/* #undef LOCKED_PASSWD_SUBSTR */
/* #undef LOGIN_NEEDS_UTMPX */
/* #undef MAIL_DIRECTORY */
#ifndef HAVE___BUILTIN_POPCOUNT
#define MISSING_BUILTIN_POPCOUNT 1
#endif
/* #undef NEED_SETPGRP */
/* #undef NO_ATTRIBUTE_ON_PROTOTYPE_ARGS */
/* #undef NO_ATTRIBUTE_ON_RETURN_TYPE */
/* #undef NO_SA_RESTART */
/* #undef NO_UID_RESTORATION_TEST */
/* #undef NO_X11_UNIX_SOCKETS */
#define PACKAGE_BUGREPORT "openssh-unix-dev@mindrot.org"
#define PACKAGE_NAME "OpenSSH"
#define PACKAGE_STRING "OpenSSH Portable"
#define PACKAGE_TARNAME "openssh"
#define PACKAGE_URL ""
#define PACKAGE_VERSION "Portable"
/* #undef PAM_SUN_CODEBASE */
#define PAM_TTY_KLUDGE 1
/* #undef PASSWD_NEEDS_USERNAME */
/* #undef PLATFORM_SYS_DIR_UID */
#define PLEDGE_EXTRA_INET /**/
/* #undef POLL_NFDS_T_ULONG */
/* #undef PTY_ZEROREAD */
/* #undef SANDBOX_CAPSICUM */
/* #undef SANDBOX_DARWIN */
/* #undef SANDBOX_NULL */
/* #undef SANDBOX_RLIMIT */
/* #undef SANDBOX_SECCOMP_FILTER */
/* #undef SANDBOX_SKIP_RLIMIT_FSIZE */
/* #undef SANDBOX_SKIP_RLIMIT_NOFILE */
/* #undef SANDBOX_SOLARIS */
/* #undef SECCOMP_AUDIT_ARCH */
/* #undef SETEUID_BREAKS_SETUID */
#define SIZEOF_INT 4
#define SIZEOF_LONG_INT SIZEOF_LONG
#define SIZEOF_LONG_LONG_INT 8
#define SIZEOF_SHORT_INT 2
/* probe SIZEOF_TIME_T */
#define SNPRINTF_CONST const
/* #undef SOCK_HAS_LEN */
#define SPT_TYPE SPT_REUSEARGV
/* #undef SSHD_ACQUIRES_CTTY */
/* #undef SSHD_PAM_SERVICE */
/* #undef SSH_AUDIT_EVENTS */
#define SSH_INACT_STYLE_DAYS_AFTER_EXPIRY 1
/* #undef SSH_IOBUFSZ */
#define SSH_PRIVSEP_USER "sshd"
#define SSH_TUN_COMPAT_AF 1
/* #undef SSH_TUN_FREEBSD */
#define SSH_TUN_LINUX 1
/* #undef SSH_TUN_NO_L2 */
/* #undef SSH_TUN_OPENBSD */
#define SSH_TUN_PREPEND_AF 1
#define STDC_HEADERS 1
/* #undef SUPERUSER_PATH */
/* #undef SYSLOG_R_SAFE_IN_SIGHAND */
/* #undef SYSTEMD_NOTIFY */
#define SYS_RDOMAIN_LINUX 1
/* #undef UNIXWARE_LONG_PASSWORDS */
#define USER_PATH "/bin:/usr/bin:/sbin:/usr/sbin:/usr/local/bin"
/* #undef USE_AFS */
/* #undef USE_BSM_AUDIT */
#define USE_BTMP 1
/* #undef USE_LIBEDIT */
/* #undef USE_LINUX_AUDIT */
/* #undef USE_PAM */
/* #undef USE_PIPES */
/* #undef USE_SOLARIS_PRIVS */
/* #undef USE_SOLARIS_PROCESS_CONTRACTS */
/* #undef USE_SOLARIS_PROJECTS */
/* #undef USE_WTMPDB */
#define VARIABLE_DECLARATION_AFTER_CODE 1
#define VARIABLE_LENGTH_ARRAYS 1
/* #undef WITH_ABBREV_NO_TTY */
/* #undef WITH_AIXAUTHENTICATE */
/* #undef WITH_ASR */
#define WITH_BEARSSL 1
/* #undef WITH_IRIX_ARRAY */
/* #undef WITH_IRIX_AUDIT */
/* #undef WITH_IRIX_JOBS */
/* #undef WITH_IRIX_PROJECT */
/* #undef WITH_LIBASR */
/* #undef WITH_SELINUX */
#define WITH_ZLIB 1
#if defined AC_APPLE_UNIVERSAL_BUILD
# if defined __BIG_ENDIAN__
#  define WORDS_BIGENDIAN 1
# endif
#else
# ifndef WORDS_BIGENDIAN
/* #  undef WORDS_BIGENDIAN */
# endif
#endif
/* #undef XAUTH_PATH */
/* #undef _FILE_OFFSET_BITS */
/* #undef _LARGE_FILES */
/* #undef _TIME_BITS */
/* #undef __MINGW_USE_VC2005_COMPAT */
/* #undef __res_state */
/* #undef calloc */
#ifndef __cplusplus
/* #undef inline */
#endif
/* #undef malloc */
/* #undef realloc */
/* #undef socklen_t */
