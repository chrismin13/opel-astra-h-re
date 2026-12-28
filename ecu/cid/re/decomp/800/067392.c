// ScrollBar_DrawBitmap_copy_c @ ram:00067392  (32 bytes)

/* copy of ScrollBar_DrawBitmap (54eca), same code */

void ScrollBar_DrawBitmap_copy_c(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5ms_copy_e();
  return;
}


/* ---- disassembly ----
ram:00067392  add -0x4,sp
ram:00067394  st.w lp,0x0[sp]
ram:00067398  sxh r9
ram:0006739a  sxh r8
ram:0006739c  mov r7,r6
ram:0006739e  mov r8,r7
ram:000673a0  mov r9,r8
ram:000673a2  jarl 0x000b0818,lp
ram:000673a6  jarl 0x00066d2c,lp
ram:000673aa  ld.w 0x0[sp],lp
ram:000673ae  add 0x4,sp
ram:000673b0  jmp [lp]
*/
