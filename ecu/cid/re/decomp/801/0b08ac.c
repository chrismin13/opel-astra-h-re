// cxx_vec_new_variant_3 @ ram:000b08ac  (112 bytes)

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
ram:000b08ac  addi -0x2c,sp,sp
ram:000b08b0  st.w lp,0x28[sp]
ram:000b08b4  st.w r28,0x24[sp]
ram:000b08b8  addi 0x24,sp,r28
ram:000b08bc  mov r7,r10
ram:000b08be  mov r6,r7
ram:000b08c0  mov 0x0,r6
ram:000b08c2  ld.w 0x2c[sp],lp
ram:000b08c6  st.w r29,0x1c[sp]
ram:000b08ca  mov r9,r12
ram:000b08cc  movhi 0x0,gp,r9
ram:000b08d0  st.w r27,0x20[sp]
ram:000b08d4  ld.w -0x5380[r9],r9
ram:000b08d8  st.w r0,0x0[sp]
ram:000b08dc  ld.w 0x30[sp],r29
ram:000b08e0  mov r8,r11
ram:000b08e2  st.w r11,0x4[sp]
ram:000b08e6  ld.w 0x34[sp],r27
ram:000b08ea  st.w r12,0x8[sp]
ram:000b08ee  st.w lp,0xc[sp]
ram:000b08f2  st.w r29,0x10[sp]
ram:000b08f6  st.w r27,0x14[sp]
ram:000b08fa  mov r10,r8
ram:000b08fc  mov 0x1,r10
ram:000b08fe  st.w r10,0x18[sp]
ram:000b0902  jarl 0x000b05b6,lp
ram:000b0906  ld.w 0x20[sp],r27
ram:000b090a  ld.w 0x1c[sp],r29
ram:000b090e  ld.w 0x28[sp],lp
ram:000b0912  ld.w 0x24[sp],r28
ram:000b0916  addi 0x2c,sp,sp
ram:000b091a  jmp [lp]
*/
