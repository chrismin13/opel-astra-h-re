// clock_ee_gps_bit @ ram:00035f10  (72 bytes)

/* EEPROM 0x8A bit 6 */

bool clock_ee_gps_bit(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x40) != 0;
}


/* ---- disassembly ----
ram:00035f10  add -0xc,sp
ram:00035f12  st.w lp,0x8[sp]
ram:00035f16  st.w r29,0x4[sp]
ram:00035f1a  mov 0x0,r29
ram:00035f1c  movea 0x8a,r0,r6
ram:00035f20  movea 0x3,sp,r7
ram:00035f24  mov 0x1,r8
ram:00035f26  jarl 0x000694b0,lp
ram:00035f2a  mov r10,r11
ram:00035f2c  cmp r0,r11
ram:00035f2e  be 0x00035f44
ram:00035f30  ld.bu 0x3[sp],r16
ram:00035f34  andi 0x40,r16,r17
ram:00035f38  cmp r0,r17
ram:00035f3a  be 0x00035f40
ram:00035f3c  mov 0x1,r11
ram:00035f3e  br 0x00035f42
ram:00035f40  LAB_ram_00035f40: mov 0x0,r11
ram:00035f42  LAB_ram_00035f42: mov r11,r29
ram:00035f44  LAB_ram_00035f44: mov r29,r15
ram:00035f46  mov r15,r11
ram:00035f48  zxb r11
ram:00035f4a  mov r11,r10
ram:00035f4c  ld.w 0x8[sp],lp
ram:00035f50  ld.w 0x4[sp],r29
ram:00035f54  add 0xc,sp
ram:00035f56  jmp [lp]
*/
