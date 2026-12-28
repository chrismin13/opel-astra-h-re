// FUN_ram_0003dc46 @ ram:0003dc46  (28 bytes)

void FUN_ram_0003dc46(int param_1,undefined4 param_2)

{
  FUN_ram_0003e048(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003dc46  add -0x4,sp
ram:0003dc48  st.w lp,0x0[sp]
ram:0003dc4c  mov r6,r10
ram:0003dc4e  mov r7,r11
ram:0003dc50  movea 0x360,r10,r6
ram:0003dc54  mov r11,r7
ram:0003dc56  jarl 0x0003e048,lp
ram:0003dc5a  ld.w 0x0[sp],lp
ram:0003dc5e  add 0x4,sp
ram:0003dc60  jmp [lp]
*/
