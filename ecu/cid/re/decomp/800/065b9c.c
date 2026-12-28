// StartPicture_FromEeprom @ ram:00065b9c  (68 bytes)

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
ram:00065b9c  add -0x8,sp
ram:00065b9e  st.w lp,0x4[sp]
ram:00065ba2  mov 0x1,r8
ram:00065ba4  st.b r8,0x3[sp]
ram:00065ba8  movea 0x97,r0,r6
ram:00065bac  movea 0x3,sp,r7
ram:00065bb0  jarl 0x00069348,lp
ram:00065bb4  cmp r0,r10
ram:00065bb6  be 0x00065bd6
ram:00065bb8  ld.bu 0x3[sp],r16
ram:00065bbc  sar 0x4,r16
ram:00065bbe  st.b r16,0x3[sp]
ram:00065bc2  andi 0xff,r16,r14
ram:00065bc6  cmp 0x8,r14
ram:00065bc8  bc 0x00065bd0
ram:00065bca  mov 0x1,r13
ram:00065bcc  st.b r13,0x3[sp]
ram:00065bd0  LAB_ram_00065bd0: ld.bu 0x3[sp],r10
ram:00065bd4  br 0x00065bd8
ram:00065bd6  LAB_ram_00065bd6: mov 0x1,r10
ram:00065bd8  LAB_ram_00065bd8: ld.w 0x4[sp],lp
ram:00065bdc  add 0x8,sp
ram:00065bde  jmp [lp]
*/
