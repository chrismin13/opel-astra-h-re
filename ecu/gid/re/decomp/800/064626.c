// FUN_ram_00064626 @ ram:00064626  (16 bytes)

bool FUN_ram_00064626(int param_1,byte param_2)

{
  return (param_2 & *(byte *)(param_1 + 0xc9e)) == 0;
}


/* ---- disassembly ----
ram:00064626  ld.b 0xc9e[r6],r17
ram:0006462a  and r17,r7
ram:0006462c  zxb r7
ram:0006462e  cmp r0,r7
ram:00064630  setfe r10
ram:00064634  jmp [lp]
*/
