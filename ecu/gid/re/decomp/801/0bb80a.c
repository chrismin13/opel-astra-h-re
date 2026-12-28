// FUN_ram_000bb80a @ ram:000bb80a  (78 bytes)

void FUN_ram_000bb80a(void)

{
  DAT_ram_010460c4 = 0x427;
  DAT_ram_010460c8 = 0x427;
  DAT_ram_010460d0 = &PTR_ram_000084d0;
  DAT_ram_010460d4 = &PTR_ram_000084d0;
  DAT_ram_010460c0 = 0;
  DAT_ram_010460cc = 0;
  DAT_ram_0104231c = 4;
  DAT_ram_01042318 = 0;
  DAT_ram_01042320 = 0;
  DAT_ram_01002a20 = 1;
  return;
}


/* ---- disassembly ----
ram:000bb80a  movhi 0x104,r0,r10
ram:000bb80e  movea 0x60c0,r10,r10
ram:000bb812  movea 0x427,r0,r17
ram:000bb816  st.w r17,0x4[r10]
ram:000bb81a  st.w r17,0x8[r10]
ram:000bb81e  movhi 0x1,r0,r15
ram:000bb822  movea -0x7b30,r15,r15
ram:000bb826  st.w r15,0x10[r10]
ram:000bb82a  st.w r15,0x14[r10]
ram:000bb82e  st.w r0,0x0[r10]
ram:000bb832  st.w r0,0xc[r10]
ram:000bb836  movhi 0x104,r0,r10
ram:000bb83a  movea 0x2318,r10,r10
ram:000bb83e  mov 0x4,r13
ram:000bb840  st.w r13,0x4[r10]
ram:000bb844  st.w r0,0x0[r10]
ram:000bb848  st.h r0,0x8[r10]
ram:000bb84c  mov 0x1,r12
ram:000bb84e  movhi 0x100,r0,r1
ram:000bb852  st.b r12,0x2a20[r1]
ram:000bb856  jmp [lp]
*/
