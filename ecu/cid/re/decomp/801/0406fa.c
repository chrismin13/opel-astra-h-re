// diag_fill_frame_ms @ ram:000406fa  (78 bytes)

/* Fills the rest of an 8-byte frame with 0 */

undefined4 diag_fill_frame_ms(int param_1)

{
  uint uVar1;
  byte bStack_15;
  
  diag_uudt_fill(&bStack_15,param_1);
  while (bStack_15 < 8) {
    uVar1 = (uint)bStack_15;
    bStack_15 = bStack_15 + 1;
    *(undefined1 *)(uVar1 + param_1) = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:000406fa  addi -0x18,sp,sp
ram:000406fe  st.w r7,0xc[sp]
ram:00040702  st.w r6,0x8[sp]
ram:00040706  st.w lp,0x4[sp]
ram:0004070a  ld.w 0x8[sp],r7
ram:0004070e  movea 0x3,sp,r6
ram:00040712  jarl 0x0001b618,lp
ram:00040716  br 0x00040732
ram:00040718  LAB_ram_00040718: ld.bu 0x3[sp],r17
ram:0004071c  mov r17,r11
ram:0004071e  zxb r11
ram:00040720  add 0x1,r17
ram:00040722  st.b r17,0x3[sp]
ram:00040726  ld.w 0x8[sp],r15
ram:0004072a  mov r11,r16
ram:0004072c  add r15,r16
ram:0004072e  st.b r0,0x0[r16]
ram:00040732  LAB_ram_00040732: ld.bu 0x3[sp],r14
ram:00040736  cmp 0x8,r14
ram:00040738  bc 0x00040718
ram:0004073a  mov 0x0,r11
ram:0004073c  mov r11,r10
ram:0004073e  ld.w 0x4[sp],lp
ram:00040742  addi 0x18,sp,sp
ram:00040746  jmp [lp]
*/
