// FUN_ram_000844e8 @ ram:000844e8  (42 bytes)

void FUN_ram_000844e8(int param_1)

{
  FUN_ram_0008c862(param_1 + 0x550,8);
  FUN_ram_000849fa(param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:000844e8  add -0x8,sp
ram:000844ea  st.w lp,0x4[sp]
ram:000844ee  st.w r29,0x0[sp]
ram:000844f2  mov r6,r29
ram:000844f4  movea 0x550,r29,r6
ram:000844f8  mov 0x8,r7
ram:000844fa  jarl 0x0008c862,lp
ram:000844fe  movea 0xc,r29,r6
ram:00084502  jarl 0x000849fa,lp
ram:00084506  ld.w 0x4[sp],lp
ram:0008450a  ld.w 0x0[sp],r29
ram:0008450e  add 0x8,sp
ram:00084510  jmp [lp]
*/
