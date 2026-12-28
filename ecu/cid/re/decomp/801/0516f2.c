// CIconBase_dtor @ ram:000516f2  (54 bytes)

/* copy of Pool_Dtor1 (50848), same code */

void CIconBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && (CWnd_dtor(param_1,0), (param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000516f2  add -0xc,sp
ram:000516f4  st.w lp,0x8[sp]
ram:000516f8  st.w r28,0x4[sp]
ram:000516fc  st.w r29,0x0[sp]
ram:00051700  mov r6,r29
ram:00051702  mov r7,r28
ram:00051704  cmp r0,r29
ram:00051706  be 0x00051718
ram:00051708  mov 0x0,r7
ram:0005170a  jarl 0x00067af8,lp
ram:0005170e  shr 0x1,r28
ram:00051710  bnc 0x00051718
ram:00051712  mov r29,r6
ram:00051714  jarl 0x000b0c1e,lp
ram:00051718  LAB_ram_00051718: ld.w 0x4[sp],r28
ram:0005171c  ld.w 0x0[sp],r29
ram:00051720  ld.w 0x8[sp],lp
ram:00051724  add 0xc,sp
ram:00051726  jmp [lp]
*/
