// FUN_ram_0002cb06 @ ram:0002cb06  (34 bytes)

void FUN_ram_0002cb06(void)

{
  DAT_ram_010462ee = DAT_ram_010462ee | 3;
  return;
}


/* ---- disassembly ----
ram:0002cb06  mov 0x10462e2,r16
ram:0002cb0c  addi 0xc,r16,r17
ram:0002cb10  mov r17,r15
ram:0002cb12  set1 0x0,0x0[r15]
ram:0002cb16  mov 0x10462e2,r13
ram:0002cb1c  addi 0xc,r13,r14
ram:0002cb20  mov r14,r12
ram:0002cb22  set1 0x1,0x0[r12]
ram:0002cb26  jmp [lp]
*/
