// FUN_ram_0002d88e @ ram:0002d88e  (18 bytes)

void FUN_ram_0002d88e(void)

{
  DAT_ram_010001a2 = DAT_ram_010001a2 + 1;
  return;
}


/* ---- disassembly ----
ram:0002d88e  mov 0x10001a2,r10
ram:0002d894  ld.hu 0x0[r10],r17
ram:0002d898  add 0x1,r17
ram:0002d89a  st.h r17,0x0[r10]
ram:0002d89e  jmp [lp]
*/
