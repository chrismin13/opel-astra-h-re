// FUN_ram_00045b58 @ ram:00045b58  (8 bytes)

undefined4 FUN_ram_00045b58(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00045b58  ld.w 0x4[r6],r11
ram:00045b5c  mov r11,r10
ram:00045b5e  jmp [lp]
*/
