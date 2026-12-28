// CText_ctorA @ ram:0004dc48  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CText_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xa0), param_1 != 0)) {
    CText_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dc48  add -0x8,sp
ram:0004dc4a  st.w lp,0x4[sp]
ram:0004dc4e  st.w r29,0x0[sp]
ram:0004dc52  mov r6,r29
ram:0004dc54  cmp r0,r29
ram:0004dc56  bne 0x0004dc66
ram:0004dc58  movea 0xa0,r0,r6
ram:0004dc5c  jarl 0x000afbec,lp
ram:0004dc60  mov r10,r29
ram:0004dc62  cmp r0,r29
ram:0004dc64  be 0x0004dc6c
ram:0004dc66  LAB_ram_0004dc66: mov r29,r6
ram:0004dc68  jarl 0x0005c1f8,lp
ram:0004dc6c  LAB_ram_0004dc6c: mov r29,r10
ram:0004dc6e  ld.w 0x0[sp],r29
ram:0004dc72  ld.w 0x4[sp],lp
ram:0004dc76  add 0x8,sp
ram:0004dc78  jmp [lp]
*/
