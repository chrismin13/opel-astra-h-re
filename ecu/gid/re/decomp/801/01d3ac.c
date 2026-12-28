// FUN_ram_0001d3ac @ ram:0001d3ac  (68 bytes)

void FUN_ram_0001d3ac(void)

{
  if (*(char *)(DAT_ram_01003150 + 0xd) == '\0') {
    DAT_ram_01003148 = 0;
  }
  else {
    DAT_ram_0100314c = 0;
  }
  FUN_ram_00022a32(DAT_ram_01003150);
  DAT_ram_01003150 = 0;
  return;
}


/* ---- disassembly ----
ram:0001d3ac  add -0x4,sp
ram:0001d3ae  st.w lp,0x0[sp]
ram:0001d3b2  movhi 0x100,r0,r17
ram:0001d3b6  ld.w 0x3150[r17],r17
ram:0001d3ba  ld.bu 0xd[r17],r16
ram:0001d3be  cmp r0,r16
ram:0001d3c0  be 0x0001d3cc
ram:0001d3c2  movhi 0x100,r0,r1
ram:0001d3c6  st.w r0,0x314c[r1]
ram:0001d3ca  br 0x0001d3d4
ram:0001d3cc  LAB_ram_0001d3cc: movhi 0x100,r0,r1
ram:0001d3d0  st.w r0,0x3148[r1]
ram:0001d3d4  LAB_ram_0001d3d4: movhi 0x100,r0,r6
ram:0001d3d8  ld.w 0x3150[r6],r6
ram:0001d3dc  jarl 0x00022a32,lp
ram:0001d3e0  movhi 0x100,r0,r1
ram:0001d3e4  st.w r0,0x3150[r1]
ram:0001d3e8  ld.w 0x0[sp],lp
ram:0001d3ec  add 0x4,sp
ram:0001d3ee  jmp [lp]
*/
