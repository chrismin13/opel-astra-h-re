// FUN_ram_000095c2 @ ram:000095c2  (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_000095c2(void)

{
  _DAT_ram_01044dd8 = FUN_ram_000089ce(DAT_ram_01002aa0);
  DAT_ram_01002a9c = 1 << (_DAT_ram_01044dd8 & 0x1f);
  DAT_ram_01044ddc = &DAT_ram_01044c98 + _DAT_ram_01044dd8 * 4;
  (&DAT_ram_01044ca6)[_DAT_ram_01044dd8 * 0x10] = 2;
  DAT_ram_01002aa8 = 0;
  DAT_ram_01002aa9 = 1;
  FUN_ram_000ac3a0(*DAT_ram_01044ddc);
  return;
}


/* ---- disassembly ----
ram:000095c2  add -0x4,sp
ram:000095c4  st.w lp,0x0[sp]
ram:000095c8  movhi 0x100,r0,r6
ram:000095cc  ld.w 0x2aa0[r6],r6
ram:000095d0  jarl 0x000089ce,lp
ram:000095d4  movhi 0x104,r0,r1
ram:000095d8  st.w r10,0x4dd8[r1]
ram:000095dc  mov 0x1,r16
ram:000095de  movhi 0x104,r0,r15
ram:000095e2  ld.w 0x4dd8[r15],r15
ram:000095e6  mov r16,r17
ram:000095e8  shl r15,r17
ram:000095ec  movhi 0x100,r0,r1
ram:000095f0  st.w r17,0x2a9c[r1]
ram:000095f4  movhi 0x104,r0,r14
ram:000095f8  ld.w 0x4dd8[r14],r14
ram:000095fc  mov r14,r13
ram:000095fe  shl 0x4,r13
ram:00009600  mov r13,r14
ram:00009602  mov 0x1044c98,r11
ram:00009608  mov r14,r12
ram:0000960a  add r11,r12
ram:0000960c  movhi 0x104,r0,r1
ram:00009610  st.w r12,0x4ddc[r1]
ram:00009614  movhi 0x104,r0,r10
ram:00009618  ld.w 0x4ddc[r10],r10
ram:0000961c  mov 0x2,r17
ram:0000961e  st.b r17,0xe[r10]
ram:00009622  movhi 0x100,r0,r1
ram:00009626  st.b r0,0x2aa8[r1]
ram:0000962a  mov 0x1,r16
ram:0000962c  movhi 0x100,r0,r1
ram:00009630  st.b r16,0x2aa9[r1]
ram:00009634  movhi 0x104,r0,r15
ram:00009638  ld.w 0x4ddc[r15],r15
ram:0000963c  ld.w 0x0[r15],r6
ram:00009640  jarl 0x000ac3a0,lp
ram:00009644  ld.w 0x0[sp],lp
ram:00009648  add 0x4,sp
ram:0000964a  jmp [lp]
*/
