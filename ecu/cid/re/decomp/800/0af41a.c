// cxx_exit_dtors @ ram:000af41a  (56 bytes)

/* Called at exit: one of the two lists */

void cxx_exit_dtors(void)

{
  int unaff_gp;
  
  if (*(int *)(unaff_gp + 0x39f8c) == 0) {
    cxx_run_static_dtors(unaff_gp + 0x39f90);
  }
  else {
    cxx_run_dtors(0);
  }
  return;
}


/* ---- disassembly ----
ram:000af41a  add -0x8,sp
ram:000af41c  st.w lp,0x4[sp]
ram:000af420  st.w r28,0x0[sp]
ram:000af424  movhi 0x4,gp,r12
ram:000af428  ld.w -0x6074[r12],r12
ram:000af42c  mov sp,r28
ram:000af42e  cmp r0,r12
ram:000af430  be 0x000af43a
ram:000af432  mov 0x0,r6
ram:000af434  jarl 0x000af2c8,lp
ram:000af438  br 0x000af446
ram:000af43a  LAB_ram_000af43a: movhi 0x4,gp,r6
ram:000af43e  movea -0x6070,r6,r6
ram:000af442  jarl 0x000af3a0,lp
ram:000af446  LAB_ram_000af446: ld.w 0x4[sp],lp
ram:000af44a  ld.w 0x0[sp],r28
ram:000af44e  add 0x8,sp
ram:000af450  jmp [lp]
*/
