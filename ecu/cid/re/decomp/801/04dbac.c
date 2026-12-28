// CListItem_ctorA_copy @ ram:0004dbac  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CListItem_ctorA_copy(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xcc), param_1 != 0)) {
    CListItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dbac  add -0x8,sp
ram:0004dbae  st.w lp,0x4[sp]
ram:0004dbb2  st.w r29,0x0[sp]
ram:0004dbb6  mov r6,r29
ram:0004dbb8  cmp r0,r29
ram:0004dbba  bne 0x0004dbca
ram:0004dbbc  movea 0xcc,r0,r6
ram:0004dbc0  jarl 0x000b0a9c,lp
ram:0004dbc4  mov r10,r29
ram:0004dbc6  cmp r0,r29
ram:0004dbc8  be 0x0004dbd0
ram:0004dbca  LAB_ram_0004dbca: mov r29,r6
ram:0004dbcc  jarl 0x0005f63a,lp
ram:0004dbd0  LAB_ram_0004dbd0: mov r29,r10
ram:0004dbd2  ld.w 0x0[sp],r29
ram:0004dbd6  ld.w 0x4[sp],lp
ram:0004dbda  add 0x8,sp
ram:0004dbdc  jmp [lp]
*/
