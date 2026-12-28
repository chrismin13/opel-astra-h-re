// FUN_ram_000222ae @ ram:000222ae  (20 bytes)

undefined4 FUN_ram_000222ae(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (param_1 == 0) {
    uVar1 = 10;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000222ae  mov 0x1,r10
ram:000222b0  mov r6,r11
ram:000222b2  cmp r0,r11
ram:000222b4  bne 0x000222b8
ram:000222b6  mov 0xa,r10
ram:000222b8  LAB_ram_000222b8: mov r10,r17
ram:000222ba  mov r17,r11
ram:000222bc  zxh r11
ram:000222be  mov r11,r10
ram:000222c0  jmp [lp]
*/
