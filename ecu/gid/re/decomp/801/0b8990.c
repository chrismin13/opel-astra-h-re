// FUN_ram_000b8990 @ ram:000b8990  (16 bytes)

undefined4 FUN_ram_000b8990(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 != 0) {
    uVar1 = 0xffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000b8990  mov 0x0,r10
ram:000b8992  cmp r0,r6
ram:000b8994  be 0x000b899e
ram:000b8996  movhi 0x100,r0,r10
ram:000b899a  movea -0x1,r10,r10
ram:000b899e  LAB_ram_000b899e: jmp [lp]
*/
