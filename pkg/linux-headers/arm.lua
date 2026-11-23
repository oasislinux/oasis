return {
	-- <cd src/arch/arm/include/uapi && find * -name '*.h' -exec printf "\t'%s',\n" {} + | LC_COLLATE=C sort
	'asm/auxvec.h',
	'asm/byteorder.h',
	'asm/fcntl.h',
	'asm/hwcap.h',
	'asm/ioctls.h',
	'asm/mman.h',
	'asm/perf_regs.h',
	'asm/posix_types.h',
	'asm/ptrace.h',
	'asm/setup.h',
	'asm/sigcontext.h',
	'asm/signal.h',
	'asm/stat.h',
	'asm/statfs.h',
	'asm/swab.h',
	'asm/types.h',
	'asm/unistd.h',
	unistd={
		{
			dst='unistd-oabi.h',
			src='arch/arm/tools/syscall.tbl',
			abi='common|oabi',
			off='__NR_SYSCALL_BASE',
		},
		{
			dst='unistd-eabi.h',
			src='arch/arm/tools/syscall.tbl',
			abi='common|eabi',
			off='__NR_SYSCALL_BASE',
		},
	},
	generic={
		-- <awk '$1 == "generic-y" {printf "\\t\\t'\'%s\'',\\n", $3}' src/arch/arm/include/uapi/asm/Kbuild
		'kvm_para.h',
	},
}
