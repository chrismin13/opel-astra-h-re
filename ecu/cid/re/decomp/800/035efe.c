// clock_ee_gps_bit @ ram:00035efe  (72 bytes)

/* EEPROM 0x8A bit 6 */

bool clock_ee_gps_bit(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x40) != 0;
}


/* ---- disassembly ----
ram:00035efe  add -0xc,sp
ram:00035f00  st.w lp,0x8[sp]
ram:00035f04  st.w r29,0x4[sp]
ram:00035f08  mov 0x0,r29
ram:00035f0a  movea 0x8a,r0,r6
ram:00035f0e  movea 0x3,sp,r7
ram:00035f12  mov 0x1,r8
ram:00035f14  jarl 0x00069348,lp
ram:00035f18  mov r10,r11
ram:00035f1a  cmp r0,r11
ram:00035f1c  be 0x00035f32
ram:00035f1e  ld.bu 0x3[sp],r16
ram:00035f22  andi 0x40,r16,r17
ram:00035f26  cmp r0,r17
ram:00035f28  be 0x00035f2e
ram:00035f2a  mov 0x1,r11
ram:00035f2c  br 0x00035f30
ram:00035f2e  LAB_ram_00035f2e: mov 0x0,r11
ram:00035f30  LAB_ram_00035f30: mov r11,r29
ram:00035f32  LAB_ram_00035f32: mov r29,r15
ram:00035f34  mov r15,r11
ram:00035f36  zxb r11
ram:00035f38  mov r11,r10
ram:00035f3a  ld.w 0x8[sp],lp
ram:00035f3e  ld.w 0x4[sp],r29
ram:00035f42  add 0xc,sp
ram:00035f44  jmp [lp]
*/
