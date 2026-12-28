// FuBC_dtor @ ram:00071996  (1068 bytes)

/* Destructor */

void FuBC_dtor(int param_1,uint param_2)

{
  char *pcVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &FuBC_vt;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x2c4) = 0;
    *(undefined4 *)(param_1 + 0x10a0) = 0;
    *(undefined4 *)(param_1 + 0x10a4) = 0;
    *(undefined4 *)(param_1 + 0x1e30) = 0;
    *(undefined4 *)(param_1 + 0x2c8) = 0;
    *(undefined **)(param_1 + 0xa8b4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0xa8b8) = 0;
    *(undefined **)(s_storedCs___x_startAddr___x_endAd_ram_0000891c + param_1 + 8) = &CWodPage_vt;
    pcVar1 = s_storedCs___x_startAddr___x_endAd_ram_0000891c + param_1 + 0xc;
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    cxx_vec_delete_default(param_1 + 0x83d4,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x8394,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(&LAB_ram_0000824c + param_1) = &CWodScreen_vt;
    *(undefined4 *)(&LAB_ram_00008254 + param_1) = 0;
    *(undefined **)(param_1 + 0x7d94) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x7d98) = 0;
    cxx_vec_delete_default(param_1 + 0x7844,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x7804,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x76bc) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x76c4) = 0;
    *(undefined **)(param_1 + 0x720c) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x7210) = 0;
    cxx_vec_delete_default(param_1 + 0x6cbc,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x6c7c,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x6b34) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x6b3c) = 0;
    *(undefined **)(param_1 + 0x6684) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x6688) = 0;
    cxx_vec_delete_default(param_1 + 0x6134,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x60f4,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x5fac) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x5fb4) = 0;
    *(undefined **)(param_1 + 0x5afc) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x5b00) = 0;
    cxx_vec_delete_default(param_1 + 0x55ac,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x556c,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x5424) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x542c) = 0;
    *(undefined **)(param_1 + 0x4f74) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x4f78) = 0;
    cxx_vec_delete_default(param_1 + 0x4a24,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x49e4,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x489c) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x48a4) = 0;
    *(undefined **)(param_1 + 0x40a0) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x41b0) = 0;
    *(undefined **)(param_1 + 0x3f80) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x4090) = 0;
    *(undefined **)(param_1 + 0x3e60) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3f70) = 0;
    *(undefined **)(param_1 + 0x3d40) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3e50) = 0;
    *(undefined **)(param_1 + 0x3c2c) = &CBcPopupText_vt;
    *(undefined4 *)(param_1 + 0x3d3c) = 0;
    *(undefined **)(param_1 + 0x3b38) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x3b3c) = 0;
    *(undefined **)(param_1 + 0x35b8) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x36c8) = 0;
    *(undefined **)(param_1 + 0x3498) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x35a8) = 0;
    *(undefined **)(param_1 + 0x3378) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3488) = 0;
    *(undefined **)(param_1 + 0x3258) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3368) = 0;
    *(undefined **)(param_1 + 0x3144) = &CBcPopupText_vt;
    *(undefined4 *)(param_1 + 0x3254) = 0;
    *(undefined **)(param_1 + 0x3050) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x3054) = 0;
    *(undefined **)(param_1 + 0x2480) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x2484) = 0;
    *(undefined **)(param_1 + 0x1e44) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1e48) = 0;
    *(undefined **)(param_1 + 0x1e38) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x1e40) = 0;
    cxx_vec_delete_default(param_1 + 0x1d60,3,0x18,Obj_71cec_dtor,0,0);
    *(undefined **)(param_1 + 0xf80) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x1090) = 0;
    cxx_vec_delete_default(param_1 + 0xc3c,1,0x118,Obj_72464_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x8e4,3,0x110,Obj_71afa_dtor,0,0);
    *(undefined **)(param_1 + 0x818) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x81c) = 0;
    *(undefined **)(param_1 + 0x80c) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x814) = 0;
    *(undefined **)(param_1 + 0x2cc) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x2d0) = 0;
    *(undefined **)(param_1 + 0x1a4) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x2b4) = 0;
    *(undefined **)(param_1 + 0x84) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x194) = 0;
    *(undefined **)(param_1 + 0x70) = &CFuBase_vt;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00071996  addi -0x14,sp,sp
ram:0007199a  st.w lp,0x10[sp]
ram:0007199e  st.w r28,0xc[sp]
ram:000719a2  st.w r29,0x8[sp]
ram:000719a6  mov r6,r29
ram:000719a8  mov r7,r28
ram:000719aa  cmp r0,r29
ram:000719ac  bne 0x000719b2
ram:000719ae  jr 0x00071db0
ram:000719b2  LAB_ram_000719b2: mov 0xd0400,r17
ram:000719b8  st.w r17,0x70[r29]
ram:000719bc  st.w r0,0x7c[r29]
ram:000719c0  st.w r0,0x80[r29]
ram:000719c4  st.w r0,0x2c4[r29]
ram:000719c8  st.w r0,0x10a0[r29]
ram:000719cc  st.w r0,0x10a4[r29]
ram:000719d0  st.w r0,0x1e30[r29]
ram:000719d4  st.w r0,0x2c8[r29]
ram:000719d8  mov 0xd5688,r16
ram:000719de  movhi 0x1,r29,r18
ram:000719e2  movea -0x574c,r18,r18
ram:000719e6  st.w r16,0x0[r18]
ram:000719ea  movhi 0x1,r29,r18
ram:000719ee  movea -0x5748,r18,r18
ram:000719f2  st.w r0,0x0[r18]
ram:000719f6  mov 0xd5688,r15
ram:000719fc  movhi 0x1,r29,r18
ram:00071a00  movea -0x76dc,r18,r18
ram:00071a04  st.w r15,0x0[r18]
ram:00071a08  movhi 0x1,r29,r18
ram:00071a0c  movea -0x76d8,r18,r18
ram:00071a10  st.w r0,0x0[r18]
ram:00071a14  movhi 0x1,r29,r6
ram:00071a18  movea -0x7c2c,r6,r6
ram:00071a1c  mov 0x703e8,r9
ram:00071a22  st.w r0,0x0[sp]
ram:00071a26  st.w r0,0x4[sp]
ram:00071a2a  mov 0x5,r7
ram:00071a2c  movea 0x110,r0,r8
ram:00071a30  jarl 0x000b04c2,lp
ram:00071a34  movhi 0x1,r29,r6
ram:00071a38  movea -0x7c6c,r6,r6
ram:00071a3c  mov 0x703c6,r9
ram:00071a42  st.w r0,0x0[sp]
ram:00071a46  st.w r0,0x4[sp]
ram:00071a4a  mov 0x4,r7
ram:00071a4c  movea 0x10,r0,r8
ram:00071a50  jarl 0x000b04c2,lp
ram:00071a54  mov 0xd5718,r14
ram:00071a5a  movhi 0x1,r29,r18
ram:00071a5e  movea -0x7db4,r18,r18
ram:00071a62  st.w r14,0x0[r18]
ram:00071a66  movhi 0x1,r29,r18
ram:00071a6a  movea -0x7dac,r18,r18
ram:00071a6e  st.w r0,0x0[r18]
ram:00071a72  mov 0xd5688,r13
ram:00071a78  st.w r13,0x7d94[r29]
ram:00071a7c  st.w r0,0x7d98[r29]
ram:00071a80  movea 0x7844,r29,r6
ram:00071a84  mov 0x703e8,r9
ram:00071a8a  st.w r0,0x0[sp]
ram:00071a8e  st.w r0,0x4[sp]
ram:00071a92  mov 0x5,r7
ram:00071a94  movea 0x110,r0,r8
ram:00071a98  jarl 0x000b04c2,lp
ram:00071a9c  movea 0x7804,r29,r6
ram:00071aa0  mov 0x703c6,r9
ram:00071aa6  st.w r0,0x0[sp]
ram:00071aaa  st.w r0,0x4[sp]
ram:00071aae  mov 0x4,r7
ram:00071ab0  movea 0x10,r0,r8
ram:00071ab4  jarl 0x000b04c2,lp
ram:00071ab8  mov 0xd5718,r12
ram:00071abe  st.w r12,0x76bc[r29]
ram:00071ac2  st.w r0,0x76c4[r29]
ram:00071ac6  mov 0xd5688,r11
ram:00071acc  st.w r11,0x720c[r29]
ram:00071ad0  st.w r0,0x7210[r29]
ram:00071ad4  movea 0x6cbc,r29,r6
ram:00071ad8  mov 0x703e8,r9
ram:00071ade  st.w r0,0x0[sp]
ram:00071ae2  st.w r0,0x4[sp]
ram:00071ae6  mov 0x5,r7
ram:00071ae8  movea 0x110,r0,r8
ram:00071aec  jarl 0x000b04c2,lp
ram:00071af0  movea 0x6c7c,r29,r6
ram:00071af4  mov 0x703c6,r9
ram:00071afa  st.w r0,0x0[sp]
ram:00071afe  st.w r0,0x4[sp]
ram:00071b02  mov 0x4,r7
ram:00071b04  movea 0x10,r0,r8
ram:00071b08  jarl 0x000b04c2,lp
ram:00071b0c  mov 0xd5718,r10
ram:00071b12  st.w r10,0x6b34[r29]
ram:00071b16  st.w r0,0x6b3c[r29]
ram:00071b1a  mov 0xd5688,r17
ram:00071b20  st.w r17,0x6684[r29]
ram:00071b24  st.w r0,0x6688[r29]
ram:00071b28  movea 0x6134,r29,r6
ram:00071b2c  mov 0x703e8,r9
ram:00071b32  st.w r0,0x0[sp]
ram:00071b36  st.w r0,0x4[sp]
ram:00071b3a  mov 0x5,r7
ram:00071b3c  movea 0x110,r0,r8
ram:00071b40  jarl 0x000b04c2,lp
ram:00071b44  movea 0x60f4,r29,r6
ram:00071b48  mov 0x703c6,r9
ram:00071b4e  st.w r0,0x0[sp]
ram:00071b52  st.w r0,0x4[sp]
ram:00071b56  mov 0x4,r7
ram:00071b58  movea 0x10,r0,r8
ram:00071b5c  jarl 0x000b04c2,lp
ram:00071b60  mov 0xd5718,r16
ram:00071b66  st.w r16,0x5fac[r29]
ram:00071b6a  st.w r0,0x5fb4[r29]
ram:00071b6e  mov 0xd5688,r15
ram:00071b74  st.w r15,0x5afc[r29]
ram:00071b78  st.w r0,0x5b00[r29]
ram:00071b7c  movea 0x55ac,r29,r6
ram:00071b80  mov 0x703e8,r9
ram:00071b86  st.w r0,0x0[sp]
ram:00071b8a  st.w r0,0x4[sp]
ram:00071b8e  mov 0x5,r7
ram:00071b90  movea 0x110,r0,r8
ram:00071b94  jarl 0x000b04c2,lp
ram:00071b98  movea 0x556c,r29,r6
ram:00071b9c  mov 0x703c6,r9
ram:00071ba2  st.w r0,0x0[sp]
ram:00071ba6  st.w r0,0x4[sp]
ram:00071baa  mov 0x4,r7
ram:00071bac  movea 0x10,r0,r8
ram:00071bb0  jarl 0x000b04c2,lp
ram:00071bb4  mov 0xd5718,r14
ram:00071bba  st.w r14,0x5424[r29]
ram:00071bbe  st.w r0,0x542c[r29]
ram:00071bc2  mov 0xd5688,r13
ram:00071bc8  st.w r13,0x4f74[r29]
ram:00071bcc  st.w r0,0x4f78[r29]
ram:00071bd0  movea 0x4a24,r29,r6
ram:00071bd4  mov 0x703e8,r9
ram:00071bda  st.w r0,0x0[sp]
ram:00071bde  st.w r0,0x4[sp]
ram:00071be2  mov 0x5,r7
ram:00071be4  movea 0x110,r0,r8
ram:00071be8  jarl 0x000b04c2,lp
ram:00071bec  movea 0x49e4,r29,r6
ram:00071bf0  mov 0x703c6,r9
ram:00071bf6  st.w r0,0x0[sp]
ram:00071bfa  st.w r0,0x4[sp]
ram:00071bfe  mov 0x4,r7
ram:00071c00  movea 0x10,r0,r8
ram:00071c04  jarl 0x000b04c2,lp
ram:00071c08  mov 0xd5718,r12
ram:00071c0e  st.w r12,0x489c[r29]
ram:00071c12  st.w r0,0x48a4[r29]
ram:00071c16  mov 0xd186c,r11
ram:00071c1c  st.w r11,0x40a0[r29]
ram:00071c20  st.w r0,0x41b0[r29]
ram:00071c24  mov 0xd186c,r10
ram:00071c2a  st.w r10,0x3f80[r29]
ram:00071c2e  st.w r0,0x4090[r29]
ram:00071c32  mov 0xd186c,r17
ram:00071c38  st.w r17,0x3e60[r29]
ram:00071c3c  st.w r0,0x3f70[r29]
ram:00071c40  mov 0xd186c,r16
ram:00071c46  st.w r16,0x3d40[r29]
ram:00071c4a  st.w r0,0x3e50[r29]
ram:00071c4e  mov 0xcfef8,r15
ram:00071c54  st.w r15,0x3c2c[r29]
ram:00071c58  st.w r0,0x3d3c[r29]
ram:00071c5c  mov 0xd5688,r14
ram:00071c62  st.w r14,0x3b38[r29]
ram:00071c66  st.w r0,0x3b3c[r29]
ram:00071c6a  mov 0xd186c,r13
ram:00071c70  st.w r13,0x35b8[r29]
ram:00071c74  st.w r0,0x36c8[r29]
ram:00071c78  mov 0xd186c,r12
ram:00071c7e  st.w r12,0x3498[r29]
ram:00071c82  st.w r0,0x35a8[r29]
ram:00071c86  mov 0xd186c,r11
ram:00071c8c  st.w r11,0x3378[r29]
ram:00071c90  st.w r0,0x3488[r29]
ram:00071c94  mov 0xd186c,r10
ram:00071c9a  st.w r10,0x3258[r29]
ram:00071c9e  st.w r0,0x3368[r29]
ram:00071ca2  mov 0xcfef8,r17
ram:00071ca8  st.w r17,0x3144[r29]
ram:00071cac  st.w r0,0x3254[r29]
ram:00071cb0  mov 0xd5688,r16
ram:00071cb6  st.w r16,0x3050[r29]
ram:00071cba  st.w r0,0x3054[r29]
ram:00071cbe  mov 0xd5688,r15
ram:00071cc4  st.w r15,0x2480[r29]
ram:00071cc8  st.w r0,0x2484[r29]
ram:00071ccc  mov 0xd5688,r14
ram:00071cd2  st.w r14,0x1e44[r29]
ram:00071cd6  st.w r0,0x1e48[r29]
ram:00071cda  mov 0xd5718,r13
ram:00071ce0  st.w r13,0x1e38[r29]
ram:00071ce4  st.w r0,0x1e40[r29]
ram:00071ce8  movea 0x1d60,r29,r6
ram:00071cec  mov 0x705da,r9
ram:00071cf2  st.w r0,0x0[sp]
ram:00071cf6  st.w r0,0x4[sp]
ram:00071cfa  mov 0x3,r7
ram:00071cfc  movea 0x18,r0,r8
ram:00071d00  jarl 0x000b04c2,lp
ram:00071d04  mov 0xd186c,r12
ram:00071d0a  st.w r12,0xf80[r29]
ram:00071d0e  st.w r0,0x1090[r29]
ram:00071d12  movea 0xc3c,r29,r6
ram:00071d16  mov 0x70d52,r9
ram:00071d1c  st.w r0,0x0[sp]
ram:00071d20  st.w r0,0x4[sp]
ram:00071d24  mov 0x1,r7
ram:00071d26  movea 0x118,r0,r8
ram:00071d2a  jarl 0x000b04c2,lp
ram:00071d2e  movea 0x8e4,r29,r6
ram:00071d32  mov 0x703e8,r9
ram:00071d38  st.w r0,0x0[sp]
ram:00071d3c  st.w r0,0x4[sp]
ram:00071d40  mov 0x3,r7
ram:00071d42  movea 0x110,r0,r8
ram:00071d46  jarl 0x000b04c2,lp
ram:00071d4a  mov 0xd5688,r11
ram:00071d50  st.w r11,0x818[r29]
ram:00071d54  st.w r0,0x81c[r29]
ram:00071d58  mov 0xd5718,r10
ram:00071d5e  st.w r10,0x80c[r29]
ram:00071d62  st.w r0,0x814[r29]
ram:00071d66  mov 0xd5688,r17
ram:00071d6c  st.w r17,0x2cc[r29]
ram:00071d70  st.w r0,0x2d0[r29]
ram:00071d74  mov 0xd186c,r16
ram:00071d7a  st.w r16,0x1a4[r29]
ram:00071d7e  st.w r0,0x2b4[r29]
ram:00071d82  mov 0xd186c,r15
ram:00071d88  st.w r15,0x84[r29]
ram:00071d8c  st.w r0,0x194[r29]
ram:00071d90  mov 0xd5944,r14
ram:00071d96  st.w r14,0x70[r29]
ram:00071d9a  st.w r0,0x60[r29]
ram:00071d9e  st.w r0,0x64[r29]
ram:00071da2  andi 0x1,r28,r13
ram:00071da6  cmp r0,r13
ram:00071da8  be 0x00071db0
ram:00071daa  mov r29,r6
ram:00071dac  jarl 0x000b0c1e,lp
ram:00071db0  LAB_ram_00071db0: ld.w 0x10[sp],lp
ram:00071db4  ld.w 0x8[sp],r29
ram:00071db8  ld.w 0xc[sp],r28
ram:00071dbc  addi 0x14,sp,sp
ram:00071dc0  jmp [lp]
*/
