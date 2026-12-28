// CListItem_ctorA_copy_b @ ram:000624e4  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListItem_ctorA_copy_b(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xd4), param_1 != 0)) {
    CTokenLine_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000624e4  add -0x8,sp
ram:000624e6  st.w lp,0x4[sp]
ram:000624ea  st.w r29,0x0[sp]
ram:000624ee  mov r6,r29
ram:000624f0  cmp r0,r29
ram:000624f2  bne 0x00062502
ram:000624f4  movea 0xd4,r0,r6
ram:000624f8  jarl 0x000afbec,lp
ram:000624fc  mov r10,r29
ram:000624fe  cmp r0,r29
ram:00062500  be 0x00062508
ram:00062502  LAB_ram_00062502: mov r29,r6
ram:00062504  jarl 0x000624a0,lp
ram:00062508  LAB_ram_00062508: mov r29,r10
ram:0006250a  ld.w 0x0[sp],r29
ram:0006250e  ld.w 0x4[sp],lp
ram:00062512  add 0x8,sp
ram:00062514  jmp [lp]
*/
