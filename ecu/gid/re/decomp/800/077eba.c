// FUN_ram_00077eba @ ram:00077eba  (12 bytes)

undefined1 FUN_ram_00077eba(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00077eba  ld.bu 0x4[r6],r17
ram:00077ebe  mov r17,r11
ram:00077ec0  zxb r11
ram:00077ec2  mov r11,r10
ram:00077ec4  jmp [lp]
*/
