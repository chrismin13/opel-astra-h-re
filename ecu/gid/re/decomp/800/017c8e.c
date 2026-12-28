// FUN_ram_00017c8e @ ram:00017c8e  (36 bytes)

void FUN_ram_00017c8e(void)

{
  DAT_ram_010459a8 = DAT_ram_010459a8 | 4;
  DAT_ram_010459bf = DAT_ram_010459bf | 4;
  return;
}


/* ---- disassembly ----
ram:00017c8e  zxh r6
ram:00017c90  mov 0x104599f,r16
ram:00017c96  addi 0x9,r16,r17
ram:00017c9a  mov r17,r15
ram:00017c9c  set1 0x2,0x0[r15]
ram:00017ca0  mov 0x10459b6,r13
ram:00017ca6  addi 0x9,r13,r14
ram:00017caa  mov r14,r12
ram:00017cac  set1 0x2,0x0[r12]
ram:00017cb0  jmp [lp]
*/
