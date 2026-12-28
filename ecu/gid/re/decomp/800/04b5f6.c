// FUN_ram_0004b5f6 @ ram:0004b5f6  (20 bytes)

void FUN_ram_0004b5f6(int param_1,short param_2)

{
  if (param_2 == 5) {
    *(undefined1 *)(param_1 + 0x53) = 1;
  }
  FUN_ram_0004bd58(param_1 + 0x50);
  return;
}


/* ---- disassembly ----
ram:0004b5f6  zxh r7
ram:0004b5f8  cmp 0x5,r7
ram:0004b5fa  bne 0x0004b602
ram:0004b5fc  mov 0x1,r16
ram:0004b5fe  st.b r16,0x53[r6]
ram:0004b602  LAB_ram_0004b602: movea 0x50,r6,r6
ram:0004b606  jr 0x0004bd58
*/
