// FuRuCom_SendTestModeState @ ram:0006d8da  (72 bytes)

/* Sets bit 1 of the HMI settings frame (TX object 0xB) to the test-mode state and posts 0x71 */

void FuRuCom_SendTestModeState(byte param_1)

{
  byte bStack_5;
  
  DAT_ram_010d40d4 = DAT_ram_010d40d4 & 0xfd | (param_1 & 1) << 1;
  bStack_5 = param_1;
  il_send(0xb);
  cs_post_message(0x71,&bStack_5,1);
  return;
}


/* ---- disassembly ----
ram:0006d8da  add -0x8,sp
ram:0006d8dc  st.w lp,0x4[sp]
ram:0006d8e0  st.b r6,0x3[sp]
ram:0006d8e4  ld.bu 0x3[sp],r17
ram:0006d8e8  movhi 0x10d,r0,r16
ram:0006d8ec  ld.b 0x40d4[r16],r16
ram:0006d8f0  movea 0xfd,r0,r18
ram:0006d8f4  and r18,r16
ram:0006d8f6  andi 0x1,r17,r15
ram:0006d8fa  shl 0x1,r15
ram:0006d8fc  or r15,r16
ram:0006d8fe  movhi 0x10d,r0,r1
ram:0006d902  st.b r16,0x40d4[r1]
ram:0006d906  mov 0xb,r6
ram:0006d908  jarl 0x0001214c,lp
ram:0006d90c  movea 0x71,r0,r6
ram:0006d910  movea 0x3,sp,r7
ram:0006d914  mov 0x1,r8
ram:0006d916  jarl 0x00039be2,lp
ram:0006d91a  ld.w 0x4[sp],lp
ram:0006d91e  add 0x8,sp
ram:0006d920  jmp [lp]
*/
