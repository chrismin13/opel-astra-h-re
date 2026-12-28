// StartPicture_FromEeprom @ ram:00065cbe  (68 bytes)

/* EEPROM 97 high nibble 0..7, default 1 */

byte StartPicture_FromEeprom(void)

{
  int iVar1;
  uint uVar2;
  byte bStack_5;
  
  bStack_5 = 1;
  iVar1 = eeprom_read(0x97,&bStack_5);
  if (iVar1 == 0) {
    bStack_5 = 1;
  }
  else {
    uVar2 = (uint)bStack_5;
    bStack_5 = (byte)((int)uVar2 >> 4);
    if (7 < (uint)((int)uVar2 >> 4)) {
      bStack_5 = 1;
    }
  }
  return bStack_5;
}


/* ---- disassembly ----
ram:00065cbe  add -0x8,sp
ram:00065cc0  st.w lp,0x4[sp]
ram:00065cc4  mov 0x1,r8
ram:00065cc6  st.b r8,0x3[sp]
ram:00065cca  movea 0x97,r0,r6
ram:00065cce  movea 0x3,sp,r7
ram:00065cd2  jarl 0x000694b0,lp
ram:00065cd6  cmp r0,r10
ram:00065cd8  be 0x00065cf8
ram:00065cda  ld.bu 0x3[sp],r16
ram:00065cde  sar 0x4,r16
ram:00065ce0  st.b r16,0x3[sp]
ram:00065ce4  andi 0xff,r16,r14
ram:00065ce8  cmp 0x8,r14
ram:00065cea  bc 0x00065cf2
ram:00065cec  mov 0x1,r13
ram:00065cee  st.b r13,0x3[sp]
ram:00065cf2  LAB_ram_00065cf2: ld.bu 0x3[sp],r10
ram:00065cf6  br 0x00065cfa
ram:00065cf8  LAB_ram_00065cf8: mov 0x1,r10
ram:00065cfa  LAB_ram_00065cfa: ld.w 0x4[sp],lp
ram:00065cfe  add 0x8,sp
ram:00065d00  jmp [lp]
*/
