// FUN_ram_0008c0a6 @ ram:0008c0a6  (16 bytes)

int FUN_ram_0008c0a6(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(param_1 + 5);
  return param_1 + 0xc;
}


/* ---- disassembly ----
ram:0008c0a6  ld.bu 0x5[r6],r17
ram:0008c0aa  st.b r17,0x0[r7]
ram:0008c0ae  movea 0xc,r6,r11
ram:0008c0b2  mov r11,r10
ram:0008c0b4  jmp [lp]
*/
