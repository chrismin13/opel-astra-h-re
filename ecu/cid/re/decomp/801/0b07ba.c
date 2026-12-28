// cxx_vec_delete_variant @ ram:000b07ba  (80 bytes)

/* Argument variant of cxx_vec_delete */

void cxx_vec_delete_variant(void)

{
  cxx_vec_delete();
  return;
}


/* ---- disassembly ----
ram:000b07ba  addi -0x1c,sp,sp
ram:000b07be  st.w lp,0x18[sp]
ram:000b07c2  ld.w 0x1c[sp],r11
ram:000b07c6  ld.w 0x20[sp],r12
ram:000b07ca  mov r9,r10
ram:000b07cc  mov 0x0,r9
ram:000b07ce  st.w r28,0x14[sp]
ram:000b07d2  addi 0x14,sp,r28
ram:000b07d6  cmp -0x1,r7
ram:000b07d8  bne 0x000b07e2
ram:000b07da  movhi 0x0,gp,r9
ram:000b07de  ld.w -0x5380[r9],r9
ram:000b07e2  LAB_ram_000b07e2: st.w r10,0x0[sp]
ram:000b07e6  mov 0x1,r10
ram:000b07e8  st.w r10,0x4[sp]
ram:000b07ec  st.w r11,0x8[sp]
ram:000b07f0  st.w r12,0xc[sp]
ram:000b07f4  st.w r0,0x10[sp]
ram:000b07f8  jarl 0x000b03a6,lp
ram:000b07fc  ld.w 0x18[sp],lp
ram:000b0800  ld.w 0x14[sp],r28
ram:000b0804  addi 0x1c,sp,sp
ram:000b0808  jmp [lp]
*/
