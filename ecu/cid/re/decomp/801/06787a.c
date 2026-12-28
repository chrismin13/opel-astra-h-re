// CWnd_GetPos @ ram:0006787a  (32 bytes)

undefined4 * CWnd_GetPos(undefined4 *param_1,int param_2)

{
  *param_1 = *(undefined4 *)(param_2 + 0x10);
  return param_1;
}


/* ---- disassembly ----
ram:0006787a  ld.h 0x12[r7],r14
ram:0006787e  ld.h 0x10[r7],r17
ram:00067882  movhi -0x1,r0,r18
ram:00067886  and r18,r10
ram:00067888  shl 0x10,r14
ram:0006788a  or r17,r10
ram:0006788c  andi 0xffff,r10,r13
ram:00067890  or r14,r13
ram:00067892  st.w r13,0x0[r6]
ram:00067896  mov r6,r10
ram:00067898  jmp [lp]
*/
