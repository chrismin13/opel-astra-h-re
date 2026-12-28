// CWnd_GetPos @ ram:00067758  (32 bytes)

undefined4 * CWnd_GetPos(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


/* ---- disassembly ----
ram:00067758  ld.h 0x12[r7],r14
ram:0006775c  ld.h 0x10[r7],r17
ram:00067760  movhi -0x1,r0,r18
ram:00067764  and r18,r10
ram:00067766  shl 0x10,r14
ram:00067768  or r17,r10
ram:0006776a  andi 0xffff,r10,r13
ram:0006776e  or r14,r13
ram:00067770  st.w r13,0x0[r6]
ram:00067774  mov r6,r10
ram:00067776  jmp [lp]
*/
