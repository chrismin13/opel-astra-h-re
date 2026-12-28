// FUN_ram_000ba94a @ ram:000ba94a  (78 bytes)

void FUN_ram_000ba94a(void)

{
  DAT_ram_01045798 = 0x427;
  DAT_ram_0104579c = 0x427;
  DAT_ram_010457a4 = &PTR_ram_000084d0;
  DAT_ram_010457a8 = &PTR_ram_000084d0;
  DAT_ram_01045794 = 0;
  DAT_ram_010457a0 = 0;
  DAT_ram_010419f4 = 4;
  DAT_ram_010419f0 = 0;
  DAT_ram_010419f8 = 0;
  DAT_ram_01002a1c = 1;
  return;
}


/* ---- disassembly ----
ram:000ba94a  movhi 0x104,r0,r10
ram:000ba94e  movea 0x5794,r10,r10
ram:000ba952  movea 0x427,r0,r17
ram:000ba956  st.w r17,0x4[r10]
ram:000ba95a  st.w r17,0x8[r10]
ram:000ba95e  movhi 0x1,r0,r15
ram:000ba962  movea -0x7b30,r15,r15
ram:000ba966  st.w r15,0x10[r10]
ram:000ba96a  st.w r15,0x14[r10]
ram:000ba96e  st.w r0,0x0[r10]
ram:000ba972  st.w r0,0xc[r10]
ram:000ba976  movhi 0x104,r0,r10
ram:000ba97a  movea 0x19f0,r10,r10
ram:000ba97e  mov 0x4,r13
ram:000ba980  st.w r13,0x4[r10]
ram:000ba984  st.w r0,0x0[r10]
ram:000ba988  st.h r0,0x8[r10]
ram:000ba98c  mov 0x1,r12
ram:000ba98e  movhi 0x100,r0,r1
ram:000ba992  st.b r12,0x2a1c[r1]
ram:000ba996  jmp [lp]
*/
