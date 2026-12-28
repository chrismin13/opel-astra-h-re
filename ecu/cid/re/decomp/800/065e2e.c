// ScrollBar_DrawBitmap_copy_b @ ram:00065e2e  (32 bytes)

/* copy of ScrollBar_DrawBitmap (54eca), same code */

void ScrollBar_DrawBitmap_copy_b(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5ms_copy_d();
  return;
}


/* ---- disassembly ----
ram:00065e2e  add -0x4,sp
ram:00065e30  st.w lp,0x0[sp]
ram:00065e34  sxh r9
ram:00065e36  sxh r8
ram:00065e38  mov r7,r6
ram:00065e3a  mov r8,r7
ram:00065e3c  mov r9,r8
ram:00065e3e  jarl 0x000b0818,lp
ram:00065e42  jarl 0x00065dcc,lp
ram:00065e46  ld.w 0x0[sp],lp
ram:00065e4a  add 0x4,sp
ram:00065e4c  jmp [lp]
*/
