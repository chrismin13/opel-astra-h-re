// CInput_IgnoreErrorsWhenOff @ ram:0007a4d2  (60 bytes)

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
ram:0007a4d2  add -0xc,sp
ram:0007a4d4  st.w lp,0x8[sp]
ram:0007a4d8  st.w r29,0x4[sp]
ram:0007a4dc  mov r6,r29
ram:0007a4de  st.b r0,0x2[sp]
ram:0007a4e2  movea 0x3,sp,r6
ram:0007a4e6  movea 0x2,sp,r7
ram:0007a4ea  jarl 0x000270c8,lp
ram:0007a4ee  ld.bu 0x3[sp],r17
ram:0007a4f2  cmp r0,r17
ram:0007a4f4  bne 0x0007a502
ram:0007a4f6  ld.bu 0x2[sp],r16
ram:0007a4fa  cmp 0x2,r16
ram:0007a4fc  bnc 0x0007a502
ram:0007a4fe  st.b r0,0x0[r29]
ram:0007a502  LAB_ram_0007a502: ld.w 0x8[sp],lp
ram:0007a506  ld.w 0x4[sp],r29
ram:0007a50a  add 0xc,sp
ram:0007a50c  jmp [lp]
*/
