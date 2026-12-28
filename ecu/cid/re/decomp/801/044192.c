// Dimming_dtor @ ram:00044192  (34 bytes)

/* Base class */

void Dimming_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00044192  add -0x4,sp
ram:00044194  st.w lp,0x0[sp]
ram:00044198  mov r6,r10
ram:0004419a  cmp r0,r10
ram:0004419c  be 0x000441ac
ram:0004419e  andi 0x1,r7,r17
ram:000441a2  cmp r0,r17
ram:000441a4  be 0x000441ac
ram:000441a6  mov r10,r6
ram:000441a8  jarl 0x000b0c1e,lp
ram:000441ac  LAB_ram_000441ac: ld.w 0x0[sp],lp
ram:000441b0  add 0x4,sp
ram:000441b2  jmp [lp]
*/
