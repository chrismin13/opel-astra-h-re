// CList_ctorA @ ram:0004de68  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CList_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x93c), param_1 != 0)) {
    CList_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004de68  add -0x8,sp
ram:0004de6a  st.w lp,0x4[sp]
ram:0004de6e  st.w r29,0x0[sp]
ram:0004de72  mov r6,r29
ram:0004de74  cmp r0,r29
ram:0004de76  bne 0x0004de86
ram:0004de78  movea 0x93c,r0,r6
ram:0004de7c  jarl 0x000b0a9c,lp
ram:0004de80  mov r10,r29
ram:0004de82  cmp r0,r29
ram:0004de84  be 0x0004de8c
ram:0004de86  LAB_ram_0004de86: mov r29,r6
ram:0004de88  jarl 0x00054eba,lp
ram:0004de8c  LAB_ram_0004de8c: mov r29,r10
ram:0004de8e  ld.w 0x0[sp],r29
ram:0004de92  ld.w 0x4[sp],lp
ram:0004de96  add 0x8,sp
ram:0004de98  jmp [lp]
*/
