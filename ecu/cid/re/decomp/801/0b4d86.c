// WM_GetNextIVR @ ram:000b4d86  (90 bytes)

/* Next visible rectangle of the drawing loop */

undefined1 WM_GetNextIVR(void)

{
  int iVar1;
  
  if (DAT_ram_010d5e9d != '\0') {
    if (DAT_ram_010c28f0 < 2) {
      DAT_ram_010c28ec = DAT_ram_010c28ec + 1;
      iVar1 = wm_iterate_next_rect();
      if (iVar1 != 0) {
        wm_set_clip();
        return 1;
      }
    }
    DAT_ram_010c28f0 = DAT_ram_010c28f0 + -1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000b4d86  add -0x8,sp
ram:000b4d88  st.w lp,0x4[sp]
ram:000b4d8c  st.w r29,0x0[sp]
ram:000b4d90  movhi 0x10d,r0,r10
ram:000b4d94  ld.b 0x5e9d[r10],r10
ram:000b4d98  andi 0xff,r10,r10
ram:000b4d9c  be 0x000b4dd4
ram:000b4d9e  movhi 0x10c,r0,r29
ram:000b4da2  movea 0x28dc,r29,r29
ram:000b4da6  ld.w 0x14[r29],r16
ram:000b4daa  cmp 0x1,r16
ram:000b4dac  bgt 0x000b4dc0
ram:000b4dae  ld.w 0x10[r29],r15
ram:000b4db2  add 0x1,r15
ram:000b4db4  st.w r15,0x10[r29]
ram:000b4db8  jarl 0x000b4bae,lp
ram:000b4dbc  cmp r0,r10
ram:000b4dbe  bne 0x000b4dce
ram:000b4dc0  LAB_ram_000b4dc0: ld.w 0x14[r29],r14
ram:000b4dc4  mov 0x0,r10
ram:000b4dc6  add -0x1,r14
ram:000b4dc8  st.w r14,0x14[r29]
ram:000b4dcc  br 0x000b4dd4
ram:000b4dce  LAB_ram_000b4dce: jarl 0x000b4884,lp
ram:000b4dd2  mov 0x1,r10
ram:000b4dd4  LAB_ram_000b4dd4: ld.w 0x0[sp],r29
ram:000b4dd8  ld.w 0x4[sp],lp
ram:000b4ddc  add 0x8,sp
ram:000b4dde  jmp [lp]
*/
