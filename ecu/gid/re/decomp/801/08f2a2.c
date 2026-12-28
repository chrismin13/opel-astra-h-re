// FUN_ram_0008f2a2 @ ram:0008f2a2  (24 bytes)

void FUN_ram_0008f2a2(int param_1,char param_2)

{
  if (*(char *)(param_1 + 0xd) != param_2) {
    *(char *)(param_1 + 0xd) = param_2;
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008f2a2  zxb r7
ram:0008f2a4  ld.bu 0xd[r6],r17
ram:0008f2a8  mov r7,r16
ram:0008f2aa  cmp r16,r17
ram:0008f2ac  be 0x0008f2b8
ram:0008f2ae  st.b r7,0xd[r6]
ram:0008f2b2  mov 0x1,r15
ram:0008f2b4  st.b r15,0x9[r6]
ram:0008f2b8  LAB_ram_0008f2b8: jmp [lp]
*/
