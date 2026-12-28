// CIcon_ctorA @ ram:0004dcc4  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CIcon_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x84), param_1 != 0)) {
    CIcon_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dcc4  add -0x8,sp
ram:0004dcc6  st.w lp,0x4[sp]
ram:0004dcca  st.w r29,0x0[sp]
ram:0004dcce  mov r6,r29
ram:0004dcd0  cmp r0,r29
ram:0004dcd2  bne 0x0004dce2
ram:0004dcd4  movea 0x84,r0,r6
ram:0004dcd8  jarl 0x000b0a9c,lp
ram:0004dcdc  mov r10,r29
ram:0004dcde  cmp r0,r29
ram:0004dce0  be 0x0004dce8
ram:0004dce2  LAB_ram_0004dce2: mov r29,r6
ram:0004dce4  jarl 0x00051620,lp
ram:0004dce8  LAB_ram_0004dce8: mov r29,r10
ram:0004dcea  ld.w 0x0[sp],r29
ram:0004dcee  ld.w 0x4[sp],lp
ram:0004dcf2  add 0x8,sp
ram:0004dcf4  jmp [lp]
*/
