// FUN_ram_000c0cf0 @ ram:000c0cf0  (34 bytes)

void FUN_ram_000c0cf0(void)

{
  FUN_ram_000c0db2(0x10,0xffffffff);
  return;
}


/* ---- disassembly ----
ram:000c0cf0  add -0x8,sp
ram:000c0cf2  st.w lp,0x4[sp]
ram:000c0cf6  st.w r28,0x0[sp]
ram:000c0cfa  mov sp,r28
ram:000c0cfc  movea 0x10,r0,r6
ram:000c0d00  mov -0x1,r7
ram:000c0d02  jarl 0x000c0db2,lp
ram:000c0d06  ld.w 0x4[sp],lp
ram:000c0d0a  ld.w 0x0[sp],r28
ram:000c0d0e  add 0x8,sp
ram:000c0d10  jmp [lp]
*/
