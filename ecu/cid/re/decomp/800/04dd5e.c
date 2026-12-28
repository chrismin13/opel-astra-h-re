// CList_ctorA @ ram:0004dd5e  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CList_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x93c), param_1 != 0)) {
    CList_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dd5e  add -0x8,sp
ram:0004dd60  st.w lp,0x4[sp]
ram:0004dd64  st.w r29,0x0[sp]
ram:0004dd68  mov r6,r29
ram:0004dd6a  cmp r0,r29
ram:0004dd6c  bne 0x0004dd7c
ram:0004dd6e  movea 0x93c,r0,r6
ram:0004dd72  jarl 0x000afbec,lp
ram:0004dd76  mov r10,r29
ram:0004dd78  cmp r0,r29
ram:0004dd7a  be 0x0004dd82
ram:0004dd7c  LAB_ram_0004dd7c: mov r29,r6
ram:0004dd7e  jarl 0x00054d98,lp
ram:0004dd82  LAB_ram_0004dd82: mov r29,r10
ram:0004dd84  ld.w 0x0[sp],r29
ram:0004dd88  ld.w 0x4[sp],lp
ram:0004dd8c  add 0x8,sp
ram:0004dd8e  jmp [lp]
*/
