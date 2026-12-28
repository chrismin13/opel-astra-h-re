// CMainPage_ctor @ ram:00093dd6  (744 bytes)

/* Six items: outside temperature, four climate items, time; inferred: read in the code, not tried
   in the emulator */

undefined4 * CMainPage_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0xec), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CMainPageItem_vt;
    *param_1 = &CWodPage_vt;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &CMainPage_vt;
    param_1[0x23] = &CMainPageItem_vt;
    param_1[0x23] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &CMainPageItem_vt;
    param_1[0x27] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &CMainPageItem_vt;
    param_1[0x2b] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &CMainPageItem_vt;
    param_1[0x2f] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    param_1[0x33] = &CMainPageItem_vt;
    param_1[0x33] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    *(undefined2 *)((int)param_1 + 0xd2) = 0;
    *(undefined1 *)(param_1 + 0x35) = 1;
    param_1[0x33] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    param_1[0x37] = &CMainPageItem_vt;
    param_1[0x37] = &CWodItem_vt;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    *(undefined2 *)((int)param_1 + 0xe2) = 0;
    *(undefined1 *)(param_1 + 0x39) = 1;
    param_1[0x37] = &CWodRawItem_vt;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined1 *)(param_1 + 0x24) = 1;
    CWodItem_SetAttribute(param_1 + 0x23,0);
    CWodItem_SetTwoBytesA(param_1 + 0x23,4,0x22);
    *(undefined1 *)(param_1 + 0x28) = 2;
    CWodItem_SetAttribute(param_1 + 0x27,0);
    CWodItem_SetTwoBytesA(param_1 + 0x27,10,0x23);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    CWodItem_SetAttribute(param_1 + 0x2b,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2b,10,0x24);
    *(undefined1 *)(param_1 + 0x30) = 4;
    CWodItem_SetAttribute(param_1 + 0x2f,0);
    CWodItem_SetTwoBytesA(param_1 + 0x2f,10,0x25);
    *(undefined1 *)(param_1 + 0x34) = 5;
    CWodItem_SetAttribute(param_1 + 0x33,0);
    CWodItem_SetTwoBytesA(param_1 + 0x33,10,0x26);
    *(undefined1 *)(param_1 + 0x38) = 6;
    CWodItem_SetAttribute(param_1 + 0x37,0);
    CWodItem_SetTwoBytesA(param_1 + 0x37,0xc,0x20);
    CWodPage_AddItem(param_1,param_1 + 0x23);
    CWodPage_AddItem(param_1,param_1 + 0x27);
    CWodPage_AddItem(param_1,param_1 + 0x2b);
    CWodPage_AddItem(param_1,param_1 + 0x2f);
    CWodPage_AddItem(param_1,param_1 + 0x33);
    CWodPage_AddItem(param_1,param_1 + 0x37);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00093dd6  add -0x8,sp
ram:00093dd8  st.w lp,0x4[sp]
ram:00093ddc  st.w r29,0x0[sp]
ram:00093de0  mov r6,r29
ram:00093de2  cmp r0,r29
ram:00093de4  bne 0x00093dfa
ram:00093de6  movea 0xec,r0,r6
ram:00093dea  jarl 0x000b0a9c,lp
ram:00093dee  mov r10,r11
ram:00093df0  mov r11,r29
ram:00093df2  cmp r0,r29
ram:00093df4  bne 0x00093dfa
ram:00093df6  jr 0x000940ae
ram:00093dfa  LAB_ram_00093dfa: mov 0xd63cc,r17
ram:00093e00  st.w r17,0x0[r29]
ram:00093e04  mov 0xd5688,r16
ram:00093e0a  st.w r16,0x0[r29]
ram:00093e0e  st.w r0,0x4[r29]
ram:00093e12  st.b r0,0x8[r29]
ram:00093e16  mov 0x1,r15
ram:00093e18  st.b r15,0x9[r29]
ram:00093e1c  st.b r0,0xa[r29]
ram:00093e20  st.b r0,0xb[r29]
ram:00093e24  st.b r0,0xc[r29]
ram:00093e28  st.b r0,0xd[r29]
ram:00093e2c  st.b r0,0xe[r29]
ram:00093e30  st.h r0,0x10[r29]
ram:00093e34  mov 0xd63e4,r14
ram:00093e3a  st.w r14,0x0[r29]
ram:00093e3e  mov 0xd63cc,r13
ram:00093e44  st.w r13,0x8c[r29]
ram:00093e48  mov 0xd5440,r12
ram:00093e4e  st.w r12,0x8c[r29]
ram:00093e52  st.b r0,0x90[r29]
ram:00093e56  st.b r0,0x91[r29]
ram:00093e5a  st.h r0,0x92[r29]
ram:00093e5e  mov 0x1,r11
ram:00093e60  st.b r11,0x94[r29]
ram:00093e64  mov 0xd5480,r10
ram:00093e6a  st.w r10,0x8c[r29]
ram:00093e6e  st.b r0,0x98[r29]
ram:00093e72  movea 0x98,r29,r16
ram:00093e76  addi 0x1,r16,r17
ram:00093e7a  st.b r0,0x0[r17]
ram:00093e7e  mov 0xd63cc,r15
ram:00093e84  st.w r15,0x9c[r29]
ram:00093e88  mov 0xd5440,r14
ram:00093e8e  st.w r14,0x9c[r29]
ram:00093e92  st.b r0,0xa0[r29]
ram:00093e96  st.b r0,0xa1[r29]
ram:00093e9a  st.h r0,0xa2[r29]
ram:00093e9e  mov 0x1,r13
ram:00093ea0  st.b r13,0xa4[r29]
ram:00093ea4  mov 0xd5480,r12
ram:00093eaa  st.w r12,0x9c[r29]
ram:00093eae  st.b r0,0xa8[r29]
ram:00093eb2  movea 0xa8,r29,r10
ram:00093eb6  addi 0x1,r10,r11
ram:00093eba  st.b r0,0x0[r11]
ram:00093ebe  mov 0xd63cc,r17
ram:00093ec4  st.w r17,0xac[r29]
ram:00093ec8  mov 0xd5440,r16
ram:00093ece  st.w r16,0xac[r29]
ram:00093ed2  st.b r0,0xb0[r29]
ram:00093ed6  st.b r0,0xb1[r29]
ram:00093eda  st.h r0,0xb2[r29]
ram:00093ede  mov 0x1,r15
ram:00093ee0  st.b r15,0xb4[r29]
ram:00093ee4  mov 0xd5480,r14
ram:00093eea  st.w r14,0xac[r29]
ram:00093eee  st.b r0,0xb8[r29]
ram:00093ef2  movea 0xb8,r29,r12
ram:00093ef6  addi 0x1,r12,r13
ram:00093efa  st.b r0,0x0[r13]
ram:00093efe  mov 0xd63cc,r11
ram:00093f04  st.w r11,0xbc[r29]
ram:00093f08  mov 0xd5440,r10
ram:00093f0e  st.w r10,0xbc[r29]
ram:00093f12  st.b r0,0xc0[r29]
ram:00093f16  st.b r0,0xc1[r29]
ram:00093f1a  st.h r0,0xc2[r29]
ram:00093f1e  mov 0x1,r17
ram:00093f20  st.b r17,0xc4[r29]
ram:00093f24  mov 0xd5480,r16
ram:00093f2a  st.w r16,0xbc[r29]
ram:00093f2e  st.b r0,0xc8[r29]
ram:00093f32  movea 0xc8,r29,r14
ram:00093f36  addi 0x1,r14,r15
ram:00093f3a  st.b r0,0x0[r15]
ram:00093f3e  mov 0xd63cc,r13
ram:00093f44  st.w r13,0xcc[r29]
ram:00093f48  mov 0xd5440,r12
ram:00093f4e  st.w r12,0xcc[r29]
ram:00093f52  st.b r0,0xd0[r29]
ram:00093f56  st.b r0,0xd1[r29]
ram:00093f5a  st.h r0,0xd2[r29]
ram:00093f5e  mov 0x1,r11
ram:00093f60  st.b r11,0xd4[r29]
ram:00093f64  mov 0xd5480,r10
ram:00093f6a  st.w r10,0xcc[r29]
ram:00093f6e  st.b r0,0xd8[r29]
ram:00093f72  movea 0xd8,r29,r16
ram:00093f76  addi 0x1,r16,r17
ram:00093f7a  st.b r0,0x0[r17]
ram:00093f7e  mov 0xd63cc,r15
ram:00093f84  st.w r15,0xdc[r29]
ram:00093f88  mov 0xd5440,r14
ram:00093f8e  st.w r14,0xdc[r29]
ram:00093f92  st.b r0,0xe0[r29]
ram:00093f96  st.b r0,0xe1[r29]
ram:00093f9a  st.h r0,0xe2[r29]
ram:00093f9e  mov 0x1,r13
ram:00093fa0  st.b r13,0xe4[r29]
ram:00093fa4  mov 0xd5480,r12
ram:00093faa  st.w r12,0xdc[r29]
ram:00093fae  st.b r0,0xe8[r29]
ram:00093fb2  movea 0xe8,r29,r10
ram:00093fb6  addi 0x1,r10,r11
ram:00093fba  st.b r0,0x0[r11]
ram:00093fbe  mov 0x1,r17
ram:00093fc0  st.b r17,0x90[r29]
ram:00093fc4  movea 0x8c,r29,r6
ram:00093fc8  mov 0x0,r7
ram:00093fca  jarl 0x0008a598,lp
ram:00093fce  movea 0x8c,r29,r6
ram:00093fd2  mov 0x4,r7
ram:00093fd4  movea 0x22,r0,r8
ram:00093fd8  jarl 0x0008a6f0,lp
ram:00093fdc  mov 0x2,r16
ram:00093fde  st.b r16,0xa0[r29]
ram:00093fe2  movea 0x9c,r29,r6
ram:00093fe6  mov 0x0,r7
ram:00093fe8  jarl 0x0008a598,lp
ram:00093fec  movea 0x9c,r29,r6
ram:00093ff0  mov 0xa,r7
ram:00093ff2  movea 0x23,r0,r8
ram:00093ff6  jarl 0x0008a6f0,lp
ram:00093ffa  mov 0x3,r15
ram:00093ffc  st.b r15,0xb0[r29]
ram:00094000  movea 0xac,r29,r6
ram:00094004  mov 0x0,r7
ram:00094006  jarl 0x0008a598,lp
ram:0009400a  movea 0xac,r29,r6
ram:0009400e  mov 0xa,r7
ram:00094010  movea 0x24,r0,r8
ram:00094014  jarl 0x0008a6f0,lp
ram:00094018  mov 0x4,r14
ram:0009401a  st.b r14,0xc0[r29]
ram:0009401e  movea 0xbc,r29,r6
ram:00094022  mov 0x0,r7
ram:00094024  jarl 0x0008a598,lp
ram:00094028  movea 0xbc,r29,r6
ram:0009402c  mov 0xa,r7
ram:0009402e  movea 0x25,r0,r8
ram:00094032  jarl 0x0008a6f0,lp
ram:00094036  mov 0x5,r13
ram:00094038  st.b r13,0xd0[r29]
ram:0009403c  movea 0xcc,r29,r6
ram:00094040  mov 0x0,r7
ram:00094042  jarl 0x0008a598,lp
ram:00094046  movea 0xcc,r29,r6
ram:0009404a  mov 0xa,r7
ram:0009404c  movea 0x26,r0,r8
ram:00094050  jarl 0x0008a6f0,lp
ram:00094054  mov 0x6,r12
ram:00094056  st.b r12,0xe0[r29]
ram:0009405a  movea 0xdc,r29,r6
ram:0009405e  mov 0x0,r7
ram:00094060  jarl 0x0008a598,lp
ram:00094064  movea 0xdc,r29,r6
ram:00094068  mov 0xc,r7
ram:0009406a  movea 0x20,r0,r8
ram:0009406e  jarl 0x0008a6f0,lp
ram:00094072  mov r29,r6
ram:00094074  movea 0x8c,r29,r7
ram:00094078  jarl 0x0008d89a,lp
ram:0009407c  mov r29,r6
ram:0009407e  movea 0x9c,r29,r7
ram:00094082  jarl 0x0008d89a,lp
ram:00094086  mov r29,r6
ram:00094088  movea 0xac,r29,r7
ram:0009408c  jarl 0x0008d89a,lp
ram:00094090  mov r29,r6
ram:00094092  movea 0xbc,r29,r7
ram:00094096  jarl 0x0008d89a,lp
ram:0009409a  mov r29,r6
ram:0009409c  movea 0xcc,r29,r7
ram:000940a0  jarl 0x0008d89a,lp
ram:000940a4  mov r29,r6
ram:000940a6  movea 0xdc,r29,r7
ram:000940aa  jarl 0x0008d89a,lp
ram:000940ae  LAB_ram_000940ae: mov r29,r11
ram:000940b0  mov r11,r10
ram:000940b2  ld.w 0x4[sp],lp
ram:000940b6  ld.w 0x0[sp],r29
ram:000940ba  add 0x8,sp
ram:000940bc  jmp [lp]
*/
