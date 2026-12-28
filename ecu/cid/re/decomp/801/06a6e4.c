// eeprom_opel_mark @ ram:0006a6e4  (76 bytes)

/* Delphi mark and logical 0x84 = 0x5A */

undefined4 eeprom_opel_mark(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = eeprom_delphi_mark();
  if ((iVar1 != 0) && (iVar1 = eeprom_chip_address(0x84), (&eeprom_copy)[iVar1] == 'Z')) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006a6e4  add -0x8,sp
ram:0006a6e6  st.w lp,0x4[sp]
ram:0006a6ea  st.w r29,0x0[sp]
ram:0006a6ee  mov 0x0,r29
ram:0006a6f0  jarl 0x0006a6c4,lp
ram:0006a6f4  mov r10,r11
ram:0006a6f6  cmp r0,r11
ram:0006a6f8  be 0x0006a718
ram:0006a6fa  movea 0x84,r0,r6
ram:0006a6fe  jarl 0x0006a730,lp
ram:0006a702  mov r10,r11
ram:0006a704  mov 0x3ffa174,r12
ram:0006a70a  add r12,r11
ram:0006a70c  ld.bu 0x0[r11],r11
ram:0006a710  addi -0x5a,r11,r0
ram:0006a714  bne 0x0006a718
ram:0006a716  mov 0x1,r29
ram:0006a718  LAB_ram_0006a718: mov r29,r17
ram:0006a71a  zxb r17
ram:0006a71c  mov r17,r16
ram:0006a71e  mov r16,r11
ram:0006a720  zxb r11
ram:0006a722  mov r11,r10
ram:0006a724  ld.w 0x4[sp],lp
ram:0006a728  ld.w 0x0[sp],r29
ram:0006a72c  add 0x8,sp
ram:0006a72e  jmp [lp]
*/
