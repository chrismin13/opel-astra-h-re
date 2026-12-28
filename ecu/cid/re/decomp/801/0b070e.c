// cxx_vec_new_default @ ram:000b070e  (78 bytes)

/* cxx_vec_new with the standard allocator */

void cxx_vec_new_default(void)

{
  cxx_vec_new();
  return;
}


/* ---- disassembly ----
ram:000b070e  addi -0x24,sp,sp
ram:000b0712  st.w lp,0x20[sp]
ram:000b0716  st.w r28,0x1c[sp]
ram:000b071a  addi 0x1c,sp,r28
ram:000b071e  mov r9,r10
ram:000b0720  mov 0x0,r9
ram:000b0722  cmp r0,r6
ram:000b0724  bne 0x000b072e
ram:000b0726  movhi 0x0,gp,r9
ram:000b072a  ld.w -0x5380[r9],r9
ram:000b072e  LAB_ram_000b072e: st.w r0,0x0[sp]
ram:000b0732  st.w r10,0x4[sp]
ram:000b0736  st.w r0,0x8[sp]
ram:000b073a  st.w r0,0xc[sp]
ram:000b073e  st.w r0,0x10[sp]
ram:000b0742  st.w r0,0x14[sp]
ram:000b0746  st.w r0,0x18[sp]
ram:000b074a  jarl 0x000b05b6,lp
ram:000b074e  ld.w 0x20[sp],lp
ram:000b0752  ld.w 0x1c[sp],r28
ram:000b0756  addi 0x24,sp,sp
ram:000b075a  jmp [lp]
*/
