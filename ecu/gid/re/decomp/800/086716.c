// FUN_ram_00086716 @ ram:00086716  (12 bytes)

undefined1 FUN_ram_00086716(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00086716  ld.bu 0x4[r6],r17
ram:0008671a  mov r17,r11
ram:0008671c  zxb r11
ram:0008671e  mov r11,r10
ram:00086720  jmp [lp]
*/
