// GUI_ALLOC_FreePtr @ ram:000b5376  (36 bytes)

/* Frees and clears the handle */

void GUI_ALLOC_FreePtr(short *param_1)

{
  GUI_ALLOC_Free((int)*param_1);
  *param_1 = 0;
  return;
}


/* ---- disassembly ----
ram:000b5376  add -0x8,sp
ram:000b5378  st.w lp,0x4[sp]
ram:000b537c  st.w r29,0x0[sp]
ram:000b5380  mov r6,r29
ram:000b5382  ld.h 0x0[r29],r6
ram:000b5386  jarl 0x000b536a,lp
ram:000b538a  st.h r0,0x0[r29]
ram:000b538e  ld.w 0x0[sp],r29
ram:000b5392  ld.w 0x4[sp],lp
ram:000b5396  add 0x8,sp
ram:000b5398  jmp [lp]
*/
