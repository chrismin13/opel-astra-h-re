// FUN_ram_000870dc @ ram:000870dc  (12 bytes)

undefined1 FUN_ram_000870dc(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:000870dc  ld.bu 0x4[r6],r17
ram:000870e0  mov r17,r11
ram:000870e2  zxb r11
ram:000870e4  mov r11,r10
ram:000870e6  jmp [lp]
*/
