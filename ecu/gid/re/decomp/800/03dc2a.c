// FUN_ram_0003dc2a @ ram:0003dc2a  (28 bytes)

void FUN_ram_0003dc2a(int param_1,undefined4 param_2)

{
  FUN_ram_0003de88(param_1 + 0x360,param_2);
  return;
}


/* ---- disassembly ----
ram:0003dc2a  add -0x4,sp
ram:0003dc2c  st.w lp,0x0[sp]
ram:0003dc30  mov r6,r10
ram:0003dc32  mov r7,r11
ram:0003dc34  movea 0x360,r10,r6
ram:0003dc38  mov r11,r7
ram:0003dc3a  jarl 0x0003de88,lp
ram:0003dc3e  ld.w 0x0[sp],lp
ram:0003dc42  add 0x4,sp
ram:0003dc44  jmp [lp]
*/
