// CListItem_ctorA @ ram:0004db1e  (50 bytes)

int CListItem_ctorA(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0xcc), param_1 != 0)) {
    CItem_ctor(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004db1e  add -0x8,sp
ram:0004db20  st.w lp,0x4[sp]
ram:0004db24  st.w r29,0x0[sp]
ram:0004db28  mov r6,r29
ram:0004db2a  cmp r0,r29
ram:0004db2c  bne 0x0004db3c
ram:0004db2e  movea 0xcc,r0,r6
ram:0004db32  jarl 0x000b0a9c,lp
ram:0004db36  mov r10,r29
ram:0004db38  cmp r0,r29
ram:0004db3a  be 0x0004db42
ram:0004db3c  LAB_ram_0004db3c: mov r29,r6
ram:0004db3e  jarl 0x0005f5da,lp
ram:0004db42  LAB_ram_0004db42: mov r29,r10
ram:0004db44  ld.w 0x0[sp],r29
ram:0004db48  ld.w 0x4[sp],lp
ram:0004db4c  add 0x8,sp
ram:0004db4e  jmp [lp]
*/
