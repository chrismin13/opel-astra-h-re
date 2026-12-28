// FUN_ram_0008f820 @ ram:0008f820  (42 bytes)

undefined4 FUN_ram_0008f820(int param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(char *)(uVar1 + param_1 + 0x6a) == param_2) {
      return 1;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return 0;
}


/* ---- disassembly ----
ram:0008f820  zxb r7
ram:0008f822  mov 0x0,r10
ram:0008f824  LAB_ram_0008f824: movea 0x6a,r6,r16
ram:0008f828  mov r10,r17
ram:0008f82a  add r16,r17
ram:0008f82c  ld.bu 0x0[r17],r15
ram:0008f830  mov r7,r14
ram:0008f832  cmp r14,r15
ram:0008f834  bne 0x0008f83a
ram:0008f836  mov 0x1,r11
ram:0008f838  br 0x0008f846
ram:0008f83a  LAB_ram_0008f83a: add 0x1,r10
ram:0008f83c  zxb r10
ram:0008f83e  mov r10,r13
ram:0008f840  cmp 0x4,r13
ram:0008f842  bc 0x0008f824
ram:0008f844  mov 0x0,r11
ram:0008f846  LAB_ram_0008f846: mov r11,r10
ram:0008f848  jmp [lp]
*/
