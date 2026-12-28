// FuBC_dtor @ ram:00071602  (1050 bytes)

/* Destructor */

void FuBC_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &FuBC_vt;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined4 *)(param_1 + 0x1a0) = 0;
    *(undefined4 *)(param_1 + 0xf7c) = 0;
    *(undefined4 *)(param_1 + 0xf80) = 0;
    *(undefined4 *)(param_1 + 0x1c64) = 0;
    *(undefined4 *)(param_1 + 0x1a4) = 0;
    *(undefined **)(param_1 + 0xa0b8) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0xa0bc) = 0;
    *(undefined **)(param_1 + 0x8758) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x875c) = 0;
    cxx_vec_delete_default(param_1 + 0x8208,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x81c8,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(&LAB_ram_00008080 + param_1) = &CWodScreen_vt;
    *(undefined4 *)(&LAB_ram_00008088 + param_1) = 0;
    *(undefined **)(param_1 + 0x7bc8) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x7bcc) = 0;
    cxx_vec_delete_default(param_1 + 0x7678,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x7638,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x74f0) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x74f8) = 0;
    *(undefined **)(param_1 + 0x7040) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x7044) = 0;
    cxx_vec_delete_default(param_1 + 0x6af0,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x6ab0,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x6968) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x6970) = 0;
    *(undefined **)(param_1 + 0x64b8) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x64bc) = 0;
    cxx_vec_delete_default(param_1 + 0x5f68,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x5f28,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x5de0) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x5de8) = 0;
    *(undefined **)(param_1 + 0x5930) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x5934) = 0;
    cxx_vec_delete_default(param_1 + 0x53e0,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x53a0,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x5258) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x5260) = 0;
    *(undefined **)(param_1 + 0x4da8) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x4dac) = 0;
    cxx_vec_delete_default(param_1 + 0x4858,5,0x110,Obj_71afa_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x4818,4,0x10,Obj_71ad8_dtor,0,0);
    *(undefined **)(param_1 + 0x46d0) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x46d8) = 0;
    *(undefined **)(param_1 + 0x3ed4) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3fe4) = 0;
    *(undefined **)(param_1 + 0x3db4) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3ec4) = 0;
    *(undefined **)(param_1 + 0x3c94) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3da4) = 0;
    *(undefined **)(param_1 + 0x3b74) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x3c84) = 0;
    *(undefined **)(param_1 + 0x3a60) = &CBcPopupText_vt;
    *(undefined4 *)(param_1 + 0x3b70) = 0;
    *(undefined **)(param_1 + 0x396c) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x3970) = 0;
    *(undefined **)(param_1 + 0x33ec) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x34fc) = 0;
    *(undefined **)(param_1 + 0x32cc) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x33dc) = 0;
    *(undefined **)(param_1 + 0x31ac) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x32bc) = 0;
    *(undefined **)(param_1 + 0x308c) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0x319c) = 0;
    *(undefined **)(param_1 + 0x2f78) = &CBcPopupText_vt;
    *(undefined4 *)(param_1 + 0x3088) = 0;
    *(undefined **)(param_1 + 0x2e84) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x2e88) = 0;
    *(undefined **)(param_1 + 0x22b4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x22b8) = 0;
    *(undefined **)(param_1 + 0x1c78) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1c7c) = 0;
    *(undefined **)(param_1 + 0x1c6c) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x1c74) = 0;
    cxx_vec_delete_default(param_1 + 0x1b94,3,0x18,Obj_71cec_dtor,0,0);
    *(undefined **)(param_1 + 0xe5c) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 0xf6c) = 0;
    cxx_vec_delete_default(param_1 + 0xb18,1,0x118,Obj_72464_dtor,0,0);
    cxx_vec_delete_default(param_1 + 0x7c0,3,0x110,Obj_71afa_dtor,0,0);
    *(undefined **)(param_1 + 0x6f4) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x6f8) = 0;
    *(undefined **)(param_1 + 0x6e8) = &CWodScreen_vt;
    *(undefined4 *)(param_1 + 0x6f0) = 0;
    *(undefined **)(param_1 + 0x1a8) = &CWodPage_vt;
    *(undefined4 *)(param_1 + 0x1ac) = 0;
    *(undefined **)(param_1 + 0x80) = &CBCFunctionItem_vt;
    *(undefined4 *)(param_1 + 400) = 0;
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
ram:00071602  addi -0x14,sp,sp
ram:00071606  st.w lp,0x10[sp]
ram:0007160a  st.w r28,0xc[sp]
ram:0007160e  st.w r29,0x8[sp]
ram:00071612  mov r6,r29
ram:00071614  mov r7,r28
ram:00071616  cmp r0,r29
ram:00071618  bne 0x0007161e
ram:0007161a  jr 0x00071a0a
ram:0007161e  LAB_ram_0007161e: mov 0xcf3ac,r17
ram:00071624  st.w r17,0x70[r29]
ram:00071628  st.w r0,0x7c[r29]
ram:0007162c  st.w r0,0x1a0[r29]
ram:00071630  st.w r0,0xf7c[r29]
ram:00071634  st.w r0,0xf80[r29]
ram:00071638  st.w r0,0x1c64[r29]
ram:0007163c  st.w r0,0x1a4[r29]
ram:00071640  mov 0xd44f8,r16
ram:00071646  movhi 0x1,r29,r18
ram:0007164a  movea -0x5f48,r18,r18
ram:0007164e  st.w r16,0x0[r18]
ram:00071652  movhi 0x1,r29,r18
ram:00071656  movea -0x5f44,r18,r18
ram:0007165a  st.w r0,0x0[r18]
ram:0007165e  mov 0xd44f8,r15
ram:00071664  movhi 0x1,r29,r18
ram:00071668  movea -0x78a8,r18,r18
ram:0007166c  st.w r15,0x0[r18]
ram:00071670  movhi 0x1,r29,r18
ram:00071674  movea -0x78a4,r18,r18
ram:00071678  st.w r0,0x0[r18]
ram:0007167c  movhi 0x1,r29,r6
ram:00071680  movea -0x7df8,r6,r6
ram:00071684  mov 0x70244,r9
ram:0007168a  st.w r0,0x0[sp]
ram:0007168e  st.w r0,0x4[sp]
ram:00071692  mov 0x5,r7
ram:00071694  movea 0x110,r0,r8
ram:00071698  jarl 0x000af612,lp
ram:0007169c  movhi 0x1,r29,r6
ram:000716a0  movea -0x7e38,r6,r6
ram:000716a4  mov 0x70222,r9
ram:000716aa  st.w r0,0x0[sp]
ram:000716ae  st.w r0,0x4[sp]
ram:000716b2  mov 0x4,r7
ram:000716b4  movea 0x10,r0,r8
ram:000716b8  jarl 0x000af612,lp
ram:000716bc  mov 0xd4588,r14
ram:000716c2  movhi 0x1,r29,r18
ram:000716c6  movea -0x7f80,r18,r18
ram:000716ca  st.w r14,0x0[r18]
ram:000716ce  movhi 0x1,r29,r18
ram:000716d2  movea -0x7f78,r18,r18
ram:000716d6  st.w r0,0x0[r18]
ram:000716da  mov 0xd44f8,r13
ram:000716e0  st.w r13,0x7bc8[r29]
ram:000716e4  st.w r0,0x7bcc[r29]
ram:000716e8  movea 0x7678,r29,r6
ram:000716ec  mov 0x70244,r9
ram:000716f2  st.w r0,0x0[sp]
ram:000716f6  st.w r0,0x4[sp]
ram:000716fa  mov 0x5,r7
ram:000716fc  movea 0x110,r0,r8
ram:00071700  jarl 0x000af612,lp
ram:00071704  movea 0x7638,r29,r6
ram:00071708  mov 0x70222,r9
ram:0007170e  st.w r0,0x0[sp]
ram:00071712  st.w r0,0x4[sp]
ram:00071716  mov 0x4,r7
ram:00071718  movea 0x10,r0,r8
ram:0007171c  jarl 0x000af612,lp
ram:00071720  mov 0xd4588,r12
ram:00071726  st.w r12,0x74f0[r29]
ram:0007172a  st.w r0,0x74f8[r29]
ram:0007172e  mov 0xd44f8,r11
ram:00071734  st.w r11,0x7040[r29]
ram:00071738  st.w r0,0x7044[r29]
ram:0007173c  movea 0x6af0,r29,r6
ram:00071740  mov 0x70244,r9
ram:00071746  st.w r0,0x0[sp]
ram:0007174a  st.w r0,0x4[sp]
ram:0007174e  mov 0x5,r7
ram:00071750  movea 0x110,r0,r8
ram:00071754  jarl 0x000af612,lp
ram:00071758  movea 0x6ab0,r29,r6
ram:0007175c  mov 0x70222,r9
ram:00071762  st.w r0,0x0[sp]
ram:00071766  st.w r0,0x4[sp]
ram:0007176a  mov 0x4,r7
ram:0007176c  movea 0x10,r0,r8
ram:00071770  jarl 0x000af612,lp
ram:00071774  mov 0xd4588,r10
ram:0007177a  st.w r10,0x6968[r29]
ram:0007177e  st.w r0,0x6970[r29]
ram:00071782  mov 0xd44f8,r17
ram:00071788  st.w r17,0x64b8[r29]
ram:0007178c  st.w r0,0x64bc[r29]
ram:00071790  movea 0x5f68,r29,r6
ram:00071794  mov 0x70244,r9
ram:0007179a  st.w r0,0x0[sp]
ram:0007179e  st.w r0,0x4[sp]
ram:000717a2  mov 0x5,r7
ram:000717a4  movea 0x110,r0,r8
ram:000717a8  jarl 0x000af612,lp
ram:000717ac  movea 0x5f28,r29,r6
ram:000717b0  mov 0x70222,r9
ram:000717b6  st.w r0,0x0[sp]
ram:000717ba  st.w r0,0x4[sp]
ram:000717be  mov 0x4,r7
ram:000717c0  movea 0x10,r0,r8
ram:000717c4  jarl 0x000af612,lp
ram:000717c8  mov 0xd4588,r16
ram:000717ce  st.w r16,0x5de0[r29]
ram:000717d2  st.w r0,0x5de8[r29]
ram:000717d6  mov 0xd44f8,r15
ram:000717dc  st.w r15,0x5930[r29]
ram:000717e0  st.w r0,0x5934[r29]
ram:000717e4  movea 0x53e0,r29,r6
ram:000717e8  mov 0x70244,r9
ram:000717ee  st.w r0,0x0[sp]
ram:000717f2  st.w r0,0x4[sp]
ram:000717f6  mov 0x5,r7
ram:000717f8  movea 0x110,r0,r8
ram:000717fc  jarl 0x000af612,lp
ram:00071800  movea 0x53a0,r29,r6
ram:00071804  mov 0x70222,r9
ram:0007180a  st.w r0,0x0[sp]
ram:0007180e  st.w r0,0x4[sp]
ram:00071812  mov 0x4,r7
ram:00071814  movea 0x10,r0,r8
ram:00071818  jarl 0x000af612,lp
ram:0007181c  mov 0xd4588,r14
ram:00071822  st.w r14,0x5258[r29]
ram:00071826  st.w r0,0x5260[r29]
ram:0007182a  mov 0xd44f8,r13
ram:00071830  st.w r13,0x4da8[r29]
ram:00071834  st.w r0,0x4dac[r29]
ram:00071838  movea 0x4858,r29,r6
ram:0007183c  mov 0x70244,r9
ram:00071842  st.w r0,0x0[sp]
ram:00071846  st.w r0,0x4[sp]
ram:0007184a  mov 0x5,r7
ram:0007184c  movea 0x110,r0,r8
ram:00071850  jarl 0x000af612,lp
ram:00071854  movea 0x4818,r29,r6
ram:00071858  mov 0x70222,r9
ram:0007185e  st.w r0,0x0[sp]
ram:00071862  st.w r0,0x4[sp]
ram:00071866  mov 0x4,r7
ram:00071868  movea 0x10,r0,r8
ram:0007186c  jarl 0x000af612,lp
ram:00071870  mov 0xd4588,r12
ram:00071876  st.w r12,0x46d0[r29]
ram:0007187a  st.w r0,0x46d8[r29]
ram:0007187e  mov 0xd0818,r11
ram:00071884  st.w r11,0x3ed4[r29]
ram:00071888  st.w r0,0x3fe4[r29]
ram:0007188c  mov 0xd0818,r10
ram:00071892  st.w r10,0x3db4[r29]
ram:00071896  st.w r0,0x3ec4[r29]
ram:0007189a  mov 0xd0818,r17
ram:000718a0  st.w r17,0x3c94[r29]
ram:000718a4  st.w r0,0x3da4[r29]
ram:000718a8  mov 0xd0818,r16
ram:000718ae  st.w r16,0x3b74[r29]
ram:000718b2  st.w r0,0x3c84[r29]
ram:000718b6  mov 0xceed8,r15
ram:000718bc  st.w r15,0x3a60[r29]
ram:000718c0  st.w r0,0x3b70[r29]
ram:000718c4  mov 0xd44f8,r14
ram:000718ca  st.w r14,0x396c[r29]
ram:000718ce  st.w r0,0x3970[r29]
ram:000718d2  mov 0xd0818,r13
ram:000718d8  st.w r13,0x33ec[r29]
ram:000718dc  st.w r0,0x34fc[r29]
ram:000718e0  mov 0xd0818,r12
ram:000718e6  st.w r12,0x32cc[r29]
ram:000718ea  st.w r0,0x33dc[r29]
ram:000718ee  mov 0xd0818,r11
ram:000718f4  st.w r11,0x31ac[r29]
ram:000718f8  st.w r0,0x32bc[r29]
ram:000718fc  mov 0xd0818,r10
ram:00071902  st.w r10,0x308c[r29]
ram:00071906  st.w r0,0x319c[r29]
ram:0007190a  mov 0xceed8,r17
ram:00071910  st.w r17,0x2f78[r29]
ram:00071914  st.w r0,0x3088[r29]
ram:00071918  mov 0xd44f8,r16
ram:0007191e  st.w r16,0x2e84[r29]
ram:00071922  st.w r0,0x2e88[r29]
ram:00071926  mov 0xd44f8,r15
ram:0007192c  st.w r15,0x22b4[r29]
ram:00071930  st.w r0,0x22b8[r29]
ram:00071934  mov 0xd44f8,r14
ram:0007193a  st.w r14,0x1c78[r29]
ram:0007193e  st.w r0,0x1c7c[r29]
ram:00071942  mov 0xd4588,r13
ram:00071948  st.w r13,0x1c6c[r29]
ram:0007194c  st.w r0,0x1c74[r29]
ram:00071950  movea 0x1b94,r29,r6
ram:00071954  mov 0x70436,r9
ram:0007195a  st.w r0,0x0[sp]
ram:0007195e  st.w r0,0x4[sp]
ram:00071962  mov 0x3,r7
ram:00071964  movea 0x18,r0,r8
ram:00071968  jarl 0x000af612,lp
ram:0007196c  mov 0xd0818,r12
ram:00071972  st.w r12,0xe5c[r29]
ram:00071976  st.w r0,0xf6c[r29]
ram:0007197a  movea 0xb18,r29,r6
ram:0007197e  mov 0x70bae,r9
ram:00071984  st.w r0,0x0[sp]
ram:00071988  st.w r0,0x4[sp]
ram:0007198c  mov 0x1,r7
ram:0007198e  movea 0x118,r0,r8
ram:00071992  jarl 0x000af612,lp
ram:00071996  movea 0x7c0,r29,r6
ram:0007199a  mov 0x70244,r9
ram:000719a0  st.w r0,0x0[sp]
ram:000719a4  st.w r0,0x4[sp]
ram:000719a8  mov 0x3,r7
ram:000719aa  movea 0x110,r0,r8
ram:000719ae  jarl 0x000af612,lp
ram:000719b2  mov 0xd44f8,r11
ram:000719b8  st.w r11,0x6f4[r29]
ram:000719bc  st.w r0,0x6f8[r29]
ram:000719c0  mov 0xd4588,r10
ram:000719c6  st.w r10,0x6e8[r29]
ram:000719ca  st.w r0,0x6f0[r29]
ram:000719ce  mov 0xd44f8,r17
ram:000719d4  st.w r17,0x1a8[r29]
ram:000719d8  st.w r0,0x1ac[r29]
ram:000719dc  mov 0xd0818,r16
ram:000719e2  st.w r16,0x80[r29]
ram:000719e6  st.w r0,0x190[r29]
ram:000719ea  mov 0xd47b4,r15
ram:000719f0  st.w r15,0x70[r29]
ram:000719f4  st.w r0,0x60[r29]
ram:000719f8  st.w r0,0x64[r29]
ram:000719fc  andi 0x1,r28,r14
ram:00071a00  cmp r0,r14
ram:00071a02  be 0x00071a0a
ram:00071a04  mov r29,r6
ram:00071a06  jarl 0x000afd6e,lp
ram:00071a0a  LAB_ram_00071a0a: ld.w 0x10[sp],lp
ram:00071a0e  ld.w 0x8[sp],r29
ram:00071a12  ld.w 0xc[sp],r28
ram:00071a16  addi 0x14,sp,sp
ram:00071a1a  jmp [lp]
*/
