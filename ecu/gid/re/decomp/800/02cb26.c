// FUN_ram_0002cb26 @ ram:0002cb26  (34 bytes)

void FUN_ram_0002cb26(void)

{
  DAT_ram_01045a1b = DAT_ram_01045a1b | 3;
  return;
}


/* ---- disassembly ----
ram:0002cb26  mov 0x1045a0f,r16
ram:0002cb2c  addi 0xc,r16,r17
ram:0002cb30  mov r17,r15
ram:0002cb32  set1 0x0,0x0[r15]
ram:0002cb36  mov 0x1045a0f,r13
ram:0002cb3c  addi 0xc,r13,r14
ram:0002cb40  mov r14,r12
ram:0002cb42  set1 0x1,0x0[r12]
ram:0002cb46  jmp [lp]
*/
