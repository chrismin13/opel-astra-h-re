// FUN_ram_0008f23c @ ram:0008f23c  (34 bytes)

undefined4 FUN_ram_0008f23c(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0008e8f4(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008f23c  add -0x4,sp
ram:0008f23e  st.w lp,0x0[sp]
ram:0008f242  mov r6,r11
ram:0008f244  mov r7,r10
ram:0008f246  zxb r10
ram:0008f248  mov r11,r6
ram:0008f24a  mov r10,r17
ram:0008f24c  mov r17,r7
ram:0008f24e  jarl 0x0008e8f4,lp
ram:0008f252  mov 0x1,r11
ram:0008f254  mov r11,r10
ram:0008f256  ld.w 0x0[sp],lp
ram:0008f25a  add 0x4,sp
ram:0008f25c  jmp [lp]
*/
