// FUN_ram_00018a92 @ ram:00018a92  (36 bytes)

void FUN_ram_00018a92(void)

{
  DAT_ram_010459b2 = DAT_ram_010459b2 | 0x10;
  DAT_ram_010459c9 = DAT_ram_010459c9 | 0x10;
  return;
}


/* ---- disassembly ----
ram:00018a92  zxh r6
ram:00018a94  mov 0x104599f,r16
ram:00018a9a  addi 0x13,r16,r17
ram:00018a9e  mov r17,r15
ram:00018aa0  set1 0x4,0x0[r15]
ram:00018aa4  mov 0x10459b6,r13
ram:00018aaa  addi 0x13,r13,r14
ram:00018aae  mov r14,r12
ram:00018ab0  set1 0x4,0x0[r12]
ram:00018ab4  jmp [lp]
*/
