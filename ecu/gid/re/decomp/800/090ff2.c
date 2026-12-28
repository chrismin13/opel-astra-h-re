// FUN_ram_00090ff2 @ ram:00090ff2  (12 bytes)

undefined1 FUN_ram_00090ff2(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:00090ff2  ld.bu 0x4[r6],r17
ram:00090ff6  mov r17,r11
ram:00090ff8  zxb r11
ram:00090ffa  mov r11,r10
ram:00090ffc  jmp [lp]
*/
