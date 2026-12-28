// FUN_ram_0008e67c @ ram:0008e67c  (36 bytes)

void FUN_ram_0008e67c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110) = param_2;
  FUN_ram_0008f27a(*(undefined4 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 4));
  return;
}


/* ---- disassembly ----
ram:0008e67c  add -0x4,sp
ram:0008e67e  st.w lp,0x0[sp]
ram:0008e682  mov r6,r10
ram:0008e684  mov r7,r11
ram:0008e686  st.w r11,0x110[r10]
ram:0008e68a  ld.w 0x110[r10],r6
ram:0008e68e  ld.bu 0x4[r10],r17
ram:0008e692  mov r17,r7
ram:0008e694  jarl 0x0008f27a,lp
ram:0008e698  ld.w 0x0[sp],lp
ram:0008e69c  add 0x4,sp
ram:0008e69e  jmp [lp]
*/
