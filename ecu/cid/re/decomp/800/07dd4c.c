// CBcTimer_IsEnabled @ ram:0007dd4c  (72 bytes)

/* EEPROM 0x15 bit 4 */

bool CBcTimer_IsEnabled(void)

{
  int iVar1;
  bool bVar2;
  byte bStack_9;
  
  bStack_9 = 0;
  bVar2 = true;
  iVar1 = eeprom_read(0x15,&bStack_9,1);
  if (iVar1 == 2) {
    bVar2 = -1 < (int)(bStack_9 & 0x10) && (bStack_9 & 0x10) != 0;
  }
  return bVar2;
}


/* ---- disassembly ----
ram:0007dd4c  add -0xc,sp
ram:0007dd4e  st.w lp,0x8[sp]
ram:0007dd52  st.w r29,0x4[sp]
ram:0007dd56  st.b r0,0x3[sp]
ram:0007dd5a  mov 0x1,r29
ram:0007dd5c  movea 0x15,r0,r6
ram:0007dd60  movea 0x3,sp,r7
ram:0007dd64  mov 0x1,r8
ram:0007dd66  jarl 0x00069348,lp
ram:0007dd6a  mov r10,r11
ram:0007dd6c  cmp 0x2,r11
ram:0007dd6e  bne 0x0007dd80
ram:0007dd70  ld.bu 0x3[sp],r17
ram:0007dd74  andi 0x10,r17,r16
ram:0007dd78  cmp r0,r16
ram:0007dd7a  setfgt r11
ram:0007dd7e  mov r11,r29
ram:0007dd80  LAB_ram_0007dd80: mov r29,r15
ram:0007dd82  mov r15,r11
ram:0007dd84  zxb r11
ram:0007dd86  mov r11,r10
ram:0007dd88  ld.w 0x8[sp],lp
ram:0007dd8c  ld.w 0x4[sp],r29
ram:0007dd90  add 0xc,sp
ram:0007dd92  jmp [lp]
*/
