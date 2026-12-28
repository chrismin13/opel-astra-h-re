// FUN_ram_000b5288 @ ram:000b5288  (30 bytes)

void FUN_ram_000b5288(void)

{
  FUN_ram_000b53d0(6);
  return;
}


/* ---- disassembly ----
ram:000b5288  add -0x8,sp
ram:000b528a  st.w lp,0x4[sp]
ram:000b528e  st.w r28,0x0[sp]
ram:000b5292  mov sp,r28
ram:000b5294  mov 0x6,r6
ram:000b5296  jarl 0x000b53d0,lp
ram:000b529a  ld.w 0x4[sp],lp
ram:000b529e  ld.w 0x0[sp],r28
ram:000b52a2  add 0x8,sp
ram:000b52a4  jmp [lp]
*/
