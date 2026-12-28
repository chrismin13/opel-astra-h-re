// FUN_ram_0004b618 @ ram:0004b618  (20 bytes)

void FUN_ram_0004b618(int param_1,short param_2)

{
  if (param_2 == 5) {
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  FUN_ram_0004bd7a(param_1 + 0x50);
  return;
}


/* ---- disassembly ----
ram:0004b618  zxh r7
ram:0004b61a  cmp 0x5,r7
ram:0004b61c  bne 0x0004b624
ram:0004b61e  mov 0x1,r16
ram:0004b620  st.b r16,0x53[r6]
ram:0004b624  LAB_ram_0004b624: movea 0x50,r6,r6
ram:0004b628  jr 0x0004bd7a
*/
