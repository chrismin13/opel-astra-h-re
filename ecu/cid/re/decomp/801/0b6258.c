// GUI_ALLOC_GetSize @ ram:000b6258  (14 bytes)

/* Same with check */

undefined4 GUI_ALLOC_GetSize(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_ram_000b624a();
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000b6258  shl 0x10,r6
ram:000b625a  sar 0x10,r6
ram:000b625c  mov 0x0,r10
ram:000b625e  be 0x000b6264
ram:000b6260  jr 0x000b624a
ram:000b6264  LAB_ram_000b6264: jmp [lp]
*/
