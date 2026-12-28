// CInputPowerMode_IsOk @ ram:0007a020  (48 bytes)

/* Validity */

bool CInputPowerMode_IsOk(char *param_1)

{
  CInputPowerMode_Get(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a020  add -0x8,sp
ram:0007a022  st.w lp,0x4[sp]
ram:0007a026  st.w r29,0x0[sp]
ram:0007a02a  mov r6,r29
ram:0007a02c  mov r29,r6
ram:0007a02e  jarl 0x00079fe2,lp
ram:0007a032  ld.bu 0x0[r29],r17
ram:0007a036  cmp r0,r17
ram:0007a038  bne 0x0007a03e
ram:0007a03a  mov 0x1,r11
ram:0007a03c  br 0x0007a040
ram:0007a03e  LAB_ram_0007a03e: mov 0x0,r11
ram:0007a040  LAB_ram_0007a040: zxb r11
ram:0007a042  mov r11,r10
ram:0007a044  ld.w 0x4[sp],lp
ram:0007a048  ld.w 0x0[sp],r29
ram:0007a04c  add 0x8,sp
ram:0007a04e  jmp [lp]
*/
