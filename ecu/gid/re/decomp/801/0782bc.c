// FUN_ram_000782bc @ ram:000782bc  (48 bytes)

void FUN_ram_000782bc(int param_1,undefined4 param_2)

{
  FUN_ram_000bd96e(param_1 + 0xc,param_2);
  FUN_ram_00038bea(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:000782bc  add -0x8,sp
ram:000782be  st.w lp,0x4[sp]
ram:000782c2  st.w r29,0x0[sp]
ram:000782c6  mov r6,r29
ram:000782c8  mov r7,r10
ram:000782ca  movea 0xc,r29,r6
ram:000782ce  mov r10,r7
ram:000782d0  jarl 0x000bd96e,lp
ram:000782d4  movea 0x14,r29,r6
ram:000782d8  movea 0xc,r29,r7
ram:000782dc  jarl 0x00038bea,lp
ram:000782e0  ld.w 0x4[sp],lp
ram:000782e4  ld.w 0x0[sp],r29
ram:000782e8  add 0x8,sp
ram:000782ea  jmp [lp]
*/
