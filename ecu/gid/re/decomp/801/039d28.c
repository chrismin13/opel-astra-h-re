// FUN_ram_00039d28 @ ram:00039d28  (32 bytes)

void FUN_ram_00039d28(void)

{
  DAT_ram_010040e8 = FUN_ram_0002e9d0(0xd);
  FUN_ram_0003afcc();
  return;
}


/* ---- disassembly ----
ram:00039d28  add -0x4,sp
ram:00039d2a  st.w lp,0x0[sp]
ram:00039d2e  mov 0xd,r6
ram:00039d30  jarl 0x0002e9d0,lp
ram:00039d34  movhi 0x100,r0,r1
ram:00039d38  st.w r10,0x40e8[r1]
ram:00039d3c  jarl 0x0003afcc,lp
ram:00039d40  ld.w 0x0[sp],lp
ram:00039d44  add 0x4,sp
ram:00039d46  jmp [lp]
*/
