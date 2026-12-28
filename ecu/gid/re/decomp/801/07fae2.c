// FUN_ram_0007fae2 @ ram:0007fae2  (72 bytes)

bool FUN_ram_0007fae2(void)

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
ram:0007fae2  add -0xc,sp
ram:0007fae4  st.w lp,0x8[sp]
ram:0007fae8  st.w r29,0x4[sp]
ram:0007faec  st.b r0,0x3[sp]
ram:0007faf0  mov 0x1,r29
ram:0007faf2  movea 0x15,r0,r6
ram:0007faf6  movea 0x3,sp,r7
ram:0007fafa  mov 0x1,r8
ram:0007fafc  jarl 0x0006aab0,lp
ram:0007fb00  mov r10,r11
ram:0007fb02  cmp 0x2,r11
ram:0007fb04  bne 0x0007fb16
ram:0007fb06  ld.bu 0x3[sp],r17
ram:0007fb0a  andi 0x10,r17,r16
ram:0007fb0e  cmp r0,r16
ram:0007fb10  setfgt r11
ram:0007fb14  mov r11,r29
ram:0007fb16  LAB_ram_0007fb16: mov r29,r15
ram:0007fb18  mov r15,r11
ram:0007fb1a  zxb r11
ram:0007fb1c  mov r11,r10
ram:0007fb1e  ld.w 0x8[sp],lp
ram:0007fb22  ld.w 0x4[sp],r29
ram:0007fb26  add 0xc,sp
ram:0007fb28  jmp [lp]
*/
