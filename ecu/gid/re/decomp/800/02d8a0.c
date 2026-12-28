// FUN_ram_0002d8a0 @ ram:0002d8a0  (40 bytes)

void FUN_ram_0002d8a0(void)

{
  DAT_ram_010001ac = 0;
  DAT_ram_010035ac = DAT_ram_01044de0 + 90000;
  return;
}


/* ---- disassembly ----
ram:0002d8a0  movhi 0x100,r0,r1
ram:0002d8a4  st.b r0,0x1ac[r1]
ram:0002d8a8  mov 0x10035a0,r16
ram:0002d8ae  addi 0xc,r16,r17
ram:0002d8b2  movhi 0x104,r0,r15
ram:0002d8b6  ld.w 0x4de0[r15],r15
ram:0002d8ba  mov 0x15f90,r14
ram:0002d8c0  add r14,r15
ram:0002d8c2  st.w r15,0x0[r17]
ram:0002d8c6  jmp [lp]
*/
