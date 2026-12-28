// FUN_ram_000366b2 @ ram:000366b2  (72 bytes)

bool FUN_ram_000366b2(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x40) != 0;
}


/* ---- disassembly ----
ram:000366b2  add -0xc,sp
ram:000366b4  st.w lp,0x8[sp]
ram:000366b8  st.w r29,0x4[sp]
ram:000366bc  mov 0x0,r29
ram:000366be  movea 0x8a,r0,r6
ram:000366c2  movea 0x3,sp,r7
ram:000366c6  mov 0x1,r8
ram:000366c8  jarl 0x0006aab0,lp
ram:000366cc  mov r10,r11
ram:000366ce  cmp r0,r11
ram:000366d0  be 0x000366e6
ram:000366d2  ld.bu 0x3[sp],r16
ram:000366d6  andi 0x40,r16,r17
ram:000366da  cmp r0,r17
ram:000366dc  be 0x000366e2
ram:000366de  mov 0x1,r11
ram:000366e0  br 0x000366e4
ram:000366e2  LAB_ram_000366e2: mov 0x0,r11
ram:000366e4  LAB_ram_000366e4: mov r11,r29
ram:000366e6  LAB_ram_000366e6: mov r29,r15
ram:000366e8  mov r15,r11
ram:000366ea  zxb r11
ram:000366ec  mov r11,r10
ram:000366ee  ld.w 0x8[sp],lp
ram:000366f2  ld.w 0x4[sp],r29
ram:000366f6  add 0xc,sp
ram:000366f8  jmp [lp]
*/
