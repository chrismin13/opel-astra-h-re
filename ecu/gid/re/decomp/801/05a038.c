// FUN_ram_0005a038 @ ram:0005a038  (6 bytes)

undefined4 FUN_ram_0005a038(int param_1)

{
  return *(undefined4 *)(param_1 + 0x188);
}


/* ---- disassembly ----
ram:0005a038  ld.w 0x188[r6],r10
ram:0005a03c  jmp [lp]
*/
