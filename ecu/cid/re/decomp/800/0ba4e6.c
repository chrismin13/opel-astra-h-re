// errno_address @ ram:000ba4e6  (22 bytes)

/* WARNING: Removing unreachable block (ram,0x000ba508) */
/* Address of errno */

undefined4 errno_address(void)

{
  undefined4 uVar1;
  
  errno_address_body();
  uVar1 = lib_signal_table();
  return uVar1;
}


/* ---- disassembly ----
ram:000ba4e6  add -0xc,sp
ram:000ba4e8  st.w lp,0x8[sp]
ram:000ba4ec  st.w r28,0x4[sp]
ram:000ba4f0  addi 0x4,sp,r28
ram:000ba4f4  st.w r29,0x0[sp]
ram:000ba4f8  jarl 0x000ba4fc,r29
*/
