// IC_ctor @ ram:0007086a  (568 bytes)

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
ram:0007086a  add -0xc,sp
ram:0007086c  st.w lp,0x8[sp]
ram:00070870  st.w r28,0x4[sp]
ram:00070874  st.w r29,0x0[sp]
ram:00070878  mov r6,r29
ram:0007087a  mov r7,r28
ram:0007087c  zxh r28
ram:0007087e  cmp r0,r29
ram:00070880  bne 0x00070896
ram:00070882  movea 0x108,r0,r6
ram:00070886  jarl 0x000afbec,lp
ram:0007088a  mov r10,r11
ram:0007088c  mov r11,r29
ram:0007088e  cmp r0,r29
ram:00070890  bne 0x00070896
ram:00070892  jr 0x00070a8e
ram:00070896  LAB_ram_00070896: mov 0xcec84,r17
ram:0007089c  st.w r17,0x64[r29]
ram:000708a0  st.h r28,0x2[r29]
ram:000708a4  mov 0x2,r16
ram:000708a6  st.w r16,0x8[r29]
ram:000708aa  st.w r0,0x24[r29]
ram:000708ae  st.w r0,0x28[r29]
ram:000708b2  st.b r0,0x2c[r29]
ram:000708b6  st.w r0,0x30[r29]
ram:000708ba  mov 0xcee60,r15
ram:000708c0  st.w r15,0x40[r29]
ram:000708c4  movea 0x3c,r29,r6
ram:000708c8  mov 0x1,r7
ram:000708ca  jarl 0x000afc6a,lp
ram:000708ce  mov 0xd0a78,r14
ram:000708d4  st.w r14,0x40[r29]
ram:000708d8  mov 0x4,r13
ram:000708da  st.w r13,0x44[r29]
ram:000708de  mov 0xcee60,r12
ram:000708e4  st.w r12,0x4c[r29]
ram:000708e8  movea 0x48,r29,r6
ram:000708ec  mov 0x1,r7
ram:000708ee  jarl 0x000afc6a,lp
ram:000708f2  mov 0xd0a98,r11
ram:000708f8  st.w r11,0x4c[r29]
ram:000708fc  st.w r0,0x50[r29]
ram:00070900  st.w r0,0x54[r29]
ram:00070904  st.w r0,0x58[r29]
ram:00070908  st.w r0,0x5c[r29]
ram:0007090c  st.w r0,0x60[r29]
ram:00070910  mov 0xcf5bc,r10
ram:00070916  st.w r10,0x64[r29]
ram:0007091a  mov 0xcee60,r17
ram:00070920  st.w r17,0x6c[r29]
ram:00070924  movea 0x68,r29,r6
ram:00070928  mov 0x1,r7
ram:0007092a  jarl 0x000afc6a,lp
ram:0007092e  mov 0xcee90,r16
ram:00070934  st.w r16,0x6c[r29]
ram:00070938  st.h r0,0x70[r29]
ram:0007093c  st.h r0,0x72[r29]
ram:00070940  st.w r0,0x74[r29]
ram:00070944  st.h r0,0x78[r29]
ram:00070948  mov 0xd0bc0,r15
ram:0007094e  st.w r15,0x6c[r29]
ram:00070952  st.w r0,0x80[r29]
ram:00070956  st.w r0,0x7c[r29]
ram:0007095a  mov 0xcf5a4,r14
ram:00070960  st.w r14,0xa0[r29]
ram:00070964  mov 0xcee60,r13
ram:0007096a  st.w r13,0x88[r29]
ram:0007096e  movea 0x84,r29,r6
ram:00070972  mov 0x1,r7
ram:00070974  jarl 0x000afc6a,lp
ram:00070978  mov 0xcee90,r12
ram:0007097e  st.w r12,0x88[r29]
ram:00070982  st.h r0,0x8c[r29]
ram:00070986  st.h r0,0x8e[r29]
ram:0007098a  st.w r0,0x90[r29]
ram:0007098e  st.h r0,0x94[r29]
ram:00070992  mov 0xd0c08,r11
ram:00070998  st.w r11,0x88[r29]
ram:0007099c  st.w r0,0x98[r29]
ram:000709a0  mov 0x1,r10
ram:000709a2  st.w r10,0x9c[r29]
ram:000709a6  mov 0x1,r17
ram:000709a8  st.b r17,0xa4[r29]
ram:000709ac  st.w r0,0xa8[r29]
ram:000709b0  mov 0xcfa3c,r16
ram:000709b6  st.w r16,0x64[r29]
ram:000709ba  st.w r0,0xac[r29]
ram:000709be  mov 0xcee60,r15
ram:000709c4  st.w r15,0xb4[r29]
ram:000709c8  movea 0xb0,r29,r6
ram:000709cc  mov 0x1,r7
ram:000709ce  jarl 0x000afc6a,lp
ram:000709d2  mov 0xcee90,r14
ram:000709d8  st.w r14,0xb4[r29]
ram:000709dc  st.h r0,0xb8[r29]
ram:000709e0  st.h r0,0xba[r29]
ram:000709e4  st.w r0,0xbc[r29]
ram:000709e8  st.h r0,0xc0[r29]
ram:000709ec  mov 0xd0b78,r13
ram:000709f2  st.w r13,0xb4[r29]
ram:000709f6  st.w r0,0xc4[r29]
ram:000709fa  mov 0xcee60,r12
ram:00070a00  st.w r12,0xcc[r29]
ram:00070a04  movea 0xc8,r29,r6
ram:00070a08  mov 0x1,r7
ram:00070a0a  jarl 0x000afc6a,lp
ram:00070a0e  mov 0xd0ab8,r11
ram:00070a14  st.w r11,0xcc[r29]
ram:00070a18  st.w r0,0xd0[r29]
ram:00070a1c  mov 0x1,r10
ram:00070a1e  st.b r10,0xf4[r29]
ram:00070a22  mov 0xcee60,r17
ram:00070a28  st.w r17,0xfc[r29]
ram:00070a2c  movea 0xf8,r29,r6
ram:00070a30  mov 0x1,r7
ram:00070a32  jarl 0x000afc6a,lp
ram:00070a36  mov 0xd0ad8,r16
ram:00070a3c  st.w r16,0xfc[r29]
ram:00070a40  mov 0xcee60,r15
ram:00070a46  st.w r15,0x104[r29]
ram:00070a4a  movea 0x100,r29,r6
ram:00070a4e  mov 0x1,r7
ram:00070a50  jarl 0x000afc6a,lp
ram:00070a54  mov 0xd0af8,r14
ram:00070a5a  st.w r14,0x104[r29]
ram:00070a5e  mov 0x0,r9
ram:00070a60  LAB_ram_00070a60: mov r9,r12
ram:00070a62  shl 0x3,r12
ram:00070a64  mov r12,r13
ram:00070a66  movea 0xd4,r29,r10
ram:00070a6a  mov r13,r11
ram:00070a6c  add r10,r11
ram:00070a6e  st.w r0,0x4[r11]
ram:00070a72  mov r9,r16
ram:00070a74  shl 0x3,r16
ram:00070a76  mov r16,r17
ram:00070a78  movea 0xd4,r29,r14
ram:00070a7c  mov r17,r15
ram:00070a7e  add r14,r15
ram:00070a80  st.w r0,0x0[r15]
ram:00070a84  add 0x1,r9
ram:00070a86  zxb r9
ram:00070a88  mov r9,r13
ram:00070a8a  cmp 0x4,r13
ram:00070a8c  bc 0x00070a60
ram:00070a8e  LAB_ram_00070a8e: mov r29,r11
ram:00070a90  mov r11,r10
ram:00070a92  ld.w 0x8[sp],lp
ram:00070a96  ld.w 0x0[sp],r29
ram:00070a9a  ld.w 0x4[sp],r28
ram:00070a9e  add 0xc,sp
ram:00070aa0  jmp [lp]
*/
