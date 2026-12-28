// FUN_ram_0002d5ec @ ram:0002d5ec  (18 bytes)

void FUN_ram_0002d5ec(void)

{
  DAT_ram_010001a2 = DAT_ram_010001a2 + 1;
  return;
}


/* ---- disassembly ----
ram:0002d5ec  mov 0x10001a2,r10
ram:0002d5f2  ld.hu 0x0[r10],r17
ram:0002d5f6  add 0x1,r17
ram:0002d5f8  st.h r17,0x0[r10]
ram:0002d5fc  jmp [lp]
*/
