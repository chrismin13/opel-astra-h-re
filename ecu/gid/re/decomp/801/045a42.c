// FUN_ram_00045a42 @ ram:00045a42  (8 bytes)

undefined4 FUN_ram_00045a42(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00045a42  ld.w 0x4[r6],r11
ram:00045a46  mov r11,r10
ram:00045a48  jmp [lp]
*/
