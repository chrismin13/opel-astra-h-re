// cxx_vec_new_variant_7 @ ram:000b0a10  (110 bytes)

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
ram:000b0a10  addi -0x2c,sp,sp
ram:000b0a14  st.w lp,0x28[sp]
ram:000b0a18  st.w r28,0x24[sp]
ram:000b0a1c  addi 0x24,sp,r28
ram:000b0a20  mov r7,r10
ram:000b0a22  mov r8,r11
ram:000b0a24  mov r10,r8
ram:000b0a26  mov r6,r7
ram:000b0a28  mov 0x0,r6
ram:000b0a2a  ld.w 0x2c[sp],lp
ram:000b0a2e  st.w r29,0x1c[sp]
ram:000b0a32  mov r9,r12
ram:000b0a34  movhi 0x0,gp,r9
ram:000b0a38  st.w r27,0x20[sp]
ram:000b0a3c  ld.w -0x5380[r9],r9
ram:000b0a40  st.w r0,0x0[sp]
ram:000b0a44  ld.w 0x30[sp],r29
ram:000b0a48  st.w r11,0x4[sp]
ram:000b0a4c  ld.w 0x34[sp],r27
ram:000b0a50  st.w r12,0x8[sp]
ram:000b0a54  st.w lp,0xc[sp]
ram:000b0a58  st.w r29,0x10[sp]
ram:000b0a5c  st.w r27,0x14[sp]
ram:000b0a60  st.w r0,0x18[sp]
ram:000b0a64  jarl 0x000b05b6,lp
ram:000b0a68  ld.w 0x24[sp],r28
ram:000b0a6c  ld.w 0x28[sp],lp
ram:000b0a70  ld.w 0x1c[sp],r29
ram:000b0a74  ld.w 0x20[sp],r27
ram:000b0a78  addi 0x2c,sp,sp
ram:000b0a7c  jmp [lp]
*/
