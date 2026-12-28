// CInputSpeed_IsOk @ ram:0007a61a  (54 bytes)

/* Validity */

bool CInputSpeed_IsOk(char *param_1)

{
  CInputSpeed_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a61a  add -0x8,sp
ram:0007a61c  st.w lp,0x4[sp]
ram:0007a620  st.w r29,0x0[sp]
ram:0007a624  mov r6,r29
ram:0007a626  mov r29,r6
ram:0007a628  jarl 0x0007a5da,lp
ram:0007a62c  mov r29,r6
ram:0007a62e  jarl 0x0007a4d2,lp
ram:0007a632  ld.bu 0x0[r29],r17
ram:0007a636  cmp r0,r17
ram:0007a638  bne 0x0007a63e
ram:0007a63a  mov 0x1,r11
ram:0007a63c  br 0x0007a640
ram:0007a63e  LAB_ram_0007a63e: mov 0x0,r11
ram:0007a640  LAB_ram_0007a640: zxb r11
ram:0007a642  mov r11,r10
ram:0007a644  ld.w 0x4[sp],lp
ram:0007a648  ld.w 0x0[sp],r29
ram:0007a64c  add 0x8,sp
ram:0007a64e  jmp [lp]
*/
