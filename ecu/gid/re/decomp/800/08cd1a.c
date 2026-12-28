// FUN_ram_0008cd1a @ ram:0008cd1a  (30 bytes)

void FUN_ram_0008cd1a(int param_1,undefined1 param_2)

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
ram:0008cd1a  zxb r7
ram:0008cd1c  ld.bu 0x366e[r6],r17
ram:0008cd20  cmp 0xa,r17
ram:0008cd22  bh 0x0008cd2a
ram:0008cd24  st.b r7,0x366e[r6]
ram:0008cd28  br 0x0008cd30
ram:0008cd2a  LAB_ram_0008cd2a: mov 0x6,r16
ram:0008cd2c  st.b r16,0x366e[r6]
ram:0008cd30  LAB_ram_0008cd30: mov 0x1,r15
ram:0008cd32  st.b r15,0x3663[r6]
ram:0008cd36  jmp [lp]
*/
