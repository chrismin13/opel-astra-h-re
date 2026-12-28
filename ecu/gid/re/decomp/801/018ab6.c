// FUN_ram_00018ab6 @ ram:00018ab6  (36 bytes)

void FUN_ram_00018ab6(void)

{
  DAT_ram_010462de = DAT_ram_010462de | 0x20;
  DAT_ram_010462f5 = DAT_ram_010462f5 | 0x20;
  return;
}


/* ---- disassembly ----
ram:00018ab6  zxh r6
ram:00018ab8  mov 0x10462cb,r16
ram:00018abe  addi 0x13,r16,r17
ram:00018ac2  mov r17,r15
ram:00018ac4  set1 0x5,0x0[r15]
ram:00018ac8  mov 0x10462e2,r13
ram:00018ace  addi 0x13,r13,r14
ram:00018ad2  mov r14,r12
ram:00018ad4  set1 0x5,0x0[r12]
ram:00018ad8  jmp [lp]
*/
