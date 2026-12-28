// CListWindow_Release @ ram:00061dd6  (54 bytes)

/* gives the object back to its pool */

void CListWindow_Release(int param_1)

{
  *(undefined1 *)(param_1 + 0x4850) = 0;
  *(undefined1 *)(param_1 + 0x4851) = 1;
  CListWindow_ClearFrames();
  CListWindow_ReleaseTexts(param_1);
  CCGIStore_Reset(param_1 + 0x7c,1);
  return;
}


/* ---- disassembly ----
ram:00061dd6  add -0x8,sp
ram:00061dd8  st.w lp,0x4[sp]
ram:00061ddc  st.w r29,0x0[sp]
ram:00061de0  st.b r0,0x4850[r6]
ram:00061de4  mov 0x1,r17
ram:00061de6  st.b r17,0x4851[r6]
ram:00061dea  mov r6,r29
ram:00061dec  jarl 0x00060f62,lp
ram:00061df0  mov r29,r6
ram:00061df2  jarl 0x00060ed4,lp
ram:00061df6  movea 0x7c,r29,r6
ram:00061dfa  mov 0x1,r7
ram:00061dfc  jarl 0x0006176e,lp
ram:00061e00  ld.w 0x0[sp],r29
ram:00061e04  ld.w 0x4[sp],lp
ram:00061e08  add 0x8,sp
ram:00061e0a  jmp [lp]
*/
