// cs_init @ ram:00039586  (32 bytes)

/* Message system and processor time counters */

void cs_init(void)

{
  DAT_ram_010848c0 = log_get_module(0xd);
  cputime_reset();
  return;
}


/* ---- disassembly ----
ram:00039586  add -0x4,sp
ram:00039588  st.w lp,0x0[sp]
ram:0003958c  mov 0xd,r6
ram:0003958e  jarl 0x0002e140,lp
ram:00039592  movhi 0x108,r0,r1
ram:00039596  st.w r10,0x48c0[r1]
ram:0003959a  jarl 0x0003a82a,lp
ram:0003959e  ld.w 0x0[sp],lp
ram:000395a2  add 0x4,sp
ram:000395a4  jmp [lp]
*/
