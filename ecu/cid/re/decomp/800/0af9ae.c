// cxx_vec_new_variant_2 @ ram:000af9ae  (78 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_2(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000af9ae  addi -0x24,sp,sp
ram:000af9b2  st.w lp,0x20[sp]
ram:000af9b6  ld.w 0x24[sp],r11
ram:000af9ba  st.w r28,0x1c[sp]
ram:000af9be  addi 0x1c,sp,r28
ram:000af9c2  mov r9,r10
ram:000af9c4  movhi 0x0,gp,r9
ram:000af9c8  ld.w -0x5380[r9],r9
ram:000af9cc  st.w r0,0x0[sp]
ram:000af9d0  st.w r11,0x8[sp]
ram:000af9d4  st.w r0,0xc[sp]
ram:000af9d8  st.w r0,0x10[sp]
ram:000af9dc  st.w r0,0x14[sp]
ram:000af9e0  st.w r10,0x4[sp]
ram:000af9e4  mov 0x1,r10
ram:000af9e6  st.w r10,0x18[sp]
ram:000af9ea  jarl 0x000af706,lp
ram:000af9ee  ld.w 0x20[sp],lp
ram:000af9f2  ld.w 0x1c[sp],r28
ram:000af9f6  addi 0x24,sp,sp
ram:000af9fa  jmp [lp]
*/
