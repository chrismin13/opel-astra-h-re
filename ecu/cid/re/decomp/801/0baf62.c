// float_cmp_core @ ram:000baf62  (46 bytes)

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
ram:000baf62  add -0x4,sp
ram:000baf64  mov r6,r8
ram:000baf66  st.w r7,0x0[sp]
ram:000baf6a  mov r7,r11
ram:000baf6c  or r8,r11
ram:000baf6e  shl 0x1,r11
ram:000baf70  be 0x000baf76
ram:000baf72  cmp r7,r8
ram:000baf74  bne 0x000baf7a
ram:000baf76  LAB_ram_000baf76: mov 0x0,r10
ram:000baf78  br 0x000baf8c
ram:000baf7a  LAB_ram_000baf7a: cmp r7,r8
ram:000baf7c  setfgt r6
ram:000baf80  and r8,r7
ram:000baf82  shr 0x1f,r7
ram:000baf84  xor r7,r6
ram:000baf86  shl 0x1,r6
ram:000baf88  addi -0x1,r6,r10
ram:000baf8c  LAB_ram_000baf8c: add 0x4,sp
ram:000baf8e  jmp [lp]
*/
