// CMenuItem_ctorA @ ram:0004dc36  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CMenuItem_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xdc), param_1 != 0)) {
    CMenuItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004dc36  add -0x8,sp
ram:0004dc38  st.w lp,0x4[sp]
ram:0004dc3c  st.w r29,0x0[sp]
ram:0004dc40  mov r6,r29
ram:0004dc42  cmp r0,r29
ram:0004dc44  bne 0x0004dc54
ram:0004dc46  movea 0xdc,r0,r6
ram:0004dc4a  jarl 0x000b0a9c,lp
ram:0004dc4e  mov r10,r29
ram:0004dc50  cmp r0,r29
ram:0004dc52  be 0x0004dc5a
ram:0004dc54  LAB_ram_0004dc54: mov r29,r6
ram:0004dc56  jarl 0x0005f15e,lp
ram:0004dc5a  LAB_ram_0004dc5a: mov r29,r10
ram:0004dc5c  ld.w 0x0[sp],r29
ram:0004dc60  ld.w 0x4[sp],lp
ram:0004dc64  add 0x8,sp
ram:0004dc66  jmp [lp]
*/
