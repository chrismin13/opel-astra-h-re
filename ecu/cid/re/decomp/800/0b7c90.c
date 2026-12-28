// FUN_ram_000b7c90 @ ram:000b7c90  (36 bytes)

void FUN_ram_000b7c90(void)

{
  undefined4 uStack00000008;
  int in_stack_000000c0;
  
  uStack00000008 = *(undefined4 *)(in_stack_000000c0 + 3U & 0xfffffffc);
  FUN_ram_000b7d68();
  return;
}


/* ---- disassembly ----
ram:000b7c90  ld.b 0x9b[sp],r10
ram:000b7c94  ld.w 0xc0[sp],r9
ram:000b7c98  mov -0x4,r6
ram:000b7c9a  add 0x8,r10
ram:000b7c9c  st.b r10,0x9b[sp]
ram:000b7ca0  add 0x3,r9
ram:000b7ca2  and r6,r9
ram:000b7ca4  add 0x4,r9
ram:000b7ca6  ld.w -0x4[r9],r13
ram:000b7caa  st.w r9,0xc0[sp]
ram:000b7cae  st.w r13,0x8[sp]
ram:000b7cb2  br 0x000b7d68
*/
