// FUN_ram_0008f2da @ ram:0008f2da  (24 bytes)

void FUN_ram_0008f2da(int param_1,short param_2)

{
  if (*(short *)(param_1 + 0x10) != param_2) {
    *(short *)(param_1 + 0x10) = param_2;
    *(undefined1 *)(param_1 + 9) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008f2da  zxh r7
ram:0008f2dc  ld.hu 0x10[r6],r17
ram:0008f2e0  mov r7,r16
ram:0008f2e2  cmp r16,r17
ram:0008f2e4  be 0x0008f2f0
ram:0008f2e6  st.h r7,0x10[r6]
ram:0008f2ea  mov 0x1,r15
ram:0008f2ec  st.b r15,0x9[r6]
ram:0008f2f0  LAB_ram_0008f2f0: jmp [lp]
*/
