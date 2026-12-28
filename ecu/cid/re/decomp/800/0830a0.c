// CCcMon_TyreLossRR_dtor @ ram:000830a0  (34 bytes)

/* Destructor */

void CCcMon_TyreLossRR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000830a0  add -0x4,sp
ram:000830a2  st.w lp,0x0[sp]
ram:000830a6  mov r6,r10
ram:000830a8  cmp r0,r10
ram:000830aa  be 0x000830ba
ram:000830ac  andi 0x1,r7,r17
ram:000830b0  cmp r0,r17
ram:000830b2  be 0x000830ba
ram:000830b4  mov r10,r6
ram:000830b6  jarl 0x000afd6e,lp
ram:000830ba  LAB_ram_000830ba: ld.w 0x0[sp],lp
ram:000830be  add 0x4,sp
ram:000830c0  jmp [lp]
*/
