// IC_StartAccumulate @ ram:00074906  (44 bytes)

/* Shows 0.0 with the unit of the present mode */

void IC_StartAccumulate(int param_1)

{
  IC_SelectUnitText(param_1);
  sprintf(param_1 + 0xc,&PTR_DAT_ram_00302e30_ram_000cf804);
  return;
}


/* ---- disassembly ----
ram:00074906  add -0x8,sp
ram:00074908  st.w lp,0x4[sp]
ram:0007490c  st.w r29,0x0[sp]
ram:00074910  mov r6,r29
ram:00074912  mov r29,r6
ram:00074914  jarl 0x00074e0e,lp
ram:00074918  movea 0xc,r29,r6
ram:0007491c  mov 0xcf804,r7
ram:00074922  jarl 0x000b7532,lp
ram:00074926  ld.w 0x4[sp],lp
ram:0007492a  ld.w 0x0[sp],r29
ram:0007492e  add 0x8,sp
ram:00074930  jmp [lp]
*/
