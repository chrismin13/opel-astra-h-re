// clock_ee_auto_bit @ ram:0003601a  (72 bytes)

/* EEPROM 0x8A bit 4 */

bool clock_ee_auto_bit(void)

{
  int iVar1;
  byte bStack_9;
  
  iVar1 = eeprom_read(0x8a,&bStack_9,1);
  return iVar1 != 0 && (bStack_9 & 0x10) != 0;
}


/* ---- disassembly ----
ram:0003601a  add -0xc,sp
ram:0003601c  st.w lp,0x8[sp]
ram:00036020  st.w r29,0x4[sp]
ram:00036024  mov 0x0,r29
ram:00036026  movea 0x8a,r0,r6
ram:0003602a  movea 0x3,sp,r7
ram:0003602e  mov 0x1,r8
ram:00036030  jarl 0x000694b0,lp
ram:00036034  mov r10,r11
ram:00036036  cmp r0,r11
ram:00036038  be 0x0003604e
ram:0003603a  ld.bu 0x3[sp],r16
ram:0003603e  andi 0x10,r16,r17
ram:00036042  cmp r0,r17
ram:00036044  be 0x0003604a
ram:00036046  mov 0x1,r11
ram:00036048  br 0x0003604c
ram:0003604a  LAB_ram_0003604a: mov 0x0,r11
ram:0003604c  LAB_ram_0003604c: mov r11,r29
ram:0003604e  LAB_ram_0003604e: mov r29,r15
ram:00036050  mov r15,r11
ram:00036052  zxb r11
ram:00036054  mov r11,r10
ram:00036056  ld.w 0x8[sp],lp
ram:0003605a  ld.w 0x4[sp],r29
ram:0003605e  add 0xc,sp
ram:00036060  jmp [lp]
*/
