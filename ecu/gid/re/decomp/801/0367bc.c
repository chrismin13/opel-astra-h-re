// FUN_ram_000367bc @ ram:000367bc  (72 bytes)

bool FUN_ram_000367bc(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x10) != 0;
}


/* ---- disassembly ----
ram:000367bc  add -0xc,sp
ram:000367be  st.w lp,0x8[sp]
ram:000367c2  st.w r29,0x4[sp]
ram:000367c6  mov 0x0,r29
ram:000367c8  movea 0x8a,r0,r6
ram:000367cc  movea 0x3,sp,r7
ram:000367d0  mov 0x1,r8
ram:000367d2  jarl 0x0006aab0,lp
ram:000367d6  mov r10,r11
ram:000367d8  cmp r0,r11
ram:000367da  be 0x000367f0
ram:000367dc  ld.bu 0x3[sp],r16
ram:000367e0  andi 0x10,r16,r17
ram:000367e4  cmp r0,r17
ram:000367e6  be 0x000367ec
ram:000367e8  mov 0x1,r11
ram:000367ea  br 0x000367ee
ram:000367ec  LAB_ram_000367ec: mov 0x0,r11
ram:000367ee  LAB_ram_000367ee: mov r11,r29
ram:000367f0  LAB_ram_000367f0: mov r29,r15
ram:000367f2  mov r15,r11
ram:000367f4  zxb r11
ram:000367f6  mov r11,r10
ram:000367f8  ld.w 0x8[sp],lp
ram:000367fc  ld.w 0x4[sp],r29
ram:00036800  add 0xc,sp
ram:00036802  jmp [lp]
*/
