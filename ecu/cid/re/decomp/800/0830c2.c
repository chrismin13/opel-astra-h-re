// CCcMon_TyreLowFL_dtor @ ram:000830c2  (34 bytes)

/* Destructor */

void CCcMon_TyreLowFL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000830c2  add -0x4,sp
ram:000830c4  st.w lp,0x0[sp]
ram:000830c8  mov r6,r10
ram:000830ca  cmp r0,r10
ram:000830cc  be 0x000830dc
ram:000830ce  andi 0x1,r7,r17
ram:000830d2  cmp r0,r17
ram:000830d4  be 0x000830dc
ram:000830d6  mov r10,r6
ram:000830d8  jarl 0x000afd6e,lp
ram:000830dc  LAB_ram_000830dc: ld.w 0x0[sp],lp
ram:000830e0  add 0x4,sp
ram:000830e2  jmp [lp]
*/
