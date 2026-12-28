// FUN_ram_000508ea @ ram:000508ea  (54 bytes)

void FUN_ram_000508ea(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005ce96(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000508ea  add -0xc,sp
ram:000508ec  st.w lp,0x8[sp]
ram:000508f0  st.w r28,0x4[sp]
ram:000508f4  st.w r29,0x0[sp]
ram:000508f8  mov r6,r29
ram:000508fa  mov r7,r28
ram:000508fc  cmp r0,r29
ram:000508fe  be 0x00050910
ram:00050900  mov 0x2,r7
ram:00050902  jarl 0x0005ce96,lp
ram:00050906  shr 0x1,r28
ram:00050908  bnc 0x00050910
ram:0005090a  mov r29,r6
ram:0005090c  jarl 0x000b5428,lp
ram:00050910  LAB_ram_00050910: ld.w 0x4[sp],r28
ram:00050914  ld.w 0x0[sp],r29
ram:00050918  ld.w 0x8[sp],lp
ram:0005091c  add 0xc,sp
ram:0005091e  jmp [lp]
*/
