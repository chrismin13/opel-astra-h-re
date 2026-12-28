// static_init_priority_handling @ ram:0003d7d4  (34 bytes)

/* Constructor of the global object 10084F0 */

void static_init_priority_handling(void)

{
  CPriorityHandling_ctor(&DAT_ram_01088ccc);
  cxx_register_static_dtor(&DAT_ram_01080254);
  return;
}


/* ---- disassembly ----
ram:0003d7d4  add -0x4,sp
ram:0003d7d6  st.w lp,0x0[sp]
ram:0003d7da  mov 0x1088ccc,r6
ram:0003d7e0  jarl 0x0003be06,lp
ram:0003d7e4  mov 0x1080254,r6
ram:0003d7ea  jarl 0x000af25e,lp
ram:0003d7ee  ld.w 0x0[sp],lp
ram:0003d7f2  add 0x4,sp
ram:0003d7f4  jmp [lp]
*/
