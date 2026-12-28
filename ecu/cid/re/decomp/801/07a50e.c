// CInputEngineOn_Get @ ram:0007a50e  (40 bytes)

/* 2-bit state from the engine/speed frame; inferred: read in the code, not tried in the emulator */

byte CInputEngineOn_Get(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  sig_ls_108_b0_4(param_1,&bStack_5);
  return bStack_5 & 3;
}


/* ---- disassembly ----
ram:0007a50e  add -0x8,sp
ram:0007a510  st.w lp,0x4[sp]
ram:0007a514  mov r6,r10
ram:0007a516  st.b r0,0x3[sp]
ram:0007a51a  mov r10,r6
ram:0007a51c  movea 0x3,sp,r7
ram:0007a520  jarl 0x00027840,lp
ram:0007a524  ld.bu 0x3[sp],r17
ram:0007a528  andi 0x3,r17,r11
ram:0007a52c  mov r11,r10
ram:0007a52e  ld.w 0x4[sp],lp
ram:0007a532  add 0x8,sp
ram:0007a534  jmp [lp]
*/
