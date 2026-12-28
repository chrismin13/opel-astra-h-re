// clock_ee_rds_bit @ ram:00035fc0  (72 bytes)

/* EEPROM 0x8A bit 5 */

bool clock_ee_rds_bit(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x20) != 0;
}


/* ---- disassembly ----
ram:00035fc0  add -0xc,sp
ram:00035fc2  st.w lp,0x8[sp]
ram:00035fc6  st.w r29,0x4[sp]
ram:00035fca  mov 0x0,r29
ram:00035fcc  movea 0x8a,r0,r6
ram:00035fd0  movea 0x3,sp,r7
ram:00035fd4  mov 0x1,r8
ram:00035fd6  jarl 0x00069348,lp
ram:00035fda  mov r10,r11
ram:00035fdc  cmp r0,r11
ram:00035fde  be 0x00035ff4
ram:00035fe0  ld.bu 0x3[sp],r16
ram:00035fe4  andi 0x20,r16,r17
ram:00035fe8  cmp r0,r17
ram:00035fea  be 0x00035ff0
ram:00035fec  mov 0x1,r11
ram:00035fee  br 0x00035ff2
ram:00035ff0  LAB_ram_00035ff0: mov 0x0,r11
ram:00035ff2  LAB_ram_00035ff2: mov r11,r29
ram:00035ff4  LAB_ram_00035ff4: mov r29,r15
ram:00035ff6  mov r15,r11
ram:00035ff8  zxb r11
ram:00035ffa  mov r11,r10
ram:00035ffc  ld.w 0x8[sp],lp
ram:00036000  ld.w 0x4[sp],r29
ram:00036004  add 0xc,sp
ram:00036006  jmp [lp]
*/
