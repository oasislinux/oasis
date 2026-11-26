cflags{
	'-std=c11', '-Wall', '-Wextra', '-Wpedantic',
	'-Wno-overflow',  -- ioctl opcode conversion
	'-I $srcdir/include',
	'-isystem $builddir/pkg/linux-headers/include',
	'-include $dir/config.h',
}

pkg.deps = {
	'pkg/linux-headers/headers',
}

lib('libgpiod.a', [[
	lib/(
		chip.c
		chip-info.c
		edge-event.c
		info-event.c
		internal.c
		line-config.c
		line-info.c
		line-request.c
		line-settings.c
		misc.c
		request-config.c
	)
]])

lib('libgpiotools.a', {'tools/gpiotools.c'})

cc('tools/tools-common.c')
for _, tool in ipairs{'gpiodetect', 'gpioinfo', 'gpioget', 'gpioset', 'gpiomon', 'gpionotify'} do
	exe(tool, {'tools/'..tool..'.c', 'tools/tools-common.c.o', 'libgpiod.a', 'libgpiotools.a'})
	file('bin/'..tool, '755', '$outdir/'..tool)
end

fetch 'git'
