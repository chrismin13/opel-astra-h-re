// clock_ee_rds_bit @ ram:00035fd2  (72 bytes)

/* EEPROM 0x8A bit 5 */

bool clock_ee_rds_bit(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x20) != 0;
}


/* ---- disassembly ----
ram:00035fd2  add -0xc,sp
ram:00035fd4  st.w lp,0x8[sp]
ram:00035fd8  st.w r29,0x4[sp]
ram:00035fdc  mov 0x0,r29
ram:00035fde  movea 0x8a,r0,r6
ram:00035fe2  movea 0x3,sp,r7
ram:00035fe6  mov 0x1,r8
ram:00035fe8  jarl 0x000694b0,lp
ram:00035fec  mov r10,r11
ram:00035fee  cmp r0,r11
ram:00035ff0  be 0x00036006
ram:00035ff2  ld.bu 0x3[sp],r16
ram:00035ff6  andi 0x20,r16,r17
ram:00035ffa  cmp r0,r17
ram:00035ffc  be 0x00036002
ram:00035ffe  mov 0x1,r11
ram:00036000  br 0x00036004
ram:00036002  LAB_ram_00036002: mov 0x0,r11
ram:00036004  LAB_ram_00036004: mov r11,r29
ram:00036006  LAB_ram_00036006: mov r29,r15
ram:00036008  mov r15,r11
ram:0003600a  zxb r11
ram:0003600c  mov r11,r10
ram:0003600e  ld.w 0x8[sp],lp
ram:00036012  ld.w 0x4[sp],r29
ram:00036016  add 0xc,sp
ram:00036018  jmp [lp]
*/
