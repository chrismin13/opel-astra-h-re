// gui_alloc_find_handle @ ram:000b54ce  (44 bytes)

/* First free handle */

int gui_alloc_find_handle(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    if ((&DAT_ram_010c1fec)[iVar1 * 3] == 0) {
      return (int)(short)iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x17cf);
  return 0;
}


/* ---- disassembly ----
ram:000b54ce  mov 0x1,r17
ram:000b54d0  LAB_ram_000b54d0: mov r17,r10
ram:000b54d2  mov r10,r11
ram:000b54d4  shl 0x2,r11
ram:000b54d6  subr r11,r10
ram:000b54d8  shl 0x2,r10
ram:000b54da  movhi 0x10c,r10,r10
ram:000b54de  ld.w 0x1fec[r10],r10
ram:000b54e2  cmp r0,r10
ram:000b54e4  bne 0x000b54ee
ram:000b54e6  mov r17,r10
ram:000b54e8  shl 0x10,r10
ram:000b54ea  sar 0x10,r10
ram:000b54ec  br 0x000b54f8
ram:000b54ee  LAB_ram_000b54ee: add 0x1,r17
ram:000b54f0  addi -0x17cf,r17,r0
ram:000b54f4  blt 0x000b54d0
ram:000b54f6  mov 0x0,r10
ram:000b54f8  LAB_ram_000b54f8: jmp [lp]
*/
