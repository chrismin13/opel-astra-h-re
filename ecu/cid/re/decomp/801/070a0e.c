// IC_ctor @ ram:00070a0e  (568 bytes)

/* Instantaneous consumption */

int IC_ctor(int param_1,undefined2 param_2)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x108), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 2) = param_2;
    *(undefined4 *)(param_1 + 8) = 2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x44) = 4;
    *(undefined **)(param_1 + 0x4c) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &CConsumptionBase_vt;
    *(undefined **)(param_1 + 0x6c) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x68,1);
    *(undefined **)(param_1 + 0x6c) = &CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined2 *)(param_1 + 0x72) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0;
    *(undefined2 *)(param_1 + 0x78) = 0;
    *(undefined **)(param_1 + 0x6c) = &CCounterFuel_vt;
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x7c) = 0;
    *(undefined **)(param_1 + 0xa0) = &CParkHeaterCounter_vt;
    *(undefined **)(param_1 + 0x88) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x84,1);
    *(undefined **)(param_1 + 0x88) = &CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined2 *)(param_1 + 0x8e) = 0;
    *(undefined4 *)(param_1 + 0x90) = 0;
    *(undefined2 *)(param_1 + 0x94) = 0;
    *(undefined **)(param_1 + 0x88) = &CCounterParkHeater_vt;
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 1;
    *(undefined1 *)(param_1 + 0xa4) = 1;
    *(undefined4 *)(param_1 + 0xa8) = 0;
    *(undefined **)(param_1 + 100) = &IC_vt;
    *(undefined4 *)(param_1 + 0xac) = 0;
    *(undefined **)(param_1 + 0xb4) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0xb0,1);
    *(undefined **)(param_1 + 0xb4) = &CBcPopupIcon_vt;
    *(undefined2 *)(param_1 + 0xb8) = 0;
    *(undefined2 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined2 *)(param_1 + 0xc0) = 0;
    *(undefined **)(param_1 + 0xb4) = &CCounterDistance_vt;
    *(undefined4 *)(param_1 + 0xc4) = 0;
    *(undefined **)(param_1 + 0xcc) = &CBcPopupItemBase_vt;
    memzero(param_1 + 200,1);
    *(undefined **)(param_1 + 0xcc) = &CInputSpeed_vt;
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xf4) = 1;
    *(undefined **)(param_1 + 0xfc) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0xf8,1);
    *(undefined **)(param_1 + 0xfc) = &CInputFuelCutOff_vt;
    *(undefined **)(param_1 + 0x104) = &CBcPopupItemBase_vt;
    memzero(param_1 + 0x100,1);
    *(undefined **)(param_1 + 0x104) = &CInputParticleFilter_vt;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd8) = 0;
      *(undefined4 *)(uVar1 * 8 + param_1 + 0xd4) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00070a0e  add -0xc,sp
ram:00070a10  st.w lp,0x8[sp]
ram:00070a14  st.w r28,0x4[sp]
ram:00070a18  st.w r29,0x0[sp]
ram:00070a1c  mov r6,r29
ram:00070a1e  mov r7,r28
ram:00070a20  zxh r28
ram:00070a22  cmp r0,r29
ram:00070a24  bne 0x00070a3a
ram:00070a26  movea 0x108,r0,r6
ram:00070a2a  jarl 0x000b0a9c,lp
ram:00070a2e  mov r10,r11
ram:00070a30  mov r11,r29
ram:00070a32  cmp r0,r29
ram:00070a34  bne 0x00070a3a
ram:00070a36  jr 0x00070c32
ram:00070a3a  LAB_ram_00070a3a: mov 0xcfca4,r17
ram:00070a40  st.w r17,0x64[r29]
ram:00070a44  st.h r28,0x2[r29]
ram:00070a48  mov 0x2,r16
ram:00070a4a  st.w r16,0x8[r29]
ram:00070a4e  st.w r0,0x24[r29]
ram:00070a52  st.w r0,0x28[r29]
ram:00070a56  st.b r0,0x2c[r29]
ram:00070a5a  st.w r0,0x30[r29]
ram:00070a5e  mov 0xcfe80,r15
ram:00070a64  st.w r15,0x40[r29]
ram:00070a68  movea 0x3c,r29,r6
ram:00070a6c  mov 0x1,r7
ram:00070a6e  jarl 0x000b0b1a,lp
ram:00070a72  mov 0xd1acc,r14
ram:00070a78  st.w r14,0x40[r29]
ram:00070a7c  mov 0x4,r13
ram:00070a7e  st.w r13,0x44[r29]
ram:00070a82  mov 0xcfe80,r12
ram:00070a88  st.w r12,0x4c[r29]
ram:00070a8c  movea 0x48,r29,r6
ram:00070a90  mov 0x1,r7
ram:00070a92  jarl 0x000b0b1a,lp
ram:00070a96  mov 0xd1aec,r11
ram:00070a9c  st.w r11,0x4c[r29]
ram:00070aa0  st.w r0,0x50[r29]
ram:00070aa4  st.w r0,0x54[r29]
ram:00070aa8  st.w r0,0x58[r29]
ram:00070aac  st.w r0,0x5c[r29]
ram:00070ab0  st.w r0,0x60[r29]
ram:00070ab4  mov 0xd0610,r10
ram:00070aba  st.w r10,0x64[r29]
ram:00070abe  mov 0xcfe80,r17
ram:00070ac4  st.w r17,0x6c[r29]
ram:00070ac8  movea 0x68,r29,r6
ram:00070acc  mov 0x1,r7
ram:00070ace  jarl 0x000b0b1a,lp
ram:00070ad2  mov 0xcfeb0,r16
ram:00070ad8  st.w r16,0x6c[r29]
ram:00070adc  st.h r0,0x70[r29]
ram:00070ae0  st.h r0,0x72[r29]
ram:00070ae4  st.w r0,0x74[r29]
ram:00070ae8  st.h r0,0x78[r29]
ram:00070aec  mov 0xd1c14,r15
ram:00070af2  st.w r15,0x6c[r29]
ram:00070af6  st.w r0,0x80[r29]
ram:00070afa  st.w r0,0x7c[r29]
ram:00070afe  mov 0xd05f8,r14
ram:00070b04  st.w r14,0xa0[r29]
ram:00070b08  mov 0xcfe80,r13
ram:00070b0e  st.w r13,0x88[r29]
ram:00070b12  movea 0x84,r29,r6
ram:00070b16  mov 0x1,r7
ram:00070b18  jarl 0x000b0b1a,lp
ram:00070b1c  mov 0xcfeb0,r12
ram:00070b22  st.w r12,0x88[r29]
ram:00070b26  st.h r0,0x8c[r29]
ram:00070b2a  st.h r0,0x8e[r29]
ram:00070b2e  st.w r0,0x90[r29]
ram:00070b32  st.h r0,0x94[r29]
ram:00070b36  mov 0xd1c5c,r11
ram:00070b3c  st.w r11,0x88[r29]
ram:00070b40  st.w r0,0x98[r29]
ram:00070b44  mov 0x1,r10
ram:00070b46  st.w r10,0x9c[r29]
ram:00070b4a  mov 0x1,r17
ram:00070b4c  st.b r17,0xa4[r29]
ram:00070b50  st.w r0,0xa8[r29]
ram:00070b54  mov 0xd0a90,r16
ram:00070b5a  st.w r16,0x64[r29]
ram:00070b5e  st.w r0,0xac[r29]
ram:00070b62  mov 0xcfe80,r15
ram:00070b68  st.w r15,0xb4[r29]
ram:00070b6c  movea 0xb0,r29,r6
ram:00070b70  mov 0x1,r7
ram:00070b72  jarl 0x000b0b1a,lp
ram:00070b76  mov 0xcfeb0,r14
ram:00070b7c  st.w r14,0xb4[r29]
ram:00070b80  st.h r0,0xb8[r29]
ram:00070b84  st.h r0,0xba[r29]
ram:00070b88  st.w r0,0xbc[r29]
ram:00070b8c  st.h r0,0xc0[r29]
ram:00070b90  mov 0xd1bcc,r13
ram:00070b96  st.w r13,0xb4[r29]
ram:00070b9a  st.w r0,0xc4[r29]
ram:00070b9e  mov 0xcfe80,r12
ram:00070ba4  st.w r12,0xcc[r29]
ram:00070ba8  movea 0xc8,r29,r6
ram:00070bac  mov 0x1,r7
ram:00070bae  jarl 0x000b0b1a,lp
ram:00070bb2  mov 0xd1b0c,r11
ram:00070bb8  st.w r11,0xcc[r29]
ram:00070bbc  st.w r0,0xd0[r29]
ram:00070bc0  mov 0x1,r10
ram:00070bc2  st.b r10,0xf4[r29]
ram:00070bc6  mov 0xcfe80,r17
ram:00070bcc  st.w r17,0xfc[r29]
ram:00070bd0  movea 0xf8,r29,r6
ram:00070bd4  mov 0x1,r7
ram:00070bd6  jarl 0x000b0b1a,lp
ram:00070bda  mov 0xd1b2c,r16
ram:00070be0  st.w r16,0xfc[r29]
ram:00070be4  mov 0xcfe80,r15
ram:00070bea  st.w r15,0x104[r29]
ram:00070bee  movea 0x100,r29,r6
ram:00070bf2  mov 0x1,r7
ram:00070bf4  jarl 0x000b0b1a,lp
ram:00070bf8  mov 0xd1b4c,r14
ram:00070bfe  st.w r14,0x104[r29]
ram:00070c02  mov 0x0,r9
ram:00070c04  LAB_ram_00070c04: mov r9,r12
ram:00070c06  shl 0x3,r12
ram:00070c08  mov r12,r13
ram:00070c0a  movea 0xd4,r29,r10
ram:00070c0e  mov r13,r11
ram:00070c10  add r10,r11
ram:00070c12  st.w r0,0x4[r11]
ram:00070c16  mov r9,r16
ram:00070c18  shl 0x3,r16
ram:00070c1a  mov r16,r17
ram:00070c1c  movea 0xd4,r29,r14
ram:00070c20  mov r17,r15
ram:00070c22  add r14,r15
ram:00070c24  st.w r0,0x0[r15]
ram:00070c28  add 0x1,r9
ram:00070c2a  zxb r9
ram:00070c2c  mov r9,r13
ram:00070c2e  cmp 0x4,r13
ram:00070c30  bc 0x00070c04
ram:00070c32  LAB_ram_00070c32: mov r29,r11
ram:00070c34  mov r11,r10
ram:00070c36  ld.w 0x8[sp],lp
ram:00070c3a  ld.w 0x0[sp],r29
ram:00070c3e  ld.w 0x4[sp],r28
ram:00070c42  add 0xc,sp
ram:00070c44  jmp [lp]
*/
