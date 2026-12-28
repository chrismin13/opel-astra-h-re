// wm_capture_release_body @ ram:000b77c0  (50 bytes)

/* Message 18 */

void wm_capture_release_body(void)

{
  undefined4 local_10 [3];
  
  if (DAT_ram_010d5470 != 0) {
    local_10[0] = 0x18;
    WM_SendMessage((int)DAT_ram_010d5470,local_10);
    DAT_ram_010d5470 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000b77c0  add -0x10,sp
ram:000b77c2  st.w lp,0xc[sp]
ram:000b77c6  movhi 0x10d,r0,r6
ram:000b77ca  ld.h 0x5470[r6],r6
ram:000b77ce  cmp r0,r6
ram:000b77d0  be 0x000b77e8
ram:000b77d2  movea 0x18,r0,r16
ram:000b77d6  st.w r16,0x0[sp]
ram:000b77da  mov sp,r7
ram:000b77dc  jarl 0x000b43cc,lp
ram:000b77e0  movhi 0x10d,r0,r1
ram:000b77e4  st.h r0,0x5470[r1]
ram:000b77e8  LAB_ram_000b77e8: ld.w 0xc[sp],lp
ram:000b77ec  addi 0x10,sp,sp
ram:000b77f0  jmp [lp]
*/
