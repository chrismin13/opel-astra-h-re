// cxx_vec_new_default @ ram:000af85e  (78 bytes)

/* cxx_vec_new with the standard allocator */

void cxx_vec_new_default(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000af85e  addi -0x24,sp,sp
ram:000af862  st.w lp,0x20[sp]
ram:000af866  st.w r28,0x1c[sp]
ram:000af86a  addi 0x1c,sp,r28
ram:000af86e  mov r9,r10
ram:000af870  mov 0x0,r9
ram:000af872  cmp r0,r6
ram:000af874  bne 0x000af87e
ram:000af876  movhi 0x0,gp,r9
ram:000af87a  ld.w -0x5380[r9],r9
ram:000af87e  LAB_ram_000af87e: st.w r0,0x0[sp]
ram:000af882  st.w r10,0x4[sp]
ram:000af886  st.w r0,0x8[sp]
ram:000af88a  st.w r0,0xc[sp]
ram:000af88e  st.w r0,0x10[sp]
ram:000af892  st.w r0,0x14[sp]
ram:000af896  st.w r0,0x18[sp]
ram:000af89a  jarl 0x000af706,lp
ram:000af89e  ld.w 0x20[sp],lp
ram:000af8a2  ld.w 0x1c[sp],r28
ram:000af8a6  addi 0x24,sp,sp
ram:000af8aa  jmp [lp]
*/
