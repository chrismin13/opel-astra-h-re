// TempUpdateMaster_dtor @ ram:000466c0  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateMaster_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000466c0  add -0x4,sp
ram:000466c2  st.w lp,0x0[sp]
ram:000466c6  mov r6,r10
ram:000466c8  cmp r0,r10
ram:000466ca  be 0x000466da
ram:000466cc  andi 0x1,r7,r17
ram:000466d0  cmp r0,r17
ram:000466d2  be 0x000466da
ram:000466d4  mov r10,r6
ram:000466d6  jarl 0x000afd6e,lp
ram:000466da  LAB_ram_000466da: ld.w 0x0[sp],lp
ram:000466de  add 0x4,sp
ram:000466e0  jmp [lp]
*/
