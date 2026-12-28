// Gateway_Indicate470 @ ram:0009edfe  (28 bytes)

/* Mark 15, frame 0x470 */

void Gateway_Indicate470(void)

{
  Gateway_MarkFrame(0xf);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009edfe  add -0x4,sp
ram:0009ee00  st.w lp,0x0[sp]
ram:0009ee04  mov 0xf,r6
ram:0009ee06  jarl 0x0009d862,lp
ram:0009ee0a  movea 0x100,r0,r6
ram:0009ee0e  jarl 0x00009428,lp
ram:0009ee12  ld.w 0x0[sp],lp
ram:0009ee16  add 0x4,sp
ram:0009ee18  jmp [lp]
*/
