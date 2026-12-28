// FUN_ram_00057750 @ ram:00057750  (14 bytes)

bool FUN_ram_00057750(int param_1)

{
  return *(ushort *)(param_1 + 0x69e) < 0x800;
}


/* ---- disassembly ----
ram:00057750  ld.hu 0x69e[r6],r16
ram:00057754  addi -0x800,r16,r0
ram:00057758  setfnc r10
ram:0005775c  jmp [lp]
*/
