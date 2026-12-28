// cxx_vec_new_variant_3 @ ram:000af9fc  (112 bytes)

/* Argument variant of cxx_vec_new */

void cxx_vec_new_variant_3
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int unaff_gp;
  
  cxx_vec_new(0,param_1,param_2,*(undefined4 *)(unaff_gp + -0x5380),0,param_3,param_4,param_5,
              param_6,param_7,1);
  return;
}


/* ---- disassembly ----
ram:000af9fc  addi -0x2c,sp,sp
ram:000afa00  st.w lp,0x28[sp]
ram:000afa04  st.w r28,0x24[sp]
ram:000afa08  addi 0x24,sp,r28
ram:000afa0c  mov r7,r10
ram:000afa0e  mov r6,r7
ram:000afa10  mov 0x0,r6
ram:000afa12  ld.w 0x2c[sp],lp
ram:000afa16  st.w r29,0x1c[sp]
ram:000afa1a  mov r9,r12
ram:000afa1c  movhi 0x0,gp,r9
ram:000afa20  st.w r27,0x20[sp]
ram:000afa24  ld.w -0x5380[r9],r9
ram:000afa28  st.w r0,0x0[sp]
ram:000afa2c  ld.w 0x30[sp],r29
ram:000afa30  mov r8,r11
ram:000afa32  st.w r11,0x4[sp]
ram:000afa36  ld.w 0x34[sp],r27
ram:000afa3a  st.w r12,0x8[sp]
ram:000afa3e  st.w lp,0xc[sp]
ram:000afa42  st.w r29,0x10[sp]
ram:000afa46  st.w r27,0x14[sp]
ram:000afa4a  mov r10,r8
ram:000afa4c  mov 0x1,r10
ram:000afa4e  st.w r10,0x18[sp]
ram:000afa52  jarl 0x000af706,lp
ram:000afa56  ld.w 0x20[sp],r27
ram:000afa5a  ld.w 0x1c[sp],r29
ram:000afa5e  ld.w 0x28[sp],lp
ram:000afa62  ld.w 0x24[sp],r28
ram:000afa66  addi 0x2c,sp,sp
ram:000afa6a  jmp [lp]
*/
