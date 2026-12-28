// FUN_ram_0008b6e0 @ ram:0008b6e0  (16 bytes)

int FUN_ram_0008b6e0(int param_1,undefined1 *param_2)

{
  *param_2 = *(undefined1 *)(param_1 + 5);
  return param_1 + 0xc;
}


/* ---- disassembly ----
ram:0008b6e0  ld.bu 0x5[r6],r17
ram:0008b6e4  st.b r17,0x0[r7]
ram:0008b6e8  movea 0xc,r6,r11
ram:0008b6ec  mov r11,r10
ram:0008b6ee  jmp [lp]
*/
