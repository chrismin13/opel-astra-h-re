// CList_dtor_b @ ram:000528dc  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CList_dtor_b(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000528dc  add -0xc,sp
ram:000528de  st.w lp,0x8[sp]
ram:000528e2  st.w r28,0x4[sp]
ram:000528e6  st.w r29,0x0[sp]
ram:000528ea  mov r6,r29
ram:000528ec  mov r7,r28
ram:000528ee  cmp r0,r29
ram:000528f0  be 0x00052902
ram:000528f2  mov 0x0,r7
ram:000528f4  jarl 0x00067af8,lp
ram:000528f8  shr 0x1,r28
ram:000528fa  bnc 0x00052902
ram:000528fc  mov r29,r6
ram:000528fe  jarl 0x000b0c1e,lp
ram:00052902  LAB_ram_00052902: ld.w 0x4[sp],r28
ram:00052906  ld.w 0x0[sp],r29
ram:0005290a  ld.w 0x8[sp],lp
ram:0005290e  add 0xc,sp
ram:00052910  jmp [lp]
*/
