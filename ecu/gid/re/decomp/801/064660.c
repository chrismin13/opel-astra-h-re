// FUN_ram_00064660 @ ram:00064660  (16 bytes)

bool FUN_ram_00064660(int param_1,byte param_2)

{
  return (param_2 & *(byte *)(param_1 + 0xc9e)) == 0;
}


/* ---- disassembly ----
ram:00064660  ld.b 0xc9e[r6],r17
ram:00064664  and r17,r7
ram:00064666  zxb r7
ram:00064668  cmp r0,r7
ram:0006466a  setfe r10
ram:0006466e  jmp [lp]
*/
