// FUN_ram_000191d6 @ ram:000191d6  (66 bytes)

void FUN_ram_000191d6(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046351 = DAT_ram_01046351 | 0x60;
  DAT_ram_01045988 = DAT_ram_01045988 & 0x7c;
  FUN_ram_0000a526();
  FUN_ram_00026672();
  return;
}


/* ---- disassembly ----
ram:000191d6  add -0x4,sp
ram:000191d8  st.w lp,0x0[sp]
ram:000191dc  jarl 0x0000a558,lp
ram:000191e0  mov 0x104633b,r16
ram:000191e6  addi 0x16,r16,r17
ram:000191ea  ld.bu 0x0[r17],r15
ram:000191ee  ori 0x60,r15,r15
ram:000191f2  st.b r15,0x0[r17]
ram:000191f6  mov 0x1045988,r14
ram:000191fc  ld.bu 0x0[r14],r13
ram:00019200  andi 0x7c,r13,r13
ram:00019204  st.b r13,0x0[r14]
ram:00019208  jarl 0x0000a526,lp
ram:0001920c  jarl 0x00026672,lp
ram:00019210  ld.w 0x0[sp],lp
ram:00019214  add 0x4,sp
ram:00019216  jmp [lp]
*/
