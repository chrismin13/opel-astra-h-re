// CInputPowerMode_IsOk @ ram:0007a5aa  (48 bytes)

/* Validity */

bool CInputPowerMode_IsOk(char *param_1)

{
  CInputPowerMode_Get(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a5aa  add -0x8,sp
ram:0007a5ac  st.w lp,0x4[sp]
ram:0007a5b0  st.w r29,0x0[sp]
ram:0007a5b4  mov r6,r29
ram:0007a5b6  mov r29,r6
ram:0007a5b8  jarl 0x0007a56c,lp
ram:0007a5bc  ld.bu 0x0[r29],r17
ram:0007a5c0  cmp r0,r17
ram:0007a5c2  bne 0x0007a5c8
ram:0007a5c4  mov 0x1,r11
ram:0007a5c6  br 0x0007a5ca
ram:0007a5c8  LAB_ram_0007a5c8: mov 0x0,r11
ram:0007a5ca  LAB_ram_0007a5ca: zxb r11
ram:0007a5cc  mov r11,r10
ram:0007a5ce  ld.w 0x4[sp],lp
ram:0007a5d2  ld.w 0x0[sp],r29
ram:0007a5d6  add 0x8,sp
ram:0007a5d8  jmp [lp]
*/
