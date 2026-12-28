// Gateway_Indicate470 @ ram:0009fcb0  (28 bytes)

/* Mark 15, frame 0x470 */

void Gateway_Indicate470(void)

{
  Gateway_MarkFrame(0xf);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fcb0  add -0x4,sp
ram:0009fcb2  st.w lp,0x0[sp]
ram:0009fcb6  mov 0xf,r6
ram:0009fcb8  jarl 0x0009e714,lp
ram:0009fcbc  movea 0x100,r0,r6
ram:0009fcc0  jarl 0x00009428,lp
ram:0009fcc4  ld.w 0x0[sp],lp
ram:0009fcc8  add 0x4,sp
ram:0009fcca  jmp [lp]
*/
