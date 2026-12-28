// CListWindow_Release @ ram:00061ef8  (54 bytes)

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
ram:00061ef8  add -0x8,sp
ram:00061efa  st.w lp,0x4[sp]
ram:00061efe  st.w r29,0x0[sp]
ram:00061f02  st.b r0,0x4850[r6]
ram:00061f06  mov 0x1,r17
ram:00061f08  st.b r17,0x4851[r6]
ram:00061f0c  mov r6,r29
ram:00061f0e  jarl 0x00061084,lp
ram:00061f12  mov r29,r6
ram:00061f14  jarl 0x00060ff6,lp
ram:00061f18  movea 0x7c,r29,r6
ram:00061f1c  mov 0x1,r7
ram:00061f1e  jarl 0x00061890,lp
ram:00061f22  ld.w 0x0[sp],r29
ram:00061f26  ld.w 0x4[sp],lp
ram:00061f2a  add 0x8,sp
ram:00061f2c  jmp [lp]
*/
