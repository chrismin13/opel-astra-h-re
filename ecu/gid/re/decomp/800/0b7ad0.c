// FUN_ram_000b7ad0 @ ram:000b7ad0  (16 bytes)

undefined4 FUN_ram_000b7ad0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b7ad0  mov 0x0,r10
ram:000b7ad2  cmp r0,r6
ram:000b7ad4  be 0x000b7ade
ram:000b7ad6  movhi 0x100,r0,r10
ram:000b7ada  movea -0x1,r10,r10
ram:000b7ade  LAB_ram_000b7ade: jmp [lp]
*/
