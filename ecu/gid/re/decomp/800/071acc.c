// FUN_ram_00071acc @ ram:00071acc  (12 bytes)

undefined1 FUN_ram_00071acc(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00071acc  ld.bu 0x4[r6],r17
ram:00071ad0  mov r17,r11
ram:00071ad2  zxb r11
ram:00071ad4  mov r11,r10
ram:00071ad6  jmp [lp]
*/
