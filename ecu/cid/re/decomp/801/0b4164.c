// wm_offset_rect_by_window @ ram:000b4164  (16 bytes)

/* Rectangle to window coordinates */

void wm_offset_rect_by_window(short *param_1,undefined4 param_2)

{
  FUN_ram_000b5f12(param_2,(int)*param_1,(int)param_1[1]);
  return;
}


/* ---- disassembly ----
ram:000b4164  mov r6,r10
ram:000b4166  mov r7,r6
ram:000b4168  ld.h 0x2[r10],r8
ram:000b416c  ld.h 0x0[r10],r7
ram:000b4170  jr 0x000b5f12
*/
