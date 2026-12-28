// CListItem_ctorA @ ram:0004da14  (50 bytes)

int CListItem_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xcc), param_1 != 0)) {
    CItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004da14  add -0x8,sp
ram:0004da16  st.w lp,0x4[sp]
ram:0004da1a  st.w r29,0x0[sp]
ram:0004da1e  mov r6,r29
ram:0004da20  cmp r0,r29
ram:0004da22  bne 0x0004da32
ram:0004da24  movea 0xcc,r0,r6
ram:0004da28  jarl 0x000afbec,lp
ram:0004da2c  mov r10,r29
ram:0004da2e  cmp r0,r29
ram:0004da30  be 0x0004da38
ram:0004da32  LAB_ram_0004da32: mov r29,r6
ram:0004da34  jarl 0x0005f4b8,lp
ram:0004da38  LAB_ram_0004da38: mov r29,r10
ram:0004da3a  ld.w 0x0[sp],r29
ram:0004da3e  ld.w 0x4[sp],lp
ram:0004da42  add 0x8,sp
ram:0004da44  jmp [lp]
*/
