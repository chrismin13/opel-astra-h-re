// FUN_ram_000757d8 @ ram:000757d8  (30 bytes)

undefined1 FUN_ram_000757d8(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0007bf64(param_1 + 0x74);
  return uVar1;
}


/* ---- disassembly ----
ram:000757d8  add -0x4,sp
ram:000757da  st.w lp,0x0[sp]
ram:000757de  mov r6,r10
ram:000757e0  movea 0x74,r10,r6
ram:000757e4  jarl 0x0007bf64,lp
ram:000757e8  mov r10,r11
ram:000757ea  zxb r11
ram:000757ec  mov r11,r10
ram:000757ee  ld.w 0x0[sp],lp
ram:000757f2  add 0x4,sp
ram:000757f4  jmp [lp]
*/
