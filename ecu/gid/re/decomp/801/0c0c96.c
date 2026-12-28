// FUN_ram_000c0c96 @ ram:000c0c96  (30 bytes)

void FUN_ram_000c0c96(void)

{
  FUN_ram_000c0bf4(1);
  return;
}


/* ---- disassembly ----
ram:000c0c96  add -0x8,sp
ram:000c0c98  st.w lp,0x4[sp]
ram:000c0c9c  st.w r28,0x0[sp]
ram:000c0ca0  mov sp,r28
ram:000c0ca2  mov 0x1,r6
ram:000c0ca4  jarl 0x000c0bf4,lp
ram:000c0ca8  ld.w 0x4[sp],lp
ram:000c0cac  ld.w 0x0[sp],r28
ram:000c0cb0  add 0x8,sp
ram:000c0cb2  jmp [lp]
*/
