// CInput_IgnoreErrorsWhenOff @ ram:00079f48  (60 bytes)

/* With ignition off a missing signal does not count as an error */

void CInput_IgnoreErrorsWhenOff(undefined1 *param_1)

{
  byte bStack_a;
  char cStack_9;
  
  bStack_a = 0;
  sig_power_mode(&cStack_9,&bStack_a);
  if ((cStack_9 == '\0') && (bStack_a < 2)) {
    *param_1 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00079f48  add -0xc,sp
ram:00079f4a  st.w lp,0x8[sp]
ram:00079f4e  st.w r29,0x4[sp]
ram:00079f52  mov r6,r29
ram:00079f54  st.b r0,0x2[sp]
ram:00079f58  movea 0x3,sp,r6
ram:00079f5c  movea 0x2,sp,r7
ram:00079f60  jarl 0x000270b6,lp
ram:00079f64  ld.bu 0x3[sp],r17
ram:00079f68  cmp r0,r17
ram:00079f6a  bne 0x00079f78
ram:00079f6c  ld.bu 0x2[sp],r16
ram:00079f70  cmp 0x2,r16
ram:00079f72  bnc 0x00079f78
ram:00079f74  st.b r0,0x0[r29]
ram:00079f78  LAB_ram_00079f78: ld.w 0x8[sp],lp
ram:00079f7c  ld.w 0x4[sp],r29
ram:00079f80  add 0xc,sp
ram:00079f82  jmp [lp]
*/
