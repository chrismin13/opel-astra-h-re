// FUN_ram_000be0cc @ ram:000be0cc  (36 bytes)

void FUN_ram_000be0cc(void)

{
  undefined4 uStack00000008;
  int in_stack_000000c0;
  
  uStack00000008 = *(undefined4 *)(in_stack_000000c0 + 3U & 0xfffffffc);
  FUN_ram_000be1a4();
  return;
}


/* ---- disassembly ----
ram:000be0cc  ld.b 0x9b[sp],r10
ram:000be0d0  ld.w 0xc0[sp],r9
ram:000be0d4  mov -0x4,r6
ram:000be0d6  add 0x8,r10
ram:000be0d8  st.b r10,0x9b[sp]
ram:000be0dc  add 0x3,r9
ram:000be0de  and r6,r9
ram:000be0e0  add 0x4,r9
ram:000be0e2  ld.w -0x4[r9],r13
ram:000be0e6  st.w r9,0xc0[sp]
ram:000be0ea  st.w r13,0x8[sp]
ram:000be0ee  br 0x000be1a4
*/
