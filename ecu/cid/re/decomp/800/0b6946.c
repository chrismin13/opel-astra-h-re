// WM_SetCapture @ ram:000b6946  (70 bytes)

/* Pointer capture */

void WM_SetCapture(short param_1,undefined1 param_2)

{
  if (DAT_ram_010d4b48 != param_1) {
    wm_capture_release_body();
  }
  DAT_ram_010d4b48 = param_1;
  DAT_ram_010d5577 = param_2;
  return;
}


/* ---- disassembly ----
ram:000b6946  add -0xc,sp
ram:000b6948  st.w lp,0x8[sp]
ram:000b694c  st.w r28,0x4[sp]
ram:000b6950  mov r7,r28
ram:000b6952  st.w r29,0x0[sp]
ram:000b6956  movhi 0x10d,r0,r17
ram:000b695a  ld.h 0x4b48[r17],r17
ram:000b695e  mov r6,r29
ram:000b6960  shl 0x10,r29
ram:000b6962  sar 0x10,r29
ram:000b6964  cmp r29,r17
ram:000b6966  be 0x000b696c
ram:000b6968  jarl 0x000b6910,lp
ram:000b696c  LAB_ram_000b696c: movhi 0x10d,r0,r1
ram:000b6970  st.h r29,0x4b48[r1]
ram:000b6974  movhi 0x10d,r0,r1
ram:000b6978  st.b r28,0x5577[r1]
ram:000b697c  ld.w 0x4[sp],r28
ram:000b6980  ld.w 0x0[sp],r29
ram:000b6984  ld.w 0x8[sp],lp
ram:000b6988  add 0xc,sp
ram:000b698a  jmp [lp]
*/
