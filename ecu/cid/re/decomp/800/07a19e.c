// CInputFuelCutOff_IsOk @ ram:0007a19e  (54 bytes)

/* Validity */

bool CInputFuelCutOff_IsOk(char *param_1)

{
  CInputFuelCutOff_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a19e  add -0x8,sp
ram:0007a1a0  st.w lp,0x4[sp]
ram:0007a1a4  st.w r29,0x0[sp]
ram:0007a1a8  mov r6,r29
ram:0007a1aa  mov r29,r6
ram:0007a1ac  jarl 0x0007a16e,lp
ram:0007a1b0  mov r29,r6
ram:0007a1b2  jarl 0x00079f48,lp
ram:0007a1b6  ld.bu 0x0[r29],r17
ram:0007a1ba  cmp r0,r17
ram:0007a1bc  bne 0x0007a1c2
ram:0007a1be  mov 0x1,r11
ram:0007a1c0  br 0x0007a1c4
ram:0007a1c2  LAB_ram_0007a1c2: mov 0x0,r11
ram:0007a1c4  LAB_ram_0007a1c4: zxb r11
ram:0007a1c6  mov r11,r10
ram:0007a1c8  ld.w 0x4[sp],lp
ram:0007a1cc  ld.w 0x0[sp],r29
ram:0007a1d0  add 0x8,sp
ram:0007a1d2  jmp [lp]
*/
