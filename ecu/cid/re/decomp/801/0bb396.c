// errno_address @ ram:000bb396  (22 bytes)

/* WARNING: Removing unreachable block (ram,0x000bb3b8) */
/* Address of errno */

undefined4 errno_address(void)

{
  undefined4 uVar1;
  
  errno_address_body();
  uVar1 = lib_signal_table();
  return uVar1;
}


/* ---- disassembly ----
ram:000bb396  add -0xc,sp
ram:000bb398  st.w lp,0x8[sp]
ram:000bb39c  st.w r28,0x4[sp]
ram:000bb3a0  addi 0x4,sp,r28
ram:000bb3a4  st.w r29,0x0[sp]
ram:000bb3a8  jarl 0x000bb3ac,r29
*/
