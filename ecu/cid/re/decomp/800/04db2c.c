// CMenuItem_ctorA @ ram:0004db2c  (50 bytes)

/* copy of CListItem_ctorA (4ff66), same code */

int CMenuItem_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xdc), param_1 != 0)) {
    CMenuItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004db2c  add -0x8,sp
ram:0004db2e  st.w lp,0x4[sp]
ram:0004db32  st.w r29,0x0[sp]
ram:0004db36  mov r6,r29
ram:0004db38  cmp r0,r29
ram:0004db3a  bne 0x0004db4a
ram:0004db3c  movea 0xdc,r0,r6
ram:0004db40  jarl 0x000afbec,lp
ram:0004db44  mov r10,r29
ram:0004db46  cmp r0,r29
ram:0004db48  be 0x0004db50
ram:0004db4a  LAB_ram_0004db4a: mov r29,r6
ram:0004db4c  jarl 0x0005f03c,lp
ram:0004db50  LAB_ram_0004db50: mov r29,r10
ram:0004db52  ld.w 0x0[sp],r29
ram:0004db56  ld.w 0x4[sp],lp
ram:0004db5a  add 0x8,sp
ram:0004db5c  jmp [lp]
*/
