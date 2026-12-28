// FUN_ram_0007f640 @ ram:0007f640  (72 bytes)

bool FUN_ram_0007f640(void)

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
ram:0007f640  add -0xc,sp
ram:0007f642  st.w lp,0x8[sp]
ram:0007f646  st.w r29,0x4[sp]
ram:0007f64a  st.b r0,0x3[sp]
ram:0007f64e  mov 0x1,r29
ram:0007f650  movea 0x15,r0,r6
ram:0007f654  movea 0x3,sp,r7
ram:0007f658  mov 0x1,r8
ram:0007f65a  jarl 0x0006aa30,lp
ram:0007f65e  mov r10,r11
ram:0007f660  cmp 0x2,r11
ram:0007f662  bne 0x0007f674
ram:0007f664  ld.bu 0x3[sp],r17
ram:0007f668  andi 0x10,r17,r16
ram:0007f66c  cmp r0,r16
ram:0007f66e  setfgt r11
ram:0007f672  mov r11,r29
ram:0007f674  LAB_ram_0007f674: mov r29,r15
ram:0007f676  mov r15,r11
ram:0007f678  zxb r11
ram:0007f67a  mov r11,r10
ram:0007f67c  ld.w 0x8[sp],lp
ram:0007f680  ld.w 0x4[sp],r29
ram:0007f684  add 0xc,sp
ram:0007f686  jmp [lp]
*/
