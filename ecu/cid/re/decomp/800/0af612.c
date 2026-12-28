// cxx_vec_delete_default @ ram:000af612  (74 bytes)

/* cxx_vec_delete with the standard free function */

void cxx_vec_delete_default(void)

{
  cxx_vec_delete();
  return;
}


/* ---- disassembly ----
ram:000af612  addi -0x1c,sp,sp
ram:000af616  st.w lp,0x18[sp]
ram:000af61a  ld.w 0x1c[sp],r11
ram:000af61e  mov r9,r10
ram:000af620  mov 0x0,r9
ram:000af622  st.w r28,0x14[sp]
ram:000af626  addi 0x14,sp,r28
ram:000af62a  cmp -0x1,r7
ram:000af62c  bne 0x000af636
ram:000af62e  movhi 0x0,gp,r9
ram:000af632  ld.w -0x5380[r9],r9
ram:000af636  LAB_ram_000af636: st.w r10,0x0[sp]
ram:000af63a  st.w r11,0x4[sp]
ram:000af63e  st.w r0,0x8[sp]
ram:000af642  st.w r0,0xc[sp]
ram:000af646  st.w r0,0x10[sp]
ram:000af64a  jarl 0x000af4f6,lp
ram:000af64e  ld.w 0x18[sp],lp
ram:000af652  ld.w 0x14[sp],r28
ram:000af656  addi 0x1c,sp,sp
ram:000af65a  jmp [lp]
*/
