// cxx_vec_new_variant_4 @ ram:000b091c  (86 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_4(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000b091c  addi -0x24,sp,sp
ram:000b0920  st.w lp,0x20[sp]
ram:000b0924  ld.w 0x24[sp],r11
ram:000b0928  ld.w 0x28[sp],r12
ram:000b092c  mov r9,r10
ram:000b092e  mov 0x0,r9
ram:000b0930  st.w r28,0x1c[sp]
ram:000b0934  addi 0x1c,sp,r28
ram:000b0938  cmp r0,r6
ram:000b093a  bne 0x000b0944
ram:000b093c  movhi 0x0,gp,r9
ram:000b0940  ld.w -0x5380[r9],r9
ram:000b0944  LAB_ram_000b0944: st.w r11,0x0[sp]
ram:000b0948  st.w r10,0x4[sp]
ram:000b094c  st.w r12,0x8[sp]
ram:000b0950  st.w r0,0xc[sp]
ram:000b0954  st.w r0,0x10[sp]
ram:000b0958  st.w r0,0x14[sp]
ram:000b095c  st.w r0,0x18[sp]
ram:000b0960  jarl 0x000b05b6,lp
ram:000b0964  ld.w 0x20[sp],lp
ram:000b0968  ld.w 0x1c[sp],r28
ram:000b096c  addi 0x24,sp,sp
ram:000b0970  jmp [lp]
*/
