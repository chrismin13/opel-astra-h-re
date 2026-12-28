// FUN_ram_000145d6 @ ram:000145d6  (36 bytes)

void FUN_ram_000145d6(int param_1)

{
  if (param_1 == 0) {
    FUN_ram_00013ab8(0);
  }
  else if (param_1 == 1) {
    FUN_ram_0000fe82(1);
  }
  return;
}


/* ---- disassembly ----
ram:000145d6  add -0x4,sp
ram:000145d8  st.w lp,0x0[sp]
ram:000145dc  mov r6,r10
ram:000145de  cmp 0x1,r10
ram:000145e0  bc 0x000145ec
ram:000145e2  bne 0x000145f2
ram:000145e4  mov 0x1,r6
ram:000145e6  jarl 0x0000fe82,lp
ram:000145ea  br 0x000145f2
ram:000145ec  LAB_ram_000145ec: mov 0x0,r6
ram:000145ee  jarl 0x00013ab8,lp
ram:000145f2  LAB_ram_000145f2: ld.w 0x0[sp],lp
ram:000145f6  add 0x4,sp
ram:000145f8  jmp [lp]
*/
