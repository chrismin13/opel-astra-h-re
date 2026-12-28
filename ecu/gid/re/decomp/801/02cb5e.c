// FUN_ram_0002cb5e @ ram:0002cb5e  (34 bytes)

void FUN_ram_0002cb5e(void)

{
  DAT_ram_01046347 = DAT_ram_01046347 | 3;
  return;
}


/* ---- disassembly ----
ram:0002cb5e  mov 0x104633b,r16
ram:0002cb64  addi 0xc,r16,r17
ram:0002cb68  mov r17,r15
ram:0002cb6a  set1 0x0,0x0[r15]
ram:0002cb6e  mov 0x104633b,r13
ram:0002cb74  addi 0xc,r13,r14
ram:0002cb78  mov r14,r12
ram:0002cb7a  set1 0x1,0x0[r12]
ram:0002cb7e  jmp [lp]
*/
