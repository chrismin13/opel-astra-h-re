// CBcTimer_IsEnabled @ ram:0007e2d6  (72 bytes)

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
ram:0007e2d6  add -0xc,sp
ram:0007e2d8  st.w lp,0x8[sp]
ram:0007e2dc  st.w r29,0x4[sp]
ram:0007e2e0  st.b r0,0x3[sp]
ram:0007e2e4  mov 0x1,r29
ram:0007e2e6  movea 0x15,r0,r6
ram:0007e2ea  movea 0x3,sp,r7
ram:0007e2ee  mov 0x1,r8
ram:0007e2f0  jarl 0x000694b0,lp
ram:0007e2f4  mov r10,r11
ram:0007e2f6  cmp 0x2,r11
ram:0007e2f8  bne 0x0007e30a
ram:0007e2fa  ld.bu 0x3[sp],r17
ram:0007e2fe  andi 0x10,r17,r16
ram:0007e302  cmp r0,r16
ram:0007e304  setfgt r11
ram:0007e308  mov r11,r29
ram:0007e30a  LAB_ram_0007e30a: mov r29,r15
ram:0007e30c  mov r15,r11
ram:0007e30e  zxb r11
ram:0007e310  mov r11,r10
ram:0007e312  ld.w 0x8[sp],lp
ram:0007e316  ld.w 0x4[sp],r29
ram:0007e31a  add 0xc,sp
ram:0007e31c  jmp [lp]
*/
