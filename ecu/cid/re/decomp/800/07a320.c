// CInputOutsideTemp_IsAvailable @ ram:0007a320  (46 bytes)

/* Frame received since start */

bool CInputOutsideTemp_IsAvailable(byte *param_1)

{
  CInputOutsideTemp_Get(param_1);
  return (*param_1 & 0x20) == 0;
}


/* ---- disassembly ----
ram:0007a320  add -0x8,sp
ram:0007a322  st.w lp,0x4[sp]
ram:0007a326  st.w r29,0x0[sp]
ram:0007a32a  mov r6,r29
ram:0007a32c  mov r29,r6
ram:0007a32e  jarl 0x0007a2b6,lp
ram:0007a332  tst1 0x5,0x0[r29]
ram:0007a336  bne 0x0007a33c
ram:0007a338  mov 0x1,r11
ram:0007a33a  br 0x0007a33e
ram:0007a33c  LAB_ram_0007a33c: mov 0x0,r11
ram:0007a33e  LAB_ram_0007a33e: zxb r11
ram:0007a340  mov r11,r10
ram:0007a342  ld.w 0x4[sp],lp
ram:0007a346  ld.w 0x0[sp],r29
ram:0007a34a  add 0x8,sp
ram:0007a34c  jmp [lp]
*/
