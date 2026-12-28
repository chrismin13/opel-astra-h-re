// ScrollBar_DrawBitmap_copy_b @ ram:00065f50  (32 bytes)

/* copy of ScrollBar_DrawBitmap (54eca), same code */

void ScrollBar_DrawBitmap_copy_b(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5ms_copy_d();
  return;
}


/* ---- disassembly ----
ram:00065f50  add -0x4,sp
ram:00065f52  st.w lp,0x0[sp]
ram:00065f56  sxh r9
ram:00065f58  sxh r8
ram:00065f5a  mov r7,r6
ram:00065f5c  mov r8,r7
ram:00065f5e  mov r9,r8
ram:00065f60  jarl 0x000b16c8,lp
ram:00065f64  jarl 0x00065eee,lp
ram:00065f68  ld.w 0x0[sp],lp
ram:00065f6c  add 0x4,sp
ram:00065f6e  jmp [lp]
*/
