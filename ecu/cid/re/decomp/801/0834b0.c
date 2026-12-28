// CCcMon_RemoteBattery_dtor @ ram:000834b0  (34 bytes)

/* Destructor */

void CCcMon_RemoteBattery_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000834b0  add -0x4,sp
ram:000834b2  st.w lp,0x0[sp]
ram:000834b6  mov r6,r10
ram:000834b8  cmp r0,r10
ram:000834ba  be 0x000834ca
ram:000834bc  andi 0x1,r7,r17
ram:000834c0  cmp r0,r17
ram:000834c2  be 0x000834ca
ram:000834c4  mov r10,r6
ram:000834c6  jarl 0x000b0c1e,lp
ram:000834ca  LAB_ram_000834ca: ld.w 0x0[sp],lp
ram:000834ce  add 0x4,sp
ram:000834d0  jmp [lp]
*/
