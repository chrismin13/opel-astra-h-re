// FUN_ram_0002339c @ ram:0002339c  (40 bytes)

undefined2 FUN_ram_0002339c(int param_1)

{
  undefined2 uVar1;
  
  if (param_1 < 7) {
    uVar1 = (&DAT_ram_01003534)[param_1];
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0002339c  mov 0x0,r10
ram:0002339e  cmp 0x7,r6
ram:000233a0  blt 0x000233a6
ram:000233a2  mov 0x0,r10
ram:000233a4  br 0x000233ba
ram:000233a6  LAB_ram_000233a6: mov r6,r16
ram:000233a8  shl 0x1,r16
ram:000233aa  mov r16,r17
ram:000233ac  mov 0x1003534,r14
ram:000233b2  mov r17,r15
ram:000233b4  add r14,r15
ram:000233b6  ld.hu 0x0[r15],r10
ram:000233ba  LAB_ram_000233ba: mov r10,r13
ram:000233bc  mov r13,r11
ram:000233be  zxh r11
ram:000233c0  mov r11,r10
ram:000233c2  jmp [lp]
*/
