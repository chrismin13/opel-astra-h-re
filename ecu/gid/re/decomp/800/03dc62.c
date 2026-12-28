// FUN_ram_0003dc62 @ ram:0003dc62  (28 bytes)

void FUN_ram_0003dc62(int param_1,undefined4 param_2)

{
  FUN_ram_0003e140(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003dc62  add -0x4,sp
ram:0003dc64  st.w lp,0x0[sp]
ram:0003dc68  mov r6,r10
ram:0003dc6a  mov r7,r11
ram:0003dc6c  movea 0x360,r10,r6
ram:0003dc70  mov r11,r7
ram:0003dc72  jarl 0x0003e140,lp
ram:0003dc76  ld.w 0x0[sp],lp
ram:0003dc7a  add 0x4,sp
ram:0003dc7c  jmp [lp]
*/
