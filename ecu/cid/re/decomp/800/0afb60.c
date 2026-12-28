// cxx_vec_new_variant_7 @ ram:000afb60  (110 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_7
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int unaff_gp;
  
  cxx_vec_new(0,param_1,param_2,*(undefined4 *)(unaff_gp + -0x5380),0,param_3,param_4,param_5,
              param_6,param_7,0);
  return;
}


/* ---- disassembly ----
ram:000afb60  addi -0x2c,sp,sp
ram:000afb64  st.w lp,0x28[sp]
ram:000afb68  st.w r28,0x24[sp]
ram:000afb6c  addi 0x24,sp,r28
ram:000afb70  mov r7,r10
ram:000afb72  mov r8,r11
ram:000afb74  mov r10,r8
ram:000afb76  mov r6,r7
ram:000afb78  mov 0x0,r6
ram:000afb7a  ld.w 0x2c[sp],lp
ram:000afb7e  st.w r29,0x1c[sp]
ram:000afb82  mov r9,r12
ram:000afb84  movhi 0x0,gp,r9
ram:000afb88  st.w r27,0x20[sp]
ram:000afb8c  ld.w -0x5380[r9],r9
ram:000afb90  st.w r0,0x0[sp]
ram:000afb94  ld.w 0x30[sp],r29
ram:000afb98  st.w r11,0x4[sp]
ram:000afb9c  ld.w 0x34[sp],r27
ram:000afba0  st.w r12,0x8[sp]
ram:000afba4  st.w lp,0xc[sp]
ram:000afba8  st.w r29,0x10[sp]
ram:000afbac  st.w r27,0x14[sp]
ram:000afbb0  st.w r0,0x18[sp]
ram:000afbb4  jarl 0x000af706,lp
ram:000afbb8  ld.w 0x24[sp],r28
ram:000afbbc  ld.w 0x28[sp],lp
ram:000afbc0  ld.w 0x1c[sp],r29
ram:000afbc4  ld.w 0x20[sp],r27
ram:000afbc8  addi 0x2c,sp,sp
ram:000afbcc  jmp [lp]
*/
