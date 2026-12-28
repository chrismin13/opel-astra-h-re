/* Doom as the GID's application: the bootloader (0 - 7FFF) stays, everything from 0x8000 to the end of the 2 MB flash is ours. */
MEMORY
{
  flash (rx)  : ORIGIN = 0x00008000, LENGTH = 0x1F8000
  iram  (rwx) : ORIGIN = 0x03FF8000, LENGTH = 0x4000
  ram   (rwx) : ORIGIN = 0x01000000, LENGTH = 0x80000
}
REGION_ALIAS("const", flash)
INCLUDE sections.ld
