// CInputEngineOn_Get @ ram:00079f84  (40 bytes)

/* 2-bit state from the engine/speed frame; inferred: read in the code, not tried in the emulator */

byte CInputEngineOn_Get(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  sig_ls_108_b0_4(param_1,&bStack_5);
  return bStack_5 & 3;
}


/* ---- disassembly ----
ram:00079f84  add -0x8,sp
ram:00079f86  st.w lp,0x4[sp]
ram:00079f8a  mov r6,r10
ram:00079f8c  st.b r0,0x3[sp]
ram:00079f90  mov r10,r6
ram:00079f92  movea 0x3,sp,r7
ram:00079f96  jarl 0x0002782e,lp
ram:00079f9a  ld.bu 0x3[sp],r17
ram:00079f9e  andi 0x3,r17,r11
ram:00079fa2  mov r11,r10
ram:00079fa4  ld.w 0x4[sp],lp
ram:00079fa8  add 0x8,sp
ram:00079faa  jmp [lp]
*/
