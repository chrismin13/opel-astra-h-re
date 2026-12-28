// GUIMONO_GetCharDistX @ ram:000b6656  (22 bytes)

/* Fixed width */

undefined1 GUIMONO_GetCharDistX(void)

{
  return *(undefined1 *)(*(int *)(DAT_ram_010d4ff4 + 0x18) + 0x11);
}


/* ---- disassembly ----
ram:000b6656  movhi 0x10d,r0,r10
ram:000b665a  ld.w 0x4ff4[r10],r10
ram:000b665e  ld.w 0x18[r10],r10
ram:000b6662  ld.b 0x11[r10],r10
ram:000b6666  andi 0xff,r10,r10
ram:000b666a  jmp [lp]
*/
