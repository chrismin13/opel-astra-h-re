// gui_alloc_find_handle @ ram:000b637e  (44 bytes)

/* First free handle */

int gui_alloc_find_handle(void)

{
  int iVar1;
  
  iVar1 = 1;
  do {
    if ((&DAT_ram_010c2914)[iVar1 * 3] == 0) {
      return (int)(short)iVar1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x17cf);
  return 0;
}


/* ---- disassembly ----
ram:000b637e  mov 0x1,r17
ram:000b6380  LAB_ram_000b6380: mov r17,r10
ram:000b6382  mov r10,r11
ram:000b6384  shl 0x2,r11
ram:000b6386  subr r11,r10
ram:000b6388  shl 0x2,r10
ram:000b638a  movhi 0x10c,r10,r10
ram:000b638e  ld.w 0x2914[r10],r10
ram:000b6392  cmp r0,r10
ram:000b6394  bne 0x000b639e
ram:000b6396  mov r17,r10
ram:000b6398  shl 0x10,r10
ram:000b639a  sar 0x10,r10
ram:000b639c  br 0x000b63a8
ram:000b639e  LAB_ram_000b639e: add 0x1,r17
ram:000b63a0  addi -0x17cf,r17,r0
ram:000b63a4  blt 0x000b6380
ram:000b63a6  mov 0x0,r10
ram:000b63a8  LAB_ram_000b63a8: jmp [lp]
*/
