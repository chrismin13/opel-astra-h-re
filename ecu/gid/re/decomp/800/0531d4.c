// FUN_ram_000531d4 @ ram:000531d4  (26 bytes)

undefined1 FUN_ram_000531d4(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_00052cbc(&DAT_ram_010255b0);
  return uVar1;
}


/* ---- disassembly ----
ram:000531d4  add -0x4,sp
ram:000531d6  st.w lp,0x0[sp]
ram:000531da  mov 0x10255b0,r6
ram:000531e0  jarl 0x00052cbc,lp
ram:000531e4  ld.w 0x0[sp],lp
ram:000531e8  zxb r10
ram:000531ea  add 0x4,sp
ram:000531ec  jmp [lp]
*/
