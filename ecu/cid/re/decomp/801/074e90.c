// IC_StartAccumulate @ ram:00074e90  (44 bytes)

/* Shows 0.0 with the unit of the present mode */

void IC_StartAccumulate(int param_1)

{
  IC_SelectUnitText(param_1);
  sprintf(param_1 + 0xc,&PTR_DAT_ram_00302e30_ram_000d0858);
  return;
}


/* ---- disassembly ----
ram:00074e90  add -0x8,sp
ram:00074e92  st.w lp,0x4[sp]
ram:00074e96  st.w r29,0x0[sp]
ram:00074e9a  mov r6,r29
ram:00074e9c  mov r29,r6
ram:00074e9e  jarl 0x00075398,lp
ram:00074ea2  movea 0xc,r29,r6
ram:00074ea6  mov 0xd0858,r7
ram:00074eac  jarl 0x000b83e2,lp
ram:00074eb0  ld.w 0x4[sp],lp
ram:00074eb4  ld.w 0x0[sp],r29
ram:00074eb8  add 0x8,sp
ram:00074eba  jmp [lp]
*/
