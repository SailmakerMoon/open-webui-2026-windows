project('open_webui_2026', 'c', version : '0.14.3', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('m')]

executable('open_webui_2026', 'bin/main.c', 'src/playlist.c', dependencies : deps, install : true)
