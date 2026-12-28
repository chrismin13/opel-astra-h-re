// GUI_ALLOC_FreePtr @ ram:000b6226  (36 bytes)

/* Frees and clears the handle */

void GUI_ALLOC_FreePtr(short *param_1)

{
  GUI_ALLOC_Free((int)*param_1);
  *param_1 = 0;
  return;
}


/* ---- disassembly ----
ram:000b6226  add -0x8,sp
ram:000b6228  st.w lp,0x4[sp]
ram:000b622c  st.w r29,0x0[sp]
ram:000b6230  mov r6,r29
ram:000b6232  ld.h 0x0[r29],r6
ram:000b6236  jarl 0x000b621a,lp
ram:000b623a  st.h r0,0x0[r29]
ram:000b623e  ld.w 0x0[sp],r29
ram:000b6242  ld.w 0x4[sp],lp
ram:000b6246  add 0x8,sp
ram:000b6248  jmp [lp]
*/
