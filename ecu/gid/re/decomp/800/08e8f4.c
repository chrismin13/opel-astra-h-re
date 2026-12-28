// FUN_ram_0008e8f4 @ ram:0008e8f4  (20 bytes)

void FUN_ram_0008e8f4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xe) = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  return;
}


/* ---- disassembly ----
ram:0008e8f4  zxb r7
ram:0008e8f6  st.b r7,0xe[r6]
ram:0008e8fa  mov 0x1,r17
ram:0008e8fc  st.b r17,0x8[r6]
ram:0008e900  mov 0x1,r16
ram:0008e902  st.b r16,0x9[r6]
ram:0008e906  jmp [lp]
*/
