// FUN_ram_0008d6e0 @ ram:0008d6e0  (30 bytes)

void FUN_ram_0008d6e0(int param_1,undefined1 param_2)

{
  if (*(byte *)(param_1 + 0x366e) < 0xb) {
    *(undefined1 *)(param_1 + 0x366e) = param_2;
  }
  else {
    *(undefined1 *)(param_1 + 0x366e) = 6;
  }
  *(undefined1 *)(param_1 + 0x3663) = 1;
  return;
}


/* ---- disassembly ----
ram:0008d6e0  zxb r7
ram:0008d6e2  ld.bu 0x366e[r6],r17
ram:0008d6e6  cmp 0xa,r17
ram:0008d6e8  bh 0x0008d6f0
ram:0008d6ea  st.b r7,0x366e[r6]
ram:0008d6ee  br 0x0008d6f6
ram:0008d6f0  LAB_ram_0008d6f0: mov 0x6,r16
ram:0008d6f2  st.b r16,0x366e[r6]
ram:0008d6f6  LAB_ram_0008d6f6: mov 0x1,r15
ram:0008d6f8  st.b r15,0x3663[r6]
ram:0008d6fc  jmp [lp]
*/
