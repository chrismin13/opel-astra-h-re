// eeprom_copy_sum @ ram:0006a3d0  (68 bytes)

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
ram:0006a3d0  mov 0x0,r8
ram:0006a3d2  mov 0x0,r9
ram:0006a3d4  LAB_ram_0006a3d4: mov 0x3ffa174,r16
ram:0006a3da  mov r9,r17
ram:0006a3dc  add r16,r17
ram:0006a3de  ld.bu 0x0[r17],r15
ram:0006a3e2  add r15,r8
ram:0006a3e4  add 0x1,r9
ram:0006a3e6  zxh r9
ram:0006a3e8  mov r9,r14
ram:0006a3ea  addi -0x400,r14,r0
ram:0006a3ee  bnc 0x0006a3d4
ram:0006a3f0  mov 0x0,r9
ram:0006a3f2  LAB_ram_0006a3f2: mov 0x3ffa154,r12
ram:0006a3f8  mov r9,r13
ram:0006a3fa  add r12,r13
ram:0006a3fc  ld.bu 0x0[r13],r11
ram:0006a400  add r11,r8
ram:0006a402  add 0x1,r9
ram:0006a404  zxh r9
ram:0006a406  mov r9,r10
ram:0006a408  addi -0x20,r10,r0
ram:0006a40c  bnc 0x0006a3f2
ram:0006a40e  mov r8,r11
ram:0006a410  mov r11,r10
ram:0006a412  jmp [lp]
*/
