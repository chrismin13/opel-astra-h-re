// FUN_ram_00051884 @ ram:00051884  (14 bytes)

void FUN_ram_00051884(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1,param_2 >> 1);
    return;
  }
  return;
}


/* ---- disassembly ----
ram:00051884  cmp r0,r6
ram:00051886  be 0x00051890
ram:00051888  shr 0x1,r7
ram:0005188a  bnc 0x00051890
ram:0005188c  jr 0x000b5428
ram:00051890  LAB_ram_00051890: jmp [lp]
*/
