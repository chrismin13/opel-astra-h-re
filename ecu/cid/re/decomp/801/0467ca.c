// TempUpdateMaster_dtor @ ram:000467ca  (34 bytes)

/* Frees when bit 0 is set */

void TempUpdateMaster_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000467ca  add -0x4,sp
ram:000467cc  st.w lp,0x0[sp]
ram:000467d0  mov r6,r10
ram:000467d2  cmp r0,r10
ram:000467d4  be 0x000467e4
ram:000467d6  andi 0x1,r7,r17
ram:000467da  cmp r0,r17
ram:000467dc  be 0x000467e4
ram:000467de  mov r10,r6
ram:000467e0  jarl 0x000b0c1e,lp
ram:000467e4  LAB_ram_000467e4: ld.w 0x0[sp],lp
ram:000467e8  add 0x4,sp
ram:000467ea  jmp [lp]
*/
