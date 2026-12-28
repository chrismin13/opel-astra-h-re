// stream_lock_ptr @ ram:000bb1b0  (58 bytes)

/* Lock of stream n */

int stream_lock_ptr(int param_1)

{
  int unaff_gp;
  uint uVar1;
  int iVar2;
  
  uVar1 = param_1 - (unaff_gp + 0x4d050) >> 4;
  iVar2 = 0;
  if (uVar1 < 0x14) {
    iVar2 = uVar1 * 4 + unaff_gp + 0x4d3cc;
  }
  return iVar2;
}


/* ---- disassembly ----
ram:000bb1b0  add -0x8,sp
ram:000bb1b2  st.w lp,0x4[sp]
ram:000bb1b6  st.w r28,0x0[sp]
ram:000bb1ba  mov sp,r28
ram:000bb1bc  movhi 0x5,gp,r11
ram:000bb1c0  movea -0x2fb0,r11,r11
ram:000bb1c4  sub r11,r6
ram:000bb1c6  sar 0x4,r6
ram:000bb1c8  mov 0x0,r10
ram:000bb1ca  addi -0x14,r6,r0
ram:000bb1ce  bc 0x000bb1de
ram:000bb1d0  mov r6,r10
ram:000bb1d2  shl 0x2,r10
ram:000bb1d4  movhi 0x5,gp,r8
ram:000bb1d8  movea -0x2c34,r8,r8
ram:000bb1dc  add r8,r10
ram:000bb1de  LAB_ram_000bb1de: ld.w 0x4[sp],lp
ram:000bb1e2  ld.w 0x0[sp],r28
ram:000bb1e6  add 0x8,sp
ram:000bb1e8  jmp [lp]
*/
