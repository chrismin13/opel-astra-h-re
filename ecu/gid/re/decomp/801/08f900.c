// FUN_ram_0008f900 @ ram:0008f900  (34 bytes)

undefined4 FUN_ram_0008f900(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0008f2ba(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008f900  add -0x4,sp
ram:0008f902  st.w lp,0x0[sp]
ram:0008f906  mov r6,r11
ram:0008f908  mov r7,r10
ram:0008f90a  zxb r10
ram:0008f90c  mov r11,r6
ram:0008f90e  mov r10,r17
ram:0008f910  mov r17,r7
ram:0008f912  jarl 0x0008f2ba,lp
ram:0008f916  mov 0x1,r11
ram:0008f918  mov r11,r10
ram:0008f91a  ld.w 0x0[sp],lp
ram:0008f91e  add 0x4,sp
ram:0008f920  jmp [lp]
*/
