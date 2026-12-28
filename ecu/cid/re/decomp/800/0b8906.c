// abort @ ram:000b8906  (30 bytes)

/* Signal 6 */

void abort(void)

{
  raise(6);
  return;
}


/* ---- disassembly ----
ram:000b8906  add -0x8,sp
ram:000b8908  st.w lp,0x4[sp]
ram:000b890c  st.w r28,0x0[sp]
ram:000b8910  mov sp,r28
ram:000b8912  mov 0x6,r6
ram:000b8914  jarl 0x000ba130,lp
ram:000b8918  ld.w 0x4[sp],lp
ram:000b891c  ld.w 0x0[sp],r28
ram:000b8920  add 0x8,sp
ram:000b8922  jmp [lp]
*/
