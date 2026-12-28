// FUN_ram_000233ae @ ram:000233ae  (40 bytes)

undefined2 FUN_ram_000233ae(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 7) {
    uVar1 = (&DAT_ram_01003538)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000233ae  mov 0x0,r10
ram:000233b0  cmp 0x7,r6
ram:000233b2  blt 0x000233b8
ram:000233b4  mov 0x0,r10
ram:000233b6  br 0x000233cc
ram:000233b8  LAB_ram_000233b8: mov r6,r16
ram:000233ba  shl 0x1,r16
ram:000233bc  mov r16,r17
ram:000233be  mov 0x1003538,r14
ram:000233c4  mov r17,r15
ram:000233c6  add r14,r15
ram:000233c8  ld.hu 0x0[r15],r10
ram:000233cc  LAB_ram_000233cc: mov r10,r13
ram:000233ce  mov r13,r11
ram:000233d0  zxh r11
ram:000233d2  mov r11,r10
ram:000233d4  jmp [lp]
*/
