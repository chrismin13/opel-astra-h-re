// GUIMONO_GetCharDistX @ ram:000b57a6  (22 bytes)

/* Fixed width */

undefined1 GUIMONO_GetCharDistX(void)

{
  return *(undefined1 *)(*(int *)(DAT_ram_010d46cc + 0x18) + 0x11);
}


/* ---- disassembly ----
ram:000b57a6  movhi 0x10d,r0,r10
ram:000b57aa  ld.w 0x46cc[r10],r10
ram:000b57ae  ld.w 0x18[r10],r10
ram:000b57b2  ld.b 0x11[r10],r10
ram:000b57b6  andi 0xff,r10,r10
ram:000b57ba  jmp [lp]
*/
