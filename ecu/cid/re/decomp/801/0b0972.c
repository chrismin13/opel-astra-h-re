// cxx_vec_new_variant_5 @ ram:000b0972  (82 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_5(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000b0972  addi -0x24,sp,sp
ram:000b0976  st.w lp,0x20[sp]
ram:000b097a  ld.w 0x24[sp],r11
ram:000b097e  mov r9,r10
ram:000b0980  mov 0x0,r9
ram:000b0982  st.w r28,0x1c[sp]
ram:000b0986  addi 0x1c,sp,r28
ram:000b098a  cmp r0,r6
ram:000b098c  bne 0x000b0996
ram:000b098e  movhi 0x0,gp,r9
ram:000b0992  ld.w -0x5380[r9],r9
ram:000b0996  LAB_ram_000b0996: st.w r0,0x0[sp]
ram:000b099a  st.w r10,0x4[sp]
ram:000b099e  st.w r11,0x8[sp]
ram:000b09a2  st.w r0,0xc[sp]
ram:000b09a6  st.w r0,0x10[sp]
ram:000b09aa  st.w r0,0x14[sp]
ram:000b09ae  st.w r0,0x18[sp]
ram:000b09b2  jarl 0x000b05b6,lp
ram:000b09b6  ld.w 0x20[sp],lp
ram:000b09ba  ld.w 0x1c[sp],r28
ram:000b09be  addi 0x24,sp,sp
ram:000b09c2  jmp [lp]
*/
