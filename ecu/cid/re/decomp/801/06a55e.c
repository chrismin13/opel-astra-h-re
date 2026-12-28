// eeprom_copy_sum @ ram:0006a55e  (68 bytes)

/* Sum of the RAM copy and the page flags */

int eeprom_copy_sum(void)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = 0;
  uVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)(byte)(&eeprom_copy)[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x400);
  uVar2 = 0;
  do {
    iVar1 = iVar1 + (uint)(byte)(&eeprom_page_flags)[uVar2];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x20);
  return iVar1;
}


/* ---- disassembly ----
ram:0006a55e  mov 0x0,r8
ram:0006a560  mov 0x0,r9
ram:0006a562  LAB_ram_0006a562: mov 0x3ffa174,r16
ram:0006a568  mov r9,r17
ram:0006a56a  add r16,r17
ram:0006a56c  ld.bu 0x0[r17],r15
ram:0006a570  add r15,r8
ram:0006a572  add 0x1,r9
ram:0006a574  zxh r9
ram:0006a576  mov r9,r14
ram:0006a578  addi -0x400,r14,r0
ram:0006a57c  bnc 0x0006a562
ram:0006a57e  mov 0x0,r9
ram:0006a580  LAB_ram_0006a580: mov 0x3ffa154,r12
ram:0006a586  mov r9,r13
ram:0006a588  add r12,r13
ram:0006a58a  ld.bu 0x0[r13],r11
ram:0006a58e  add r11,r8
ram:0006a590  add 0x1,r9
ram:0006a592  zxh r9
ram:0006a594  mov r9,r10
ram:0006a596  addi -0x20,r10,r0
ram:0006a59a  bnc 0x0006a580
ram:0006a59c  mov r8,r11
ram:0006a59e  mov r11,r10
ram:0006a5a0  jmp [lp]
*/
