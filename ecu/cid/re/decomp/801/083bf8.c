// CCcMon_TyreCheck_dtor @ ram:00083bf8  (34 bytes)

/* Destructor */

void CCcMon_TyreCheck_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083bf8  add -0x4,sp
ram:00083bfa  st.w lp,0x0[sp]
ram:00083bfe  mov r6,r10
ram:00083c00  cmp r0,r10
ram:00083c02  be 0x00083c12
ram:00083c04  andi 0x1,r7,r17
ram:00083c08  cmp r0,r17
ram:00083c0a  be 0x00083c12
ram:00083c0c  mov r10,r6
ram:00083c0e  jarl 0x000b0c1e,lp
ram:00083c12  LAB_ram_00083c12: ld.w 0x0[sp],lp
ram:00083c16  add 0x4,sp
ram:00083c18  jmp [lp]
*/
