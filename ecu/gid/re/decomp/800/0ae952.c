// FUN_ram_000ae952 @ ram:000ae952  (234 bytes)

undefined4 FUN_ram_000ae952(void)

{
  DAT_ram_02000002 = 0xee;
  DAT_ram_02000004 = 0xee;
  FUN_ram_000ac7c4(0,1);
  return 0;
}


/* ---- disassembly ----
ram:000ae952  add -0x4,sp
ram:000ae954  st.w lp,0x0[sp]
ram:000ae958  movhi 0x100,r0,r9
ram:000ae95c  mov 0x2000002,r8
ram:000ae962  movea 0xe1,r0,r17
ram:000ae966  st.b r17,0x0[r8]
ram:000ae96a  ld.bu 0x0[r9],r10
ram:000ae96e  ld.bu 0x0[r9],r10
ram:000ae972  movea 0xa2,r0,r16
ram:000ae976  st.b r16,0x0[r8]
ram:000ae97a  ld.bu 0x0[r9],r10
ram:000ae97e  ld.bu 0x0[r9],r10
ram:000ae982  mov 0x2000004,r15
ram:000ae988  st.b r16,0x0[r15]
ram:000ae98c  ld.bu 0x0[r9],r10
ram:000ae990  movea 0xc8,r0,r16
ram:000ae994  ld.bu 0x0[r9],r10
ram:000ae998  movea 0xa0,r0,r13
ram:000ae99c  st.b r13,0x0[r8]
ram:000ae9a0  ld.bu 0x0[r9],r10
ram:000ae9a4  ld.bu 0x0[r9],r10
ram:000ae9a8  movea 0xa1,r0,r11
ram:000ae9ac  mov r15,r14
ram:000ae9ae  st.b r11,0x0[r14]
ram:000ae9b2  ld.bu 0x0[r9],r10
ram:000ae9b6  ld.bu 0x0[r9],r10
ram:000ae9ba  movea 0xc0,r0,r10
ram:000ae9be  movea 0xe4,r0,r15
ram:000ae9c2  movea 0x28,r0,r12
ram:000ae9c6  st.b r10,0x0[r8]
ram:000ae9ca  ld.bu 0x0[r9],r10
ram:000ae9ce  ld.bu 0x0[r9],r10
ram:000ae9d2  st.b r16,0x0[r14]
ram:000ae9d6  ld.bu 0x0[r9],r10
ram:000ae9da  ld.bu 0x0[r9],r10
ram:000ae9de  st.b r15,0x0[r8]
ram:000ae9e2  ld.bu 0x0[r9],r10
ram:000ae9e6  ld.bu 0x0[r9],r10
ram:000ae9ea  st.b r15,0x0[r14]
ram:000ae9ee  ld.bu 0x0[r9],r10
ram:000ae9f2  ld.bu 0x0[r9],r10
ram:000ae9f6  st.b r12,0x0[r8]
ram:000ae9fa  ld.bu 0x0[r9],r10
ram:000ae9fe  ld.bu 0x0[r9],r10
ram:000aea02  st.b r12,0x0[r14]
ram:000aea06  ld.bu 0x0[r9],r10
ram:000aea0a  ld.bu 0x0[r9],r10
ram:000aea0e  movea 0xee,r0,r17
ram:000aea12  st.b r17,0x0[r8]
ram:000aea16  ld.bu 0x0[r9],r10
ram:000aea1a  ld.bu 0x0[r9],r10
ram:000aea1e  st.b r17,0x0[r14]
ram:000aea22  ld.bu 0x0[r9],r10
ram:000aea26  ld.bu 0x0[r9],r10
ram:000aea2a  mov 0x0,r6
ram:000aea2c  mov 0x1,r7
ram:000aea2e  jarl 0x000ac7c4,lp
ram:000aea32  ld.w 0x0[sp],lp
ram:000aea36  mov 0x0,r10
ram:000aea38  add 0x4,sp
ram:000aea3a  jmp [lp]
*/
