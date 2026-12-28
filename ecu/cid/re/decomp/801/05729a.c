// CNaviPictogram_Get @ ram:0005729a  (62 bytes)

/* single object */

undefined * CNaviPictogram_Get(void)

{
  if (DAT_ram_010a912c == 0) {
    DAT_ram_010a912c = 1;
    CNaviPictogram_ctor(&DAT_ram_010a90a8);
    cxx_register_static_dtor(&DAT_ram_01080418);
  }
  return &DAT_ram_010a90a8;
}


/* ---- disassembly ----
ram:0005729a  add -0x4,sp
ram:0005729c  st.w lp,0x0[sp]
ram:000572a0  movhi 0x10b,r0,r19
ram:000572a4  ld.w -0x6ed4[r19],r19
ram:000572a8  cmp r0,r19
ram:000572aa  bne 0x000572ca
ram:000572ac  mov 0x1,r19
ram:000572ae  movhi 0x10b,r0,r1
ram:000572b2  st.w r19,-0x6ed4[r1]
ram:000572b6  mov 0x10a90a8,r6
ram:000572bc  jarl 0x0005721c,lp
ram:000572c0  mov 0x1080418,r6
ram:000572c6  jarl 0x000b010e,lp
ram:000572ca  LAB_ram_000572ca: ld.w 0x0[sp],lp
ram:000572ce  mov 0x10a90a8,r10
ram:000572d4  add 0x4,sp
ram:000572d6  jmp [lp]
*/
