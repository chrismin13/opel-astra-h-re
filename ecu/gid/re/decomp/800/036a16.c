// FUN_ram_00036a16 @ ram:00036a16  (72 bytes)

bool FUN_ram_00036a16(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x20) != 0;
}


/* ---- disassembly ----
ram:00036a16  add -0xc,sp
ram:00036a18  st.w lp,0x8[sp]
ram:00036a1c  st.w r29,0x4[sp]
ram:00036a20  mov 0x0,r29
ram:00036a22  movea 0x8a,r0,r6
ram:00036a26  movea 0x3,sp,r7
ram:00036a2a  mov 0x1,r8
ram:00036a2c  jarl 0x0006aa30,lp
ram:00036a30  mov r10,r11
ram:00036a32  cmp r0,r11
ram:00036a34  be 0x00036a4a
ram:00036a36  ld.bu 0x3[sp],r16
ram:00036a3a  andi 0x20,r16,r17
ram:00036a3e  cmp r0,r17
ram:00036a40  be 0x00036a46
ram:00036a42  mov 0x1,r11
ram:00036a44  br 0x00036a48
ram:00036a46  LAB_ram_00036a46: mov 0x0,r11
ram:00036a48  LAB_ram_00036a48: mov r11,r29
ram:00036a4a  LAB_ram_00036a4a: mov r29,r15
ram:00036a4c  mov r15,r11
ram:00036a4e  zxb r11
ram:00036a50  mov r11,r10
ram:00036a52  ld.w 0x8[sp],lp
ram:00036a56  ld.w 0x4[sp],r29
ram:00036a5a  add 0xc,sp
ram:00036a5c  jmp [lp]
*/
