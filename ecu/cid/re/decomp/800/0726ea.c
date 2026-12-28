// FuBC_LeaveTestPages @ ram:000726ea  (14 bytes)

/* Clears the BC-screen-shown flag so that the next BC press starts at the same page */

void FuBC_LeaveTestPages(int param_1)

{
  *(undefined1 *)(param_1 + 0x8c09) = 0;
  return;
}


/* ---- disassembly ----
ram:000726ea  movhi 0x1,r6,r18
ram:000726ee  movea -0x73f7,r18,r18
ram:000726f2  st.b r0,0x0[r18]
ram:000726f6  jmp [lp]
*/
