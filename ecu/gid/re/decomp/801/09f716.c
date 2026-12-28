// FUN_ram_0009f716 @ ram:0009f716  (8 bytes)

undefined4 FUN_ram_0009f716(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* ---- disassembly ----
ram:0009f716  ld.w 0x10[r6],r11
ram:0009f71a  mov r11,r10
ram:0009f71c  jmp [lp]
*/
