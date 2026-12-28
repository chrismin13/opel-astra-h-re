// ScrollBar_DrawBitmap_copy_c @ ram:000674b4  (32 bytes)

/* copy of ScrollBar_DrawBitmap (54eca), same code */

void ScrollBar_DrawBitmap_copy_c(undefined4 param_1,undefined4 param_2,short param_3,short param_4)

{
  GL_DrawBitmap(param_2,(int)param_3,(int)param_4);
  Watchdog_Kick5ms_copy_e();
  return;
}


/* ---- disassembly ----
ram:000674b4  add -0x4,sp
ram:000674b6  st.w lp,0x0[sp]
ram:000674ba  sxh r9
ram:000674bc  sxh r8
ram:000674be  mov r7,r6
ram:000674c0  mov r8,r7
ram:000674c2  mov r9,r8
ram:000674c4  jarl 0x000b16c8,lp
ram:000674c8  jarl 0x00066e4e,lp
ram:000674cc  ld.w 0x0[sp],lp
ram:000674d0  add 0x4,sp
ram:000674d2  jmp [lp]
*/
