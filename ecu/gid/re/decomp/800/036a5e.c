// FUN_ram_00036a5e @ ram:00036a5e  (72 bytes)

bool FUN_ram_00036a5e(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x10) != 0;
}


/* ---- disassembly ----
ram:00036a5e  add -0xc,sp
ram:00036a60  st.w lp,0x8[sp]
ram:00036a64  st.w r29,0x4[sp]
ram:00036a68  mov 0x0,r29
ram:00036a6a  movea 0x8a,r0,r6
ram:00036a6e  movea 0x3,sp,r7
ram:00036a72  mov 0x1,r8
ram:00036a74  jarl 0x0006aa30,lp
ram:00036a78  mov r10,r11
ram:00036a7a  cmp r0,r11
ram:00036a7c  be 0x00036a92
ram:00036a7e  ld.bu 0x3[sp],r16
ram:00036a82  andi 0x10,r16,r17
ram:00036a86  cmp r0,r17
ram:00036a88  be 0x00036a8e
ram:00036a8a  mov 0x1,r11
ram:00036a8c  br 0x00036a90
ram:00036a8e  LAB_ram_00036a8e: mov 0x0,r11
ram:00036a90  LAB_ram_00036a90: mov r11,r29
ram:00036a92  LAB_ram_00036a92: mov r29,r15
ram:00036a94  mov r15,r11
ram:00036a96  zxb r11
ram:00036a98  mov r11,r10
ram:00036a9a  ld.w 0x8[sp],lp
ram:00036a9e  ld.w 0x4[sp],r29
ram:00036aa2  add 0xc,sp
ram:00036aa4  jmp [lp]
*/
