// eeprom_opel_mark @ ram:0006a556  (76 bytes)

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
ram:0006a556  add -0x8,sp
ram:0006a558  st.w lp,0x4[sp]
ram:0006a55c  st.w r29,0x0[sp]
ram:0006a560  mov 0x0,r29
ram:0006a562  jarl 0x0006a536,lp
ram:0006a566  mov r10,r11
ram:0006a568  cmp r0,r11
ram:0006a56a  be 0x0006a58a
ram:0006a56c  movea 0x84,r0,r6
ram:0006a570  jarl 0x0006a5a2,lp
ram:0006a574  mov r10,r11
ram:0006a576  mov 0x3ffa174,r12
ram:0006a57c  add r12,r11
ram:0006a57e  ld.bu 0x0[r11],r11
ram:0006a582  addi -0x5a,r11,r0
ram:0006a586  bne 0x0006a58a
ram:0006a588  mov 0x1,r29
ram:0006a58a  LAB_ram_0006a58a: mov r29,r17
ram:0006a58c  zxb r17
ram:0006a58e  mov r17,r16
ram:0006a590  mov r16,r11
ram:0006a592  zxb r11
ram:0006a594  mov r11,r10
ram:0006a596  ld.w 0x4[sp],lp
ram:0006a59a  ld.w 0x0[sp],r29
ram:0006a59e  add 0x8,sp
ram:0006a5a0  jmp [lp]
*/
