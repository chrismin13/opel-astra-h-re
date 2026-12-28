// cxx_vec_new_variant_1 @ ram:000af95a  (84 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_1(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000af95a  addi -0x24,sp,sp
ram:000af95e  st.w lp,0x20[sp]
ram:000af962  ld.w 0x24[sp],r11
ram:000af966  mov r9,r10
ram:000af968  mov 0x0,r9
ram:000af96a  st.w r28,0x1c[sp]
ram:000af96e  addi 0x1c,sp,r28
ram:000af972  cmp r0,r6
ram:000af974  bne 0x000af97e
ram:000af976  movhi 0x0,gp,r9
ram:000af97a  ld.w -0x5380[r9],r9
ram:000af97e  LAB_ram_000af97e: st.w r0,0x0[sp]
ram:000af982  st.w r11,0x8[sp]
ram:000af986  st.w r0,0xc[sp]
ram:000af98a  st.w r0,0x10[sp]
ram:000af98e  st.w r0,0x14[sp]
ram:000af992  st.w r10,0x4[sp]
ram:000af996  mov 0x1,r10
ram:000af998  st.w r10,0x18[sp]
ram:000af99c  jarl 0x000af706,lp
ram:000af9a0  ld.w 0x20[sp],lp
ram:000af9a4  ld.w 0x1c[sp],r28
ram:000af9a8  addi 0x24,sp,sp
ram:000af9ac  jmp [lp]
*/
