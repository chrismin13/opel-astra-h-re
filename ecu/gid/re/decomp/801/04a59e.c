// FUN_ram_0004a59e @ ram:0004a59e  (12 bytes)

bool FUN_ram_0004a59e(short *param_1)

{
  return *param_1 == 10;
}


/* ---- disassembly ----
ram:0004a59e  ld.hu 0x0[r6],r16
ram:0004a5a2  cmp 0xa,r16
ram:0004a5a4  setfe r10
ram:0004a5a8  jmp [lp]
*/
