// FuBC_LeaveTestPages @ ram:00072b4a  (14 bytes)

/* Clears the BC-screen-shown flag so that the next BC press starts at the same page */

void FuBC_LeaveTestPages(int param_1)

{
  *(undefined1 *)(param_1 + 0x8dd5) = 0;
  return;
}


/* ---- disassembly ----
ram:00072b4a  movhi 0x1,r6,r18
ram:00072b4e  movea -0x722b,r18,r18
ram:00072b52  st.b r0,0x0[r18]
ram:00072b56  jmp [lp]
*/
