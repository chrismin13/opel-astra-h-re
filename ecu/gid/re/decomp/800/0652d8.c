// FUN_ram_000652d8 @ ram:000652d8  (24 bytes)

undefined4 FUN_ram_000652d8(undefined4 param_1)

{
  FUN_ram_00064566(param_1,0x91);
  return 1;
}


/* ---- disassembly ----
ram:000652d8  add -0x4,sp
ram:000652da  st.w lp,0x0[sp]
ram:000652de  movea 0x91,r0,r7
ram:000652e2  jarl 0x00064566,lp
ram:000652e6  ld.w 0x0[sp],lp
ram:000652ea  mov 0x1,r10
ram:000652ec  add 0x4,sp
ram:000652ee  jmp [lp]
*/
