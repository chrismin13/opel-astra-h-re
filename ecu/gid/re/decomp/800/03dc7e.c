// FUN_ram_0003dc7e @ ram:0003dc7e  (30 bytes)

undefined2 FUN_ram_0003dc7e(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = FUN_ram_0003efac(param_1 + 0x198);
  return uVar1;
}


/* ---- disassembly ----
ram:0003dc7e  add -0x4,sp
ram:0003dc80  st.w lp,0x0[sp]
ram:0003dc84  mov r6,r10
ram:0003dc86  movea 0x198,r10,r6
ram:0003dc8a  jarl 0x0003efac,lp
ram:0003dc8e  mov r10,r11
ram:0003dc90  zxh r11
ram:0003dc92  mov r11,r10
ram:0003dc94  ld.w 0x0[sp],lp
ram:0003dc98  add 0x4,sp
ram:0003dc9a  jmp [lp]
*/
