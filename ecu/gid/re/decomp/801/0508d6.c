// FUN_ram_000508d6 @ ram:000508d6  (54 bytes)

void FUN_ram_000508d6(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005dcea(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000508d6  add -0xc,sp
ram:000508d8  st.w lp,0x8[sp]
ram:000508dc  st.w r28,0x4[sp]
ram:000508e0  st.w r29,0x0[sp]
ram:000508e4  mov r6,r29
ram:000508e6  mov r7,r28
ram:000508e8  cmp r0,r29
ram:000508ea  be 0x000508fc
ram:000508ec  mov 0x2,r7
ram:000508ee  jarl 0x0005dcea,lp
ram:000508f2  shr 0x1,r28
ram:000508f4  bnc 0x000508fc
ram:000508f6  mov r29,r6
ram:000508f8  jarl 0x000b62e8,lp
ram:000508fc  LAB_ram_000508fc: ld.w 0x4[sp],r28
ram:00050900  ld.w 0x0[sp],r29
ram:00050904  ld.w 0x8[sp],lp
ram:00050908  add 0xc,sp
ram:0005090a  jmp [lp]
*/
