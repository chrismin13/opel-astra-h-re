// CInputSpeed_IsOk @ ram:0007a090  (54 bytes)

/* Validity */

bool CInputSpeed_IsOk(char *param_1)

{
  CInputSpeed_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a090  add -0x8,sp
ram:0007a092  st.w lp,0x4[sp]
ram:0007a096  st.w r29,0x0[sp]
ram:0007a09a  mov r6,r29
ram:0007a09c  mov r29,r6
ram:0007a09e  jarl 0x0007a050,lp
ram:0007a0a2  mov r29,r6
ram:0007a0a4  jarl 0x00079f48,lp
ram:0007a0a8  ld.bu 0x0[r29],r17
ram:0007a0ac  cmp r0,r17
ram:0007a0ae  bne 0x0007a0b4
ram:0007a0b0  mov 0x1,r11
ram:0007a0b2  br 0x0007a0b6
ram:0007a0b4  LAB_ram_0007a0b4: mov 0x0,r11
ram:0007a0b6  LAB_ram_0007a0b6: zxb r11
ram:0007a0b8  mov r11,r10
ram:0007a0ba  ld.w 0x4[sp],lp
ram:0007a0be  ld.w 0x0[sp],r29
ram:0007a0c2  add 0x8,sp
ram:0007a0c4  jmp [lp]
*/
