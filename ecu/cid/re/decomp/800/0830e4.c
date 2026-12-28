// CCcMon_TyreLowFR_dtor @ ram:000830e4  (34 bytes)

/* Destructor */

void CCcMon_TyreLowFR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000830e4  add -0x4,sp
ram:000830e6  st.w lp,0x0[sp]
ram:000830ea  mov r6,r10
ram:000830ec  cmp r0,r10
ram:000830ee  be 0x000830fe
ram:000830f0  andi 0x1,r7,r17
ram:000830f4  cmp r0,r17
ram:000830f6  be 0x000830fe
ram:000830f8  mov r10,r6
ram:000830fa  jarl 0x000afd6e,lp
ram:000830fe  LAB_ram_000830fe: ld.w 0x0[sp],lp
ram:00083102  add 0x4,sp
ram:00083104  jmp [lp]
*/
