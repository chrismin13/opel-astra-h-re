// CFuCC_dtor @ ram:000868be  (602 bytes)

/* Destructor */

void CFuCC_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &CFuCC_vt;
    *(undefined4 *)(param_1 + 0xa00) = 0;
    *(undefined4 *)(param_1 + 0xa04) = 0;
    *(undefined **)(param_1 + 0xef0) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xef4) = 0;
    *(undefined **)(param_1 + 0xecc) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xed0) = 0;
    *(undefined **)(param_1 + 0xea8) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xeac) = 0;
    *(undefined **)(param_1 + 0xe84) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xe88) = 0;
    *(undefined **)(param_1 + 0xe60) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xe64) = 0;
    *(undefined **)(param_1 + 0xe3c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xe40) = 0;
    *(undefined **)(param_1 + 0xe18) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xe1c) = 0;
    *(undefined **)(param_1 + 0xdf4) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xdf8) = 0;
    *(undefined **)(param_1 + 0xdd0) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xdd4) = 0;
    *(undefined **)(param_1 + 0xdac) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xdb0) = 0;
    *(undefined **)(param_1 + 0xd88) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xd8c) = 0;
    *(undefined **)(param_1 + 0xd64) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xd68) = 0;
    *(undefined **)(param_1 + 0xd40) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xd44) = 0;
    *(undefined **)(param_1 + 0xd1c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xd20) = 0;
    *(undefined **)(param_1 + 0xcf8) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xcfc) = 0;
    *(undefined **)(param_1 + 0xcd4) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xcd8) = 0;
    *(undefined **)(param_1 + 0xcb0) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xcb4) = 0;
    *(undefined **)(param_1 + 0xc8c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xc90) = 0;
    *(undefined **)(param_1 + 0xc68) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xc6c) = 0;
    *(undefined **)(param_1 + 0xc44) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xc48) = 0;
    *(undefined **)(param_1 + 0xc20) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xc24) = 0;
    *(undefined **)(param_1 + 0xbfc) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xc00) = 0;
    *(undefined **)(param_1 + 0xbd8) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xbdc) = 0;
    *(undefined **)(param_1 + 0xbb4) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 3000) = 0;
    *(undefined **)(param_1 + 0xb90) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xb94) = 0;
    *(undefined **)(param_1 + 0xb6c) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xb70) = 0;
    *(undefined **)(param_1 + 0xb48) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xb4c) = 0;
    *(undefined **)(param_1 + 0xb04) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xb08) = 0;
    *(undefined **)(param_1 + 0xae0) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xae4) = 0;
    *(undefined **)(param_1 + 0xabc) = &CCcBitMonitor_vt;
    *(undefined4 *)(param_1 + 0xac0) = 0;
    cxx_vec_delete_default(param_1 + 0x56c,2,0x1c,CCcMessageAxle_dtor2,0,0);
    cxx_vec_delete_default(param_1 + 0x48c,8,0x1c,CCcMessageTyre_dtor2,0,0);
    cxx_vec_delete_default(param_1 + 300,0x24,0x18,CCcMessage_dtor2,0,0);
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
ram:000868be  addi -0x14,sp,sp
ram:000868c2  st.w lp,0x10[sp]
ram:000868c6  st.w r28,0xc[sp]
ram:000868ca  st.w r29,0x8[sp]
ram:000868ce  mov r6,r29
ram:000868d0  mov r7,r28
ram:000868d2  cmp r0,r29
ram:000868d4  bne 0x000868da
ram:000868d6  jr 0x00086b06
ram:000868da  LAB_ram_000868da: mov 0xd538c,r17
ram:000868e0  st.w r17,0x70[r29]
ram:000868e4  st.w r0,0xa00[r29]
ram:000868e8  st.w r0,0xa04[r29]
ram:000868ec  mov 0xd3bf4,r16
ram:000868f2  st.w r16,0xef0[r29]
ram:000868f6  st.w r0,0xef4[r29]
ram:000868fa  mov 0xd3bf4,r15
ram:00086900  st.w r15,0xecc[r29]
ram:00086904  st.w r0,0xed0[r29]
ram:00086908  mov 0xd3bf4,r14
ram:0008690e  st.w r14,0xea8[r29]
ram:00086912  st.w r0,0xeac[r29]
ram:00086916  mov 0xd3bf4,r13
ram:0008691c  st.w r13,0xe84[r29]
ram:00086920  st.w r0,0xe88[r29]
ram:00086924  mov 0xd3bf4,r12
ram:0008692a  st.w r12,0xe60[r29]
ram:0008692e  st.w r0,0xe64[r29]
ram:00086932  mov 0xd3bf4,r11
ram:00086938  st.w r11,0xe3c[r29]
ram:0008693c  st.w r0,0xe40[r29]
ram:00086940  mov 0xd3bf4,r10
ram:00086946  st.w r10,0xe18[r29]
ram:0008694a  st.w r0,0xe1c[r29]
ram:0008694e  mov 0xd3bf4,r17
ram:00086954  st.w r17,0xdf4[r29]
ram:00086958  st.w r0,0xdf8[r29]
ram:0008695c  mov 0xd3bf4,r16
ram:00086962  st.w r16,0xdd0[r29]
ram:00086966  st.w r0,0xdd4[r29]
ram:0008696a  mov 0xd3bf4,r15
ram:00086970  st.w r15,0xdac[r29]
ram:00086974  st.w r0,0xdb0[r29]
ram:00086978  mov 0xd3bf4,r14
ram:0008697e  st.w r14,0xd88[r29]
ram:00086982  st.w r0,0xd8c[r29]
ram:00086986  mov 0xd3bf4,r13
ram:0008698c  st.w r13,0xd64[r29]
ram:00086990  st.w r0,0xd68[r29]
ram:00086994  mov 0xd3bf4,r12
ram:0008699a  st.w r12,0xd40[r29]
ram:0008699e  st.w r0,0xd44[r29]
ram:000869a2  mov 0xd3bf4,r11
ram:000869a8  st.w r11,0xd1c[r29]
ram:000869ac  st.w r0,0xd20[r29]
ram:000869b0  mov 0xd3bf4,r10
ram:000869b6  st.w r10,0xcf8[r29]
ram:000869ba  st.w r0,0xcfc[r29]
ram:000869be  mov 0xd3bf4,r17
ram:000869c4  st.w r17,0xcd4[r29]
ram:000869c8  st.w r0,0xcd8[r29]
ram:000869cc  mov 0xd3bf4,r16
ram:000869d2  st.w r16,0xcb0[r29]
ram:000869d6  st.w r0,0xcb4[r29]
ram:000869da  mov 0xd3bf4,r15
ram:000869e0  st.w r15,0xc8c[r29]
ram:000869e4  st.w r0,0xc90[r29]
ram:000869e8  mov 0xd3bf4,r14
ram:000869ee  st.w r14,0xc68[r29]
ram:000869f2  st.w r0,0xc6c[r29]
ram:000869f6  mov 0xd3bf4,r13
ram:000869fc  st.w r13,0xc44[r29]
ram:00086a00  st.w r0,0xc48[r29]
ram:00086a04  mov 0xd3bf4,r12
ram:00086a0a  st.w r12,0xc20[r29]
ram:00086a0e  st.w r0,0xc24[r29]
ram:00086a12  mov 0xd3bf4,r11
ram:00086a18  st.w r11,0xbfc[r29]
ram:00086a1c  st.w r0,0xc00[r29]
ram:00086a20  mov 0xd3bf4,r10
ram:00086a26  st.w r10,0xbd8[r29]
ram:00086a2a  st.w r0,0xbdc[r29]
ram:00086a2e  mov 0xd3bf4,r17
ram:00086a34  st.w r17,0xbb4[r29]
ram:00086a38  st.w r0,0xbb8[r29]
ram:00086a3c  mov 0xd3bf4,r16
ram:00086a42  st.w r16,0xb90[r29]
ram:00086a46  st.w r0,0xb94[r29]
ram:00086a4a  mov 0xd3bf4,r15
ram:00086a50  st.w r15,0xb6c[r29]
ram:00086a54  st.w r0,0xb70[r29]
ram:00086a58  mov 0xd3bf4,r14
ram:00086a5e  st.w r14,0xb48[r29]
ram:00086a62  st.w r0,0xb4c[r29]
ram:00086a66  mov 0xd3bf4,r13
ram:00086a6c  st.w r13,0xb04[r29]
ram:00086a70  st.w r0,0xb08[r29]
ram:00086a74  mov 0xd3bf4,r12
ram:00086a7a  st.w r12,0xae0[r29]
ram:00086a7e  st.w r0,0xae4[r29]
ram:00086a82  mov 0xd3bf4,r11
ram:00086a88  st.w r11,0xabc[r29]
ram:00086a8c  st.w r0,0xac0[r29]
ram:00086a90  movea 0x56c,r29,r6
ram:00086a94  mov 0x8686c,r9
ram:00086a9a  st.w r0,0x0[sp]
ram:00086a9e  st.w r0,0x4[sp]
ram:00086aa2  mov 0x2,r7
ram:00086aa4  movea 0x1c,r0,r8
ram:00086aa8  jarl 0x000b04c2,lp
ram:00086aac  movea 0x48c,r29,r6
ram:00086ab0  mov 0x867e2,r9
ram:00086ab6  st.w r0,0x0[sp]
ram:00086aba  st.w r0,0x4[sp]
ram:00086abe  mov 0x8,r7
ram:00086ac0  movea 0x1c,r0,r8
ram:00086ac4  jarl 0x000b04c2,lp
ram:00086ac8  movea 0x12c,r29,r6
ram:00086acc  mov 0x86758,r9
ram:00086ad2  st.w r0,0x0[sp]
ram:00086ad6  st.w r0,0x4[sp]
ram:00086ada  movea 0x24,r0,r7
ram:00086ade  movea 0x18,r0,r8
ram:00086ae2  jarl 0x000b04c2,lp
ram:00086ae6  mov 0xd5944,r10
ram:00086aec  st.w r10,0x70[r29]
ram:00086af0  st.w r0,0x60[r29]
ram:00086af4  st.w r0,0x64[r29]
ram:00086af8  andi 0x1,r28,r17
ram:00086afc  cmp r0,r17
ram:00086afe  be 0x00086b06
ram:00086b00  mov r29,r6
ram:00086b02  jarl 0x000b0c1e,lp
ram:00086b06  LAB_ram_00086b06: ld.w 0x10[sp],lp
ram:00086b0a  ld.w 0x8[sp],r29
ram:00086b0e  ld.w 0xc[sp],r28
ram:00086b12  addi 0x14,sp,sp
ram:00086b16  jmp [lp]
*/
