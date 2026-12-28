// clock_ee_auto_bit @ ram:00036008  (72 bytes)

/* EEPROM 0x8A bit 4 */

bool clock_ee_auto_bit(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x10) != 0;
}


/* ---- disassembly ----
ram:00036008  add -0xc,sp
ram:0003600a  st.w lp,0x8[sp]
ram:0003600e  st.w r29,0x4[sp]
ram:00036012  mov 0x0,r29
ram:00036014  movea 0x8a,r0,r6
ram:00036018  movea 0x3,sp,r7
ram:0003601c  mov 0x1,r8
ram:0003601e  jarl 0x00069348,lp
ram:00036022  mov r10,r11
ram:00036024  cmp r0,r11
ram:00036026  be 0x0003603c
ram:00036028  ld.bu 0x3[sp],r16
ram:0003602c  andi 0x10,r16,r17
ram:00036030  cmp r0,r17
ram:00036032  be 0x00036038
ram:00036034  mov 0x1,r11
ram:00036036  br 0x0003603a
ram:00036038  LAB_ram_00036038: mov 0x0,r11
ram:0003603a  LAB_ram_0003603a: mov r11,r29
ram:0003603c  LAB_ram_0003603c: mov r29,r15
ram:0003603e  mov r15,r11
ram:00036040  zxb r11
ram:00036042  mov r11,r10
ram:00036044  ld.w 0x8[sp],lp
ram:00036048  ld.w 0x4[sp],r29
ram:0003604c  add 0xc,sp
ram:0003604e  jmp [lp]
*/
