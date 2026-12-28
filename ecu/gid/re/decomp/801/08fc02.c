// FUN_ram_0008fc02 @ ram:0008fc02  (34 bytes)

undefined4 FUN_ram_0008fc02(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0008f2ba(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008fc02  add -0x4,sp
ram:0008fc04  st.w lp,0x0[sp]
ram:0008fc08  mov r6,r11
ram:0008fc0a  mov r7,r10
ram:0008fc0c  zxb r10
ram:0008fc0e  mov r11,r6
ram:0008fc10  mov r10,r17
ram:0008fc12  mov r17,r7
ram:0008fc14  jarl 0x0008f2ba,lp
ram:0008fc18  mov 0x1,r11
ram:0008fc1a  mov r11,r10
ram:0008fc1c  ld.w 0x0[sp],lp
ram:0008fc20  add 0x4,sp
ram:0008fc22  jmp [lp]
*/
