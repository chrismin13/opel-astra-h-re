// FUN_ram_000bf862 @ ram:000bf862  (46 bytes)

int FUN_ram_000bf862(uint param_1,uint param_2)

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
ram:000bf862  add -0x4,sp
ram:000bf864  mov r6,r8
ram:000bf866  st.w r7,0x0[sp]
ram:000bf86a  mov r7,r11
ram:000bf86c  or r8,r11
ram:000bf86e  shl 0x1,r11
ram:000bf870  be 0x000bf876
ram:000bf872  cmp r7,r8
ram:000bf874  bne 0x000bf87a
ram:000bf876  LAB_ram_000bf876: mov 0x0,r10
ram:000bf878  br 0x000bf88c
ram:000bf87a  LAB_ram_000bf87a: cmp r7,r8
ram:000bf87c  setfgt r6
ram:000bf880  and r8,r7
ram:000bf882  shr 0x1f,r7
ram:000bf884  xor r7,r6
ram:000bf886  shl 0x1,r6
ram:000bf888  addi -0x1,r6,r10
ram:000bf88c  LAB_ram_000bf88c: add 0x4,sp
ram:000bf88e  jmp [lp]
*/
