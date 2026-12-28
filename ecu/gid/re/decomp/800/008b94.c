// FUN_ram_00008b94 @ ram:00008b94  (18 bytes)

void FUN_ram_00008b94(void)

{
  DAT_ram_01002aa8 = DAT_ram_01002aa8 + '\x01';
  return;
}


/* ---- disassembly ----
ram:00008b94  mov 0x1002aa8,r10
ram:00008b9a  ld.bu 0x0[r10],r17
ram:00008b9e  add 0x1,r17
ram:00008ba0  st.b r17,0x0[r10]
ram:00008ba4  jmp [lp]
*/
