// FUN_ram_000701e2 @ ram:000701e2  (34 bytes)

void FUN_ram_000701e2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000701e2  add -0x4,sp
ram:000701e4  st.w lp,0x0[sp]
ram:000701e8  mov r6,r10
ram:000701ea  cmp r0,r10
ram:000701ec  be 0x000701fc
ram:000701ee  andi 0x1,r7,r17
ram:000701f2  cmp r0,r17
ram:000701f4  be 0x000701fc
ram:000701f6  mov r10,r6
ram:000701f8  jarl 0x000b5428,lp
ram:000701fc  LAB_ram_000701fc: ld.w 0x0[sp],lp
ram:00070200  add 0x4,sp
ram:00070202  jmp [lp]
*/
