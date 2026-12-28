// wm_capture_release_body @ ram:000b6910  (50 bytes)

/* Message 18 */

void wm_capture_release_body(void)

{
  undefined4 local_10 [3];
  
  if (DAT_ram_010d4b48 != 0) {
    local_10[0] = 0x18;
    WM_SendMessage((int)DAT_ram_010d4b48,local_10);
    DAT_ram_010d4b48 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000b6910  add -0x10,sp
ram:000b6912  st.w lp,0xc[sp]
ram:000b6916  movhi 0x10d,r0,r6
ram:000b691a  ld.h 0x4b48[r6],r6
ram:000b691e  cmp r0,r6
ram:000b6920  be 0x000b6938
ram:000b6922  movea 0x18,r0,r16
ram:000b6926  st.w r16,0x0[sp]
ram:000b692a  mov sp,r7
ram:000b692c  jarl 0x000b351c,lp
ram:000b6930  movhi 0x10d,r0,r1
ram:000b6934  st.h r0,0x4b48[r1]
ram:000b6938  LAB_ram_000b6938: ld.w 0xc[sp],lp
ram:000b693c  addi 0x10,sp,sp
ram:000b6940  jmp [lp]
*/
