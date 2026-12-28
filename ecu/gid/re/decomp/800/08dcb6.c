// FUN_ram_0008dcb6 @ ram:0008dcb6  (36 bytes)

void FUN_ram_0008dcb6(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x110) = param_2;
  FUN_ram_0008e8b4(*(undefined4 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 4));
  return;
}


/* ---- disassembly ----
ram:0008dcb6  add -0x4,sp
ram:0008dcb8  st.w lp,0x0[sp]
ram:0008dcbc  mov r6,r10
ram:0008dcbe  mov r7,r11
ram:0008dcc0  st.w r11,0x110[r10]
ram:0008dcc4  ld.w 0x110[r10],r6
ram:0008dcc8  ld.bu 0x4[r10],r17
ram:0008dccc  mov r17,r7
ram:0008dcce  jarl 0x0008e8b4,lp
ram:0008dcd2  ld.w 0x0[sp],lp
ram:0008dcd6  add 0x4,sp
ram:0008dcd8  jmp [lp]
*/
