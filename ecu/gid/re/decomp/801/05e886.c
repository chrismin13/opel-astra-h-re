// FUN_ram_0005e886 @ ram:0005e886  (14 bytes)

void FUN_ram_0005e886(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:0005e886  cmp r0,r6
ram:0005e888  be 0x0005e892
ram:0005e88a  shr 0x1,r7
ram:0005e88c  bnc 0x0005e892
ram:0005e88e  jr 0x000b62e8
ram:0005e892  LAB_ram_0005e892: jmp [lp]
*/
