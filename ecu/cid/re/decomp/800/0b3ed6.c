// WM_GetNextIVR @ ram:000b3ed6  (90 bytes)

/* Next visible rectangle of the drawing loop */

undefined1 WM_GetNextIVR(void)

{
  int iVar1;
  
  if (DAT_ram_010d5575 != '\0') {
    if (DAT_ram_010c1fc8 < 2) {
      DAT_ram_010c1fc4 = DAT_ram_010c1fc4 + 1;
      iVar1 = wm_iterate_next_rect();
      if (iVar1 != 0) {
        wm_set_clip();
        return 1;
      }
    }
    DAT_ram_010c1fc8 = DAT_ram_010c1fc8 + -1;
  }
  return 0;
}


/* ---- disassembly ----
ram:000b3ed6  add -0x8,sp
ram:000b3ed8  st.w lp,0x4[sp]
ram:000b3edc  st.w r29,0x0[sp]
ram:000b3ee0  movhi 0x10d,r0,r10
ram:000b3ee4  ld.b 0x5575[r10],r10
ram:000b3ee8  andi 0xff,r10,r10
ram:000b3eec  be 0x000b3f24
ram:000b3eee  movhi 0x10c,r0,r29
ram:000b3ef2  movea 0x1fb4,r29,r29
ram:000b3ef6  ld.w 0x14[r29],r16
ram:000b3efa  cmp 0x1,r16
ram:000b3efc  bgt 0x000b3f10
ram:000b3efe  ld.w 0x10[r29],r15
ram:000b3f02  add 0x1,r15
ram:000b3f04  st.w r15,0x10[r29]
ram:000b3f08  jarl 0x000b3cfe,lp
ram:000b3f0c  cmp r0,r10
ram:000b3f0e  bne 0x000b3f1e
ram:000b3f10  LAB_ram_000b3f10: ld.w 0x14[r29],r14
ram:000b3f14  mov 0x0,r10
ram:000b3f16  add -0x1,r14
ram:000b3f18  st.w r14,0x14[r29]
ram:000b3f1c  br 0x000b3f24
ram:000b3f1e  LAB_ram_000b3f1e: jarl 0x000b39d4,lp
ram:000b3f22  mov 0x1,r10
ram:000b3f24  LAB_ram_000b3f24: ld.w 0x0[sp],r29
ram:000b3f28  ld.w 0x4[sp],lp
ram:000b3f2c  add 0x8,sp
ram:000b3f2e  jmp [lp]
*/
