// cs_init @ ram:00039568  (32 bytes)

/* Message system and processor time counters */

void cs_init(void)

{
  DAT_ram_010848c0 = log_get_module(0xd);
  cputime_reset();
  return;
}


/* ---- disassembly ----
ram:00039568  add -0x4,sp
ram:0003956a  st.w lp,0x0[sp]
ram:0003956e  mov 0xd,r6
ram:00039570  jarl 0x0002e12e,lp
ram:00039574  movhi 0x108,r0,r1
ram:00039578  st.w r10,0x48c0[r1]
ram:0003957c  jarl 0x0003a80c,lp
ram:00039580  ld.w 0x0[sp],lp
ram:00039584  add 0x4,sp
ram:00039586  jmp [lp]
*/
