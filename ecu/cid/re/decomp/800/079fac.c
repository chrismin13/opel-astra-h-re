// CInputEngineOn_IsOk @ ram:00079fac  (54 bytes)

/* Validity */

bool CInputEngineOn_IsOk(char *param_1)

{
  CInputEngineOn_Get(param_1);
  CInput_IgnoreErrorsWhenOff(param_1);
  return *param_1 == '\0';
}


/* ---- disassembly ----
ram:00079fac  add -0x8,sp
ram:00079fae  st.w lp,0x4[sp]
ram:00079fb2  st.w r29,0x0[sp]
ram:00079fb6  mov r6,r29
ram:00079fb8  mov r29,r6
ram:00079fba  jarl 0x00079f84,lp
ram:00079fbe  mov r29,r6
ram:00079fc0  jarl 0x00079f48,lp
ram:00079fc4  ld.bu 0x0[r29],r17
ram:00079fc8  cmp r0,r17
ram:00079fca  bne 0x00079fd0
ram:00079fcc  mov 0x1,r11
ram:00079fce  br 0x00079fd2
ram:00079fd0  LAB_ram_00079fd0: mov 0x0,r11
ram:00079fd2  LAB_ram_00079fd2: zxb r11
ram:00079fd4  mov r11,r10
ram:00079fd6  ld.w 0x4[sp],lp
ram:00079fda  ld.w 0x0[sp],r29
ram:00079fde  add 0x8,sp
ram:00079fe0  jmp [lp]
*/
