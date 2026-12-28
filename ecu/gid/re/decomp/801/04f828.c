// FUN_ram_0004f828 @ ram:0004f828  (28 bytes)

uint FUN_ram_0004f828(int param_1)

{
  uint uVar1;
  
  uVar1 = 8;
  if (*(char *)(param_1 + 0x1342) == '\0') {
    uVar1 = ((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004f828  ld.bu 0x1342[r6],r17
ram:0004f82c  mov 0x8,r10
ram:0004f82e  cmp r0,r17
ram:0004f830  bne 0x0004f842
ram:0004f832  ld.h 0x31a[r6],r16
ram:0004f836  andi 0x38,r16,r13
ram:0004f83a  shr 0x3,r13
ram:0004f83c  zxb r13
ram:0004f83e  mov r13,r10
ram:0004f840  zxb r10
ram:0004f842  LAB_ram_0004f842: jmp [lp]
*/
