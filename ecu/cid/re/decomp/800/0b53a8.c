// GUI_ALLOC_GetSize @ ram:000b53a8  (14 bytes)

/* Same with check */

undefined4 GUI_ALLOC_GetSize(short param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = FUN_ram_000b539a();
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000b53a8  shl 0x10,r6
ram:000b53aa  sar 0x10,r6
ram:000b53ac  mov 0x0,r10
ram:000b53ae  be 0x000b53b4
ram:000b53b0  jr 0x000b539a
ram:000b53b4  LAB_ram_000b53b4: jmp [lp]
*/
