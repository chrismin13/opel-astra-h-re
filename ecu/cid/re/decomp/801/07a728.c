// CInputFuelCutOff_IsOk @ ram:0007a728  (54 bytes)

/* Validity */

bool CInputFuelCutOff_IsOk(char *param_1)

{
  CInputFuelCutOff_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a728  add -0x8,sp
ram:0007a72a  st.w lp,0x4[sp]
ram:0007a72e  st.w r29,0x0[sp]
ram:0007a732  mov r6,r29
ram:0007a734  mov r29,r6
ram:0007a736  jarl 0x0007a6f8,lp
ram:0007a73a  mov r29,r6
ram:0007a73c  jarl 0x0007a4d2,lp
ram:0007a740  ld.bu 0x0[r29],r17
ram:0007a744  cmp r0,r17
ram:0007a746  bne 0x0007a74c
ram:0007a748  mov 0x1,r11
ram:0007a74a  br 0x0007a74e
ram:0007a74c  LAB_ram_0007a74c: mov 0x0,r11
ram:0007a74e  LAB_ram_0007a74e: zxb r11
ram:0007a750  mov r11,r10
ram:0007a752  ld.w 0x4[sp],lp
ram:0007a756  ld.w 0x0[sp],r29
ram:0007a75a  add 0x8,sp
ram:0007a75c  jmp [lp]
*/
