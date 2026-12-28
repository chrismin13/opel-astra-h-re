// FUN_ram_000bb7ca @ ram:000bb7ca  (36 bytes)

void FUN_ram_000bb7ca(short *param_1)

{
  FUN_ram_000bb7be((int)*param_1);
  *param_1 = 0;
  return;
}


/* ---- disassembly ----
ram:000bb7ca  add -0x8,sp
ram:000bb7cc  st.w lp,0x4[sp]
ram:000bb7d0  st.w r29,0x0[sp]
ram:000bb7d4  mov r6,r29
ram:000bb7d6  ld.h 0x0[r29],r6
ram:000bb7da  jarl 0x000bb7be,lp
ram:000bb7de  st.h r0,0x0[r29]
ram:000bb7e2  ld.w 0x0[sp],r29
ram:000bb7e6  ld.w 0x4[sp],lp
ram:000bb7ea  add 0x8,sp
ram:000bb7ec  jmp [lp]
*/
