// FUN_ram_000b8b40 @ ram:000b8b40  (36 bytes)

void FUN_ram_000b8b40(void)

{
  undefined4 uStack00000008;
  int in_stack_000000c0;
  
  uStack00000008 = *(undefined4 *)(in_stack_000000c0 + 3U & 0xfffffffc);
  FUN_ram_000b8c18();
  return;
}


/* ---- disassembly ----
ram:000b8b40  ld.b 0x9b[sp],r10
ram:000b8b44  ld.w 0xc0[sp],r9
ram:000b8b48  mov -0x4,r6
ram:000b8b4a  add 0x8,r10
ram:000b8b4c  st.b r10,0x9b[sp]
ram:000b8b50  add 0x3,r9
ram:000b8b52  and r6,r9
ram:000b8b54  add 0x4,r9
ram:000b8b56  ld.w -0x4[r9],r13
ram:000b8b5a  st.w r9,0xc0[sp]
ram:000b8b5e  st.w r13,0x8[sp]
ram:000b8b62  br 0x000b8c18
*/
