// CListWindow_Get @ ram:0004d314  (62 bytes)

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
ram:0004d314  add -0x4,sp
ram:0004d316  st.w lp,0x0[sp]
ram:0004d31a  movhi 0x109,r0,r19
ram:0004d31e  ld.w -0x1eb0[r19],r19
ram:0004d322  cmp r0,r19
ram:0004d324  bne 0x0004d344
ram:0004d326  mov 0x1,r19
ram:0004d328  movhi 0x109,r0,r1
ram:0004d32c  st.w r19,-0x1eb0[r1]
ram:0004d330  mov 0x10898f0,r6
ram:0004d336  jarl 0x0006200e,lp
ram:0004d33a  mov 0x10803bc,r6
ram:0004d340  jarl 0x000b010e,lp
ram:0004d344  LAB_ram_0004d344: ld.w 0x0[sp],lp
ram:0004d348  mov 0x10898f0,r10
ram:0004d34e  add 0x4,sp
ram:0004d350  jmp [lp]
*/
