// CListWindow_Get @ ram:0004d20a  (62 bytes)

/* single list window (RAM 01009118) */

undefined * CListWindow_Get(void)

{
  if (DAT_ram_0108e150 == 0) {
    DAT_ram_0108e150 = 1;
    CListWindow_ctor(&DAT_ram_010898f0);
    cxx_register_static_dtor(&DAT_ram_010803bc);
  }
  return &DAT_ram_010898f0;
}


/* ---- disassembly ----
ram:0004d20a  add -0x4,sp
ram:0004d20c  st.w lp,0x0[sp]
ram:0004d210  movhi 0x109,r0,r19
ram:0004d214  ld.w -0x1eb0[r19],r19
ram:0004d218  cmp r0,r19
ram:0004d21a  bne 0x0004d23a
ram:0004d21c  mov 0x1,r19
ram:0004d21e  movhi 0x109,r0,r1
ram:0004d222  st.w r19,-0x1eb0[r1]
ram:0004d226  mov 0x10898f0,r6
ram:0004d22c  jarl 0x00061eec,lp
ram:0004d230  mov 0x10803bc,r6
ram:0004d236  jarl 0x000af25e,lp
ram:0004d23a  LAB_ram_0004d23a: ld.w 0x0[sp],lp
ram:0004d23e  mov 0x10898f0,r10
ram:0004d244  add 0x4,sp
ram:0004d246  jmp [lp]
*/
