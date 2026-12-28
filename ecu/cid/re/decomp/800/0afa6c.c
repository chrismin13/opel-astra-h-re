// cxx_vec_new_variant_4 @ ram:000afa6c  (86 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_4(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000afa6c  addi -0x24,sp,sp
ram:000afa70  st.w lp,0x20[sp]
ram:000afa74  ld.w 0x24[sp],r11
ram:000afa78  ld.w 0x28[sp],r12
ram:000afa7c  mov r9,r10
ram:000afa7e  mov 0x0,r9
ram:000afa80  st.w r28,0x1c[sp]
ram:000afa84  addi 0x1c,sp,r28
ram:000afa88  cmp r0,r6
ram:000afa8a  bne 0x000afa94
ram:000afa8c  movhi 0x0,gp,r9
ram:000afa90  ld.w -0x5380[r9],r9
ram:000afa94  LAB_ram_000afa94: st.w r11,0x0[sp]
ram:000afa98  st.w r10,0x4[sp]
ram:000afa9c  st.w r12,0x8[sp]
ram:000afaa0  st.w r0,0xc[sp]
ram:000afaa4  st.w r0,0x10[sp]
ram:000afaa8  st.w r0,0x14[sp]
ram:000afaac  st.w r0,0x18[sp]
ram:000afab0  jarl 0x000af706,lp
ram:000afab4  ld.w 0x20[sp],lp
ram:000afab8  ld.w 0x1c[sp],r28
ram:000afabc  addi 0x24,sp,sp
ram:000afac0  jmp [lp]
*/
