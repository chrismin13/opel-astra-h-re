// FUN_ram_0008b2a8 @ ram:0008b2a8  (12 bytes)

undefined1 FUN_ram_0008b2a8(int param_1)

{
  return *(undefined1 *)(param_1 + 4);
}


/* ---- disassembly ----
ram:0008b2a8  ld.bu 0x4[r6],r17
ram:0008b2ac  mov r17,r11
ram:0008b2ae  zxb r11
ram:0008b2b0  mov r11,r10
ram:0008b2b2  jmp [lp]
*/
