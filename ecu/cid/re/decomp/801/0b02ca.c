// cxx_exit_dtors @ ram:000b02ca  (56 bytes)

/* Called at exit: one of the two lists */

void cxx_exit_dtors(void)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x3a8b4) == 0) {
    cxx_run_static_dtors(unaff_gp + 0x3a8b8);
  }
  else {
    cxx_run_dtors(0);
  }
  return;
}


/* ---- disassembly ----
ram:000b02ca  add -0x8,sp
ram:000b02cc  st.w lp,0x4[sp]
ram:000b02d0  st.w r28,0x0[sp]
ram:000b02d4  movhi 0x4,gp,r12
ram:000b02d8  ld.w -0x574c[r12],r12
ram:000b02dc  mov sp,r28
ram:000b02de  cmp r0,r12
ram:000b02e0  be 0x000b02ea
ram:000b02e2  mov 0x0,r6
ram:000b02e4  jarl 0x000b0178,lp
ram:000b02e8  br 0x000b02f6
ram:000b02ea  LAB_ram_000b02ea: movhi 0x4,gp,r6
ram:000b02ee  movea -0x5748,r6,r6
ram:000b02f2  jarl 0x000b0250,lp
ram:000b02f6  LAB_ram_000b02f6: ld.w 0x4[sp],lp
ram:000b02fa  ld.w 0x0[sp],r28
ram:000b02fe  add 0x8,sp
ram:000b0300  jmp [lp]
*/
