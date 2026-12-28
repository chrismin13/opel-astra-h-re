// float_cmp_core @ ram:000ba0b2  (46 bytes)

/* Compare */

int float_cmp_core(uint param_1,uint param_2)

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
ram:000ba0b2  add -0x4,sp
ram:000ba0b4  mov r6,r8
ram:000ba0b6  st.w r7,0x0[sp]
ram:000ba0ba  mov r7,r11
ram:000ba0bc  or r8,r11
ram:000ba0be  shl 0x1,r11
ram:000ba0c0  be 0x000ba0c6
ram:000ba0c2  cmp r7,r8
ram:000ba0c4  bne 0x000ba0ca
ram:000ba0c6  LAB_ram_000ba0c6: mov 0x0,r10
ram:000ba0c8  br 0x000ba0dc
ram:000ba0ca  LAB_ram_000ba0ca: cmp r7,r8
ram:000ba0cc  setfgt r6
ram:000ba0d0  and r8,r7
ram:000ba0d2  shr 0x1f,r7
ram:000ba0d4  xor r7,r6
ram:000ba0d6  shl 0x1,r6
ram:000ba0d8  addi -0x1,r6,r10
ram:000ba0dc  LAB_ram_000ba0dc: add 0x4,sp
ram:000ba0de  jmp [lp]
*/
