// cxx_vec_new_variant_2 @ ram:000b085e  (78 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_2(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000b085e  addi -0x24,sp,sp
ram:000b0862  st.w lp,0x20[sp]
ram:000b0866  ld.w 0x24[sp],r11
ram:000b086a  st.w r28,0x1c[sp]
ram:000b086e  addi 0x1c,sp,r28
ram:000b0872  mov r9,r10
ram:000b0874  movhi 0x0,gp,r9
ram:000b0878  ld.w -0x5380[r9],r9
ram:000b087c  st.w r0,0x0[sp]
ram:000b0880  st.w r11,0x8[sp]
ram:000b0884  st.w r0,0xc[sp]
ram:000b0888  st.w r0,0x10[sp]
ram:000b088c  st.w r0,0x14[sp]
ram:000b0890  st.w r10,0x4[sp]
ram:000b0894  mov 0x1,r10
ram:000b0896  st.w r10,0x18[sp]
ram:000b089a  jarl 0x000b05b6,lp
ram:000b089e  ld.w 0x20[sp],lp
ram:000b08a2  ld.w 0x1c[sp],r28
ram:000b08a6  addi 0x24,sp,sp
ram:000b08aa  jmp [lp]
*/
