// FuRuCom_SendTestModeState @ ram:0006da7e  (72 bytes)

/* Sets bit 1 of the HMI settings frame (TX object 0xB) to the test-mode state and posts 0x71 */

void FuRuCom_SendTestModeState(byte param_1)

{
  byte bStack_5;
  
  DAT_ram_010d49fc = DAT_ram_010d49fc & 0xfd | (param_1 & 1) << 1;
  bStack_5 = param_1;
  il_send(0xb);
  cs_post_message(0x71,&bStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0006da7e  add -0x8,sp
ram:0006da80  st.w lp,0x4[sp]
ram:0006da84  st.b r6,0x3[sp]
ram:0006da88  ld.bu 0x3[sp],r17
ram:0006da8c  movhi 0x10d,r0,r16
ram:0006da90  ld.b 0x49fc[r16],r16
ram:0006da94  movea 0xfd,r0,r18
ram:0006da98  and r18,r16
ram:0006da9a  andi 0x1,r17,r15
ram:0006da9e  shl 0x1,r15
ram:0006daa0  or r15,r16
ram:0006daa2  movhi 0x10d,r0,r1
ram:0006daa6  st.b r16,0x49fc[r1]
ram:0006daaa  mov 0xb,r6
ram:0006daac  jarl 0x0001214c,lp
ram:0006dab0  movea 0x71,r0,r6
ram:0006dab4  movea 0x3,sp,r7
ram:0006dab8  mov 0x1,r8
ram:0006daba  jarl 0x00039c00,lp
ram:0006dabe  ld.w 0x4[sp],lp
ram:0006dac2  add 0x8,sp
ram:0006dac4  jmp [lp]
*/
