// CFuCC_dtor @ ram:00085e10  (602 bytes)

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
ram:00085e10  addi -0x14,sp,sp
ram:00085e14  st.w lp,0x10[sp]
ram:00085e18  st.w r28,0xc[sp]
ram:00085e1c  st.w r29,0x8[sp]
ram:00085e20  mov r6,r29
ram:00085e22  mov r7,r28
ram:00085e24  cmp r0,r29
ram:00085e26  bne 0x00085e2c
ram:00085e28  jr 0x00086058
ram:00085e2c  LAB_ram_00085e2c: mov 0xd41fc,r17
ram:00085e32  st.w r17,0x70[r29]
ram:00085e36  st.w r0,0xa00[r29]
ram:00085e3a  st.w r0,0xa04[r29]
ram:00085e3e  mov 0xd2a64,r16
ram:00085e44  st.w r16,0xef0[r29]
ram:00085e48  st.w r0,0xef4[r29]
ram:00085e4c  mov 0xd2a64,r15
ram:00085e52  st.w r15,0xecc[r29]
ram:00085e56  st.w r0,0xed0[r29]
ram:00085e5a  mov 0xd2a64,r14
ram:00085e60  st.w r14,0xea8[r29]
ram:00085e64  st.w r0,0xeac[r29]
ram:00085e68  mov 0xd2a64,r13
ram:00085e6e  st.w r13,0xe84[r29]
ram:00085e72  st.w r0,0xe88[r29]
ram:00085e76  mov 0xd2a64,r12
ram:00085e7c  st.w r12,0xe60[r29]
ram:00085e80  st.w r0,0xe64[r29]
ram:00085e84  mov 0xd2a64,r11
ram:00085e8a  st.w r11,0xe3c[r29]
ram:00085e8e  st.w r0,0xe40[r29]
ram:00085e92  mov 0xd2a64,r10
ram:00085e98  st.w r10,0xe18[r29]
ram:00085e9c  st.w r0,0xe1c[r29]
ram:00085ea0  mov 0xd2a64,r17
ram:00085ea6  st.w r17,0xdf4[r29]
ram:00085eaa  st.w r0,0xdf8[r29]
ram:00085eae  mov 0xd2a64,r16
ram:00085eb4  st.w r16,0xdd0[r29]
ram:00085eb8  st.w r0,0xdd4[r29]
ram:00085ebc  mov 0xd2a64,r15
ram:00085ec2  st.w r15,0xdac[r29]
ram:00085ec6  st.w r0,0xdb0[r29]
ram:00085eca  mov 0xd2a64,r14
ram:00085ed0  st.w r14,0xd88[r29]
ram:00085ed4  st.w r0,0xd8c[r29]
ram:00085ed8  mov 0xd2a64,r13
ram:00085ede  st.w r13,0xd64[r29]
ram:00085ee2  st.w r0,0xd68[r29]
ram:00085ee6  mov 0xd2a64,r12
ram:00085eec  st.w r12,0xd40[r29]
ram:00085ef0  st.w r0,0xd44[r29]
ram:00085ef4  mov 0xd2a64,r11
ram:00085efa  st.w r11,0xd1c[r29]
ram:00085efe  st.w r0,0xd20[r29]
ram:00085f02  mov 0xd2a64,r10
ram:00085f08  st.w r10,0xcf8[r29]
ram:00085f0c  st.w r0,0xcfc[r29]
ram:00085f10  mov 0xd2a64,r17
ram:00085f16  st.w r17,0xcd4[r29]
ram:00085f1a  st.w r0,0xcd8[r29]
ram:00085f1e  mov 0xd2a64,r16
ram:00085f24  st.w r16,0xcb0[r29]
ram:00085f28  st.w r0,0xcb4[r29]
ram:00085f2c  mov 0xd2a64,r15
ram:00085f32  st.w r15,0xc8c[r29]
ram:00085f36  st.w r0,0xc90[r29]
ram:00085f3a  mov 0xd2a64,r14
ram:00085f40  st.w r14,0xc68[r29]
ram:00085f44  st.w r0,0xc6c[r29]
ram:00085f48  mov 0xd2a64,r13
ram:00085f4e  st.w r13,0xc44[r29]
ram:00085f52  st.w r0,0xc48[r29]
ram:00085f56  mov 0xd2a64,r12
ram:00085f5c  st.w r12,0xc20[r29]
ram:00085f60  st.w r0,0xc24[r29]
ram:00085f64  mov 0xd2a64,r11
ram:00085f6a  st.w r11,0xbfc[r29]
ram:00085f6e  st.w r0,0xc00[r29]
ram:00085f72  mov 0xd2a64,r10
ram:00085f78  st.w r10,0xbd8[r29]
ram:00085f7c  st.w r0,0xbdc[r29]
ram:00085f80  mov 0xd2a64,r17
ram:00085f86  st.w r17,0xbb4[r29]
ram:00085f8a  st.w r0,0xbb8[r29]
ram:00085f8e  mov 0xd2a64,r16
ram:00085f94  st.w r16,0xb90[r29]
ram:00085f98  st.w r0,0xb94[r29]
ram:00085f9c  mov 0xd2a64,r15
ram:00085fa2  st.w r15,0xb6c[r29]
ram:00085fa6  st.w r0,0xb70[r29]
ram:00085faa  mov 0xd2a64,r14
ram:00085fb0  st.w r14,0xb48[r29]
ram:00085fb4  st.w r0,0xb4c[r29]
ram:00085fb8  mov 0xd2a64,r13
ram:00085fbe  st.w r13,0xb04[r29]
ram:00085fc2  st.w r0,0xb08[r29]
ram:00085fc6  mov 0xd2a64,r12
ram:00085fcc  st.w r12,0xae0[r29]
ram:00085fd0  st.w r0,0xae4[r29]
ram:00085fd4  mov 0xd2a64,r11
ram:00085fda  st.w r11,0xabc[r29]
ram:00085fde  st.w r0,0xac0[r29]
ram:00085fe2  movea 0x56c,r29,r6
ram:00085fe6  mov 0x85dbe,r9
ram:00085fec  st.w r0,0x0[sp]
ram:00085ff0  st.w r0,0x4[sp]
ram:00085ff4  mov 0x2,r7
ram:00085ff6  movea 0x1c,r0,r8
ram:00085ffa  jarl 0x000af612,lp
ram:00085ffe  movea 0x48c,r29,r6
ram:00086002  mov 0x85d34,r9
ram:00086008  st.w r0,0x0[sp]
ram:0008600c  st.w r0,0x4[sp]
ram:00086010  mov 0x8,r7
ram:00086012  movea 0x1c,r0,r8
ram:00086016  jarl 0x000af612,lp
ram:0008601a  movea 0x12c,r29,r6
ram:0008601e  mov 0x85caa,r9
ram:00086024  st.w r0,0x0[sp]
ram:00086028  st.w r0,0x4[sp]
ram:0008602c  movea 0x24,r0,r7
ram:00086030  movea 0x18,r0,r8
ram:00086034  jarl 0x000af612,lp
ram:00086038  mov 0xd47b4,r10
ram:0008603e  st.w r10,0x70[r29]
ram:00086042  st.w r0,0x60[r29]
ram:00086046  st.w r0,0x64[r29]
ram:0008604a  andi 0x1,r28,r17
ram:0008604e  cmp r0,r17
ram:00086050  be 0x00086058
ram:00086052  mov r29,r6
ram:00086054  jarl 0x000afd6e,lp
ram:00086058  LAB_ram_00086058: ld.w 0x10[sp],lp
ram:0008605c  ld.w 0x8[sp],r29
ram:00086060  ld.w 0xc[sp],r28
ram:00086064  addi 0x14,sp,sp
ram:00086068  jmp [lp]
*/
