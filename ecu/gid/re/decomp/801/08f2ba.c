// FUN_ram_0008f2ba @ ram:0008f2ba  (20 bytes)

void FUN_ram_0008f2ba(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}


/* ---- disassembly ----
ram:0008f2ba  zxb r7
ram:0008f2bc  st.b r7,0xe[r6]
ram:0008f2c0  mov 0x1,r17
ram:0008f2c2  st.b r17,0x8[r6]
ram:0008f2c6  mov 0x1,r16
ram:0008f2c8  st.b r16,0x9[r6]
ram:0008f2cc  jmp [lp]
*/
