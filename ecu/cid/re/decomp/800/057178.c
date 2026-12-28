// CNaviPictogram_Get @ ram:00057178  (62 bytes)

/* single object */

undefined * CNaviPictogram_Get(void)

{
  if (DAT_ram_010a9000 == 0) {
    DAT_ram_010a9000 = 1;
    CNaviPictogram_ctor(&DAT_ram_010a8f7c);
    cxx_register_static_dtor(&DAT_ram_01080418);
  }
  return &DAT_ram_010a8f7c;
}


/* ---- disassembly ----
ram:00057178  add -0x4,sp
ram:0005717a  st.w lp,0x0[sp]
ram:0005717e  movhi 0x10b,r0,r19
ram:00057182  ld.w -0x7000[r19],r19
ram:00057186  cmp r0,r19
ram:00057188  bne 0x000571a8
ram:0005718a  mov 0x1,r19
ram:0005718c  movhi 0x10b,r0,r1
ram:00057190  st.w r19,-0x7000[r1]
ram:00057194  mov 0x10a8f7c,r6
ram:0005719a  jarl 0x000570fa,lp
ram:0005719e  mov 0x1080418,r6
ram:000571a4  jarl 0x000af25e,lp
ram:000571a8  LAB_ram_000571a8: ld.w 0x0[sp],lp
ram:000571ac  mov 0x10a8f7c,r10
ram:000571b2  add 0x4,sp
ram:000571b4  jmp [lp]
*/
