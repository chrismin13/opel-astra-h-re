SECTIONS {
  . = 0x03FFA000;                                  /* where the bootloader accepts a driver, at most 4 KB */
  .text : { *(.head) *(.text .text.*) *(.rodata .rodata.*) *(.data .data.*) . = ALIGN(4); }
  . = 0x03FFB000;                                  /* internal RAM the bootloader does not use */
  .bss (NOLOAD) : { *(.bss .bss.* COMMON) }
}
