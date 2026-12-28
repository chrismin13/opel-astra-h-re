// cxx_vec_delete_variant @ ram:000af90a  (80 bytes)

/* Argument variant of cxx_vec_delete */

void cxx_vec_delete_variant(void)

{
  cxx_vec_delete();
  return;
}


/* ---- disassembly ----
ram:000af90a  addi -0x1c,sp,sp
ram:000af90e  st.w lp,0x18[sp]
ram:000af912  ld.w 0x1c[sp],r11
ram:000af916  ld.w 0x20[sp],r12
ram:000af91a  mov r9,r10
ram:000af91c  mov 0x0,r9
ram:000af91e  st.w r28,0x14[sp]
ram:000af922  addi 0x14,sp,r28
ram:000af926  cmp -0x1,r7
ram:000af928  bne 0x000af932
ram:000af92a  movhi 0x0,gp,r9
ram:000af92e  ld.w -0x5380[r9],r9
ram:000af932  LAB_ram_000af932: st.w r10,0x0[sp]
ram:000af936  mov 0x1,r10
ram:000af938  st.w r10,0x4[sp]
ram:000af93c  st.w r11,0x8[sp]
ram:000af940  st.w r12,0xc[sp]
ram:000af944  st.w r0,0x10[sp]
ram:000af948  jarl 0x000af4f6,lp
ram:000af94c  ld.w 0x18[sp],lp
ram:000af950  ld.w 0x14[sp],r28
ram:000af954  addi 0x1c,sp,sp
ram:000af958  jmp [lp]
*/
