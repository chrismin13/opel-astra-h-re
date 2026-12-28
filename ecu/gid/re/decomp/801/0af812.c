// FUN_ram_000af812 @ ram:000af812  (234 bytes)

undefined4 FUN_ram_000af812(void)

{
  DAT_ram_02000002 = 0xee;
  DAT_ram_02000004 = 0xee;
  FUN_ram_000ad684(0,1);
  return 0;
}


/* ---- disassembly ----
ram:000af812  add -0x4,sp
ram:000af814  st.w lp,0x0[sp]
ram:000af818  movhi 0x100,r0,r9
ram:000af81c  mov 0x2000002,r8
ram:000af822  movea 0xe1,r0,r17
ram:000af826  st.b r17,0x0[r8]
ram:000af82a  ld.bu 0x0[r9],r10
ram:000af82e  ld.bu 0x0[r9],r10
ram:000af832  movea 0xa2,r0,r16
ram:000af836  st.b r16,0x0[r8]
ram:000af83a  ld.bu 0x0[r9],r10
ram:000af83e  ld.bu 0x0[r9],r10
ram:000af842  mov 0x2000004,r15
ram:000af848  st.b r16,0x0[r15]
ram:000af84c  ld.bu 0x0[r9],r10
ram:000af850  movea 0xc8,r0,r16
ram:000af854  ld.bu 0x0[r9],r10
ram:000af858  movea 0xa0,r0,r13
ram:000af85c  st.b r13,0x0[r8]
ram:000af860  ld.bu 0x0[r9],r10
ram:000af864  ld.bu 0x0[r9],r10
ram:000af868  movea 0xa1,r0,r11
ram:000af86c  mov r15,r14
ram:000af86e  st.b r11,0x0[r14]
ram:000af872  ld.bu 0x0[r9],r10
ram:000af876  ld.bu 0x0[r9],r10
ram:000af87a  movea 0xc0,r0,r10
ram:000af87e  movea 0xe4,r0,r15
ram:000af882  movea 0x28,r0,r12
ram:000af886  st.b r10,0x0[r8]
ram:000af88a  ld.bu 0x0[r9],r10
ram:000af88e  ld.bu 0x0[r9],r10
ram:000af892  st.b r16,0x0[r14]
ram:000af896  ld.bu 0x0[r9],r10
ram:000af89a  ld.bu 0x0[r9],r10
ram:000af89e  st.b r15,0x0[r8]
ram:000af8a2  ld.bu 0x0[r9],r10
ram:000af8a6  ld.bu 0x0[r9],r10
ram:000af8aa  st.b r15,0x0[r14]
ram:000af8ae  ld.bu 0x0[r9],r10
ram:000af8b2  ld.bu 0x0[r9],r10
ram:000af8b6  st.b r12,0x0[r8]
ram:000af8ba  ld.bu 0x0[r9],r10
ram:000af8be  ld.bu 0x0[r9],r10
ram:000af8c2  st.b r12,0x0[r14]
ram:000af8c6  ld.bu 0x0[r9],r10
ram:000af8ca  ld.bu 0x0[r9],r10
ram:000af8ce  movea 0xee,r0,r17
ram:000af8d2  st.b r17,0x0[r8]
ram:000af8d6  ld.bu 0x0[r9],r10
ram:000af8da  ld.bu 0x0[r9],r10
ram:000af8de  st.b r17,0x0[r14]
ram:000af8e2  ld.bu 0x0[r9],r10
ram:000af8e6  ld.bu 0x0[r9],r10
ram:000af8ea  mov 0x0,r6
ram:000af8ec  mov 0x1,r7
ram:000af8ee  jarl 0x000ad684,lp
ram:000af8f2  ld.w 0x0[sp],lp
ram:000af8f6  mov 0x0,r10
ram:000af8f8  add 0x4,sp
ram:000af8fa  jmp [lp]
*/
