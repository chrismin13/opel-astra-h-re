// CIcon_ctorA @ ram:0004dbba  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CIcon_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x84), param_1 != 0)) {
    CIcon_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dbba  add -0x8,sp
ram:0004dbbc  st.w lp,0x4[sp]
ram:0004dbc0  st.w r29,0x0[sp]
ram:0004dbc4  mov r6,r29
ram:0004dbc6  cmp r0,r29
ram:0004dbc8  bne 0x0004dbd8
ram:0004dbca  movea 0x84,r0,r6
ram:0004dbce  jarl 0x000afbec,lp
ram:0004dbd2  mov r10,r29
ram:0004dbd4  cmp r0,r29
ram:0004dbd6  be 0x0004dbde
ram:0004dbd8  LAB_ram_0004dbd8: mov r29,r6
ram:0004dbda  jarl 0x000514fe,lp
ram:0004dbde  LAB_ram_0004dbde: mov r29,r10
ram:0004dbe0  ld.w 0x0[sp],r29
ram:0004dbe4  ld.w 0x4[sp],lp
ram:0004dbe8  add 0x8,sp
ram:0004dbea  jmp [lp]
*/
