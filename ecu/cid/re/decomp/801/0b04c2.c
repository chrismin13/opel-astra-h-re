// cxx_vec_delete_default @ ram:000b04c2  (74 bytes)

/* cxx_vec_delete with the standard free function */

void cxx_vec_delete_default(void)

{
  cxx_vec_delete();
  return;
}


/* ---- disassembly ----
ram:000b04c2  addi -0x1c,sp,sp
ram:000b04c6  st.w lp,0x18[sp]
ram:000b04ca  ld.w 0x1c[sp],r11
ram:000b04ce  mov r9,r10
ram:000b04d0  mov 0x0,r9
ram:000b04d2  st.w r28,0x14[sp]
ram:000b04d6  addi 0x14,sp,r28
ram:000b04da  cmp -0x1,r7
ram:000b04dc  bne 0x000b04e6
ram:000b04de  movhi 0x0,gp,r9
ram:000b04e2  ld.w -0x5380[r9],r9
ram:000b04e6  LAB_ram_000b04e6: st.w r10,0x0[sp]
ram:000b04ea  st.w r11,0x4[sp]
ram:000b04ee  st.w r0,0x8[sp]
ram:000b04f2  st.w r0,0xc[sp]
ram:000b04f6  st.w r0,0x10[sp]
ram:000b04fa  jarl 0x000b03a6,lp
ram:000b04fe  ld.w 0x18[sp],lp
ram:000b0502  ld.w 0x14[sp],r28
ram:000b0506  addi 0x1c,sp,sp
ram:000b050a  jmp [lp]
*/
