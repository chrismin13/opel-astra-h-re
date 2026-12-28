// FUN_ram_000945c4 @ ram:000945c4  (40 bytes)

void FUN_ram_000945c4(int param_1,undefined1 param_2,undefined1 param_3)

{
  FuMain_store_last_tab(param_1 + 0x74,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000945c4  add -0x4,sp
ram:000945c6  st.w lp,0x0[sp]
ram:000945ca  mov r6,r12
ram:000945cc  mov r7,r10
ram:000945ce  zxb r10
ram:000945d0  mov r8,r11
ram:000945d2  zxb r11
ram:000945d4  movea 0x74,r12,r6
ram:000945d8  mov r10,r17
ram:000945da  mov r17,r7
ram:000945dc  mov r11,r16
ram:000945de  mov r16,r8
ram:000945e0  jarl 0x00095534,lp
ram:000945e4  ld.w 0x0[sp],lp
ram:000945e8  add 0x4,sp
ram:000945ea  jmp [lp]
*/
