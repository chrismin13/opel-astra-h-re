// static_init_priority_handling @ ram:0003d7f2  (34 bytes)

/* Constructor of the global object 10084F0 */

void static_init_priority_handling(void)

{
  CPriorityHandling_ctor(&DAT_ram_01088ccc);
  cxx_register_static_dtor(&DAT_ram_01080254);
  return;
}


/* ---- disassembly ----
ram:0003d7f2  add -0x4,sp
ram:0003d7f4  st.w lp,0x0[sp]
ram:0003d7f8  mov 0x1088ccc,r6
ram:0003d7fe  jarl 0x0003be24,lp
ram:0003d802  mov 0x1080254,r6
ram:0003d808  jarl 0x000b010e,lp
ram:0003d80c  ld.w 0x0[sp],lp
ram:0003d810  add 0x4,sp
ram:0003d812  jmp [lp]
*/
