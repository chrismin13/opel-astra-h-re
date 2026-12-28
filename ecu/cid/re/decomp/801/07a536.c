// CInputEngineOn_IsOk @ ram:0007a536  (54 bytes)

/* Validity */

bool CInputEngineOn_IsOk(char *param_1)

{
  CInputEngineOn_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:0007a536  add -0x8,sp
ram:0007a538  st.w lp,0x4[sp]
ram:0007a53c  st.w r29,0x0[sp]
ram:0007a540  mov r6,r29
ram:0007a542  mov r29,r6
ram:0007a544  jarl 0x0007a50e,lp
ram:0007a548  mov r29,r6
ram:0007a54a  jarl 0x0007a4d2,lp
ram:0007a54e  ld.bu 0x0[r29],r17
ram:0007a552  cmp r0,r17
ram:0007a554  bne 0x0007a55a
ram:0007a556  mov 0x1,r11
ram:0007a558  br 0x0007a55c
ram:0007a55a  LAB_ram_0007a55a: mov 0x0,r11
ram:0007a55c  LAB_ram_0007a55c: zxb r11
ram:0007a55e  mov r11,r10
ram:0007a560  ld.w 0x4[sp],lp
ram:0007a564  ld.w 0x0[sp],r29
ram:0007a568  add 0x8,sp
ram:0007a56a  jmp [lp]
*/
