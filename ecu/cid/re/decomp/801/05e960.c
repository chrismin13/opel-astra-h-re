// CTestScreen_dtor @ ram:0005e960  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CTestScreen_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005e960  add -0xc,sp
ram:0005e962  st.w lp,0x8[sp]
ram:0005e966  st.w r28,0x4[sp]
ram:0005e96a  st.w r29,0x0[sp]
ram:0005e96e  mov r6,r29
ram:0005e970  mov r7,r28
ram:0005e972  cmp r0,r29
ram:0005e974  be 0x0005e986
ram:0005e976  mov 0x0,r7
ram:0005e978  jarl 0x00067af8,lp
ram:0005e97c  shr 0x1,r28
ram:0005e97e  bnc 0x0005e986
ram:0005e980  mov r29,r6
ram:0005e982  jarl 0x000b0c1e,lp
ram:0005e986  LAB_ram_0005e986: ld.w 0x4[sp],r28
ram:0005e98a  ld.w 0x0[sp],r29
ram:0005e98e  ld.w 0x8[sp],lp
ram:0005e992  add 0xc,sp
ram:0005e994  jmp [lp]
*/
