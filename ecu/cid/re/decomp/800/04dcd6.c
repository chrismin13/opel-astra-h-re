// CListWindow_ctorA @ ram:0004dcd6  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListWindow_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x80), param_1 != 0)) {
    CListWindowCtrl_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dcd6  add -0x8,sp
ram:0004dcd8  st.w lp,0x4[sp]
ram:0004dcdc  st.w r29,0x0[sp]
ram:0004dce0  mov r6,r29
ram:0004dce2  cmp r0,r29
ram:0004dce4  bne 0x0004dcf4
ram:0004dce6  movea 0x80,r0,r6
ram:0004dcea  jarl 0x000afbec,lp
ram:0004dcee  mov r10,r29
ram:0004dcf0  cmp r0,r29
ram:0004dcf2  be 0x0004dcfa
ram:0004dcf4  LAB_ram_0004dcf4: mov r29,r6
ram:0004dcf6  jarl 0x000594e4,lp
ram:0004dcfa  LAB_ram_0004dcfa: mov r29,r10
ram:0004dcfc  ld.w 0x0[sp],r29
ram:0004dd00  ld.w 0x4[sp],lp
ram:0004dd04  add 0x8,sp
ram:0004dd06  jmp [lp]
*/
