/* Doom in the GID's memory. The game data (wad.py) is a separate file placed at __wad_start by build.py.
   Memory regions: gid.ld or beside_stock.ld */
ENTRY(_start)
SECTIONS
{
  .text : { *(.vectors) *(.text .text.*)
            . = ALIGN(4); *sounds.c.o(.rodata .rodata.*) *info.c.o(.rodata .rodata.*) *p_spec.c.o(.rodata .rodata.*) } > flash      /* no room for them in const of beside_stock.ld */
  .rodata : ALIGN(4) { *(.rodata .rodata.* .rozdata .rozdata.*) . = ALIGN(4); } > const

  .iram (NOLOAD) : { __iram_start = .; *(.iram .iram.*) . = ALIGN(4); __iram_end = .; } > iram
  __stack = ORIGIN(iram) + LENGTH(iram);
  __stack_room = __stack - __iram_end;

  .data : ALIGN(4) { __data_start = .; *(.data .data.* .zdata .zdata.* .tdata .tdata.*) . = ALIGN(4);
                     __data_end = .; } > ram AT > flash
  __data_load = LOADADDR(.data);
  .bss (NOLOAD) : ALIGN(4) { __bss_start = .; *(.sbss .sbss.* .scommon) *(.bss .bss.* .zbss .zbss.* COMMON) . = ALIGN(4); __bss_end = .; } > ram
  __ep = __bss_start;
  __heap_start = __bss_end;
  __heap_end = ORIGIN(ram) + LENGTH(ram);

  __wad_start = ALIGN(LOADADDR(.data) + SIZEOF(.data), 32);
  _doom_iwad = __wad_start;
  _doom_iwad_end = ORIGIN(flash) + LENGTH(flash);
  .sdata : { *(.sdata .sdata.* .rosdata .rosdata.*) }
  ASSERT(SIZEOF(.sdata) == 0, "data addressed through gp, which is 0 (start.S)")
  /DISCARD/ : { *(.comment) *(.note*) *(.eh_frame*) *(.v850.*) }
  ASSERT(__stack_room >= 0xC00, "less than 3 KB left for the stack")
}
