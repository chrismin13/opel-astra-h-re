// FUN_ram_000c0722 @ ram:000c0722  (46 bytes)

int FUN_ram_000c0722(uint param_1,uint param_2)

{
  int iVar1;
  
  if ((((param_2 | param_1) & 0x7fffffff) == 0) || (param_1 == param_2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((uint)((int)param_2 < (int)param_1) ^ (param_2 & param_1) >> 0x1f) * 2 + -1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000c0722  add -0x4,sp
ram:000c0724  mov r6,r8
ram:000c0726  st.w r7,0x0[sp]
ram:000c072a  mov r7,r11
ram:000c072c  or r8,r11
ram:000c072e  shl 0x1,r11
ram:000c0730  be 0x000c0736
ram:000c0732  cmp r7,r8
ram:000c0734  bne 0x000c073a
ram:000c0736  LAB_ram_000c0736: mov 0x0,r10
ram:000c0738  br 0x000c074c
ram:000c073a  LAB_ram_000c073a: cmp r7,r8
ram:000c073c  setfgt r6
ram:000c0740  and r8,r7
ram:000c0742  shr 0x1f,r7
ram:000c0744  xor r7,r6
ram:000c0746  shl 0x1,r6
ram:000c0748  addi -0x1,r6,r10
ram:000c074c  LAB_ram_000c074c: add 0x4,sp
ram:000c074e  jmp [lp]
*/
