// FUN_ram_000535de @ ram:000535de  (42 bytes)

void FUN_ram_000535de(undefined4 param_1)

{
  FUN_ram_00038f1e(param_1,FUN_ram_000531ee,5);
  FUN_ram_00038f84(&DAT_ram_01028818,500,0);
  return;
}


/* ---- disassembly ----
ram:000535de  add -0x4,sp
ram:000535e0  st.w lp,0x0[sp]
ram:000535e4  mov 0x531ee,r7
ram:000535ea  mov 0x5,r8
ram:000535ec  jarl 0x00038f1e,lp
ram:000535f0  mov 0x1028818,r6
ram:000535f6  movea 0x1f4,r0,r7
ram:000535fa  mov 0x0,r8
ram:000535fc  jarl 0x00038f84,lp
ram:00053600  ld.w 0x0[sp],lp
ram:00053604  add 0x4,sp
ram:00053606  jmp [lp]
*/
