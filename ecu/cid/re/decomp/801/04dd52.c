// CText_ctorA @ ram:0004dd52  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CText_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xa0), param_1 != 0)) {
    CText_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dd52  add -0x8,sp
ram:0004dd54  st.w lp,0x4[sp]
ram:0004dd58  st.w r29,0x0[sp]
ram:0004dd5c  mov r6,r29
ram:0004dd5e  cmp r0,r29
ram:0004dd60  bne 0x0004dd70
ram:0004dd62  movea 0xa0,r0,r6
ram:0004dd66  jarl 0x000b0a9c,lp
ram:0004dd6a  mov r10,r29
ram:0004dd6c  cmp r0,r29
ram:0004dd6e  be 0x0004dd76
ram:0004dd70  LAB_ram_0004dd70: mov r29,r6
ram:0004dd72  jarl 0x0005c31a,lp
ram:0004dd76  LAB_ram_0004dd76: mov r29,r10
ram:0004dd78  ld.w 0x0[sp],r29
ram:0004dd7c  ld.w 0x4[sp],lp
ram:0004dd80  add 0x8,sp
ram:0004dd82  jmp [lp]
*/
