// cxx_vec_new_variant_6 @ ram:000afb14  (76 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_6(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000afb14  addi -0x24,sp,sp
ram:000afb18  st.w lp,0x20[sp]
ram:000afb1c  ld.w 0x24[sp],r11
ram:000afb20  st.w r28,0x1c[sp]
ram:000afb24  addi 0x1c,sp,r28
ram:000afb28  mov r9,r10
ram:000afb2a  movhi 0x0,gp,r9
ram:000afb2e  ld.w -0x5380[r9],r9
ram:000afb32  st.w r0,0x0[sp]
ram:000afb36  st.w r10,0x4[sp]
ram:000afb3a  st.w r11,0x8[sp]
ram:000afb3e  st.w r0,0xc[sp]
ram:000afb42  st.w r0,0x10[sp]
ram:000afb46  st.w r0,0x14[sp]
ram:000afb4a  st.w r0,0x18[sp]
ram:000afb4e  jarl 0x000af706,lp
ram:000afb52  ld.w 0x20[sp],lp
ram:000afb56  ld.w 0x1c[sp],r28
ram:000afb5a  addi 0x24,sp,sp
ram:000afb5e  jmp [lp]
*/
