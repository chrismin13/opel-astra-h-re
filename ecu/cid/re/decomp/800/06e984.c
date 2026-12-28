// CAverageSpeed_ctor @ ram:0006e984  (260 bytes)

/* (BC number, period 500 ms) average speed function, method table D30FC */

int CAverageSpeed_ctor(int param_1,undefined4 param_2,undefined2 param_3)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x94), param_1 != 0)) {
    *(undefined **)(param_1 + 100) = &CBcFunction_vt;
    *(undefined2 *)(param_1 + 2) = param_3;
    *(undefined4 *)(param_1 + 8) = param_2;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined **)(param_1 + 0x40) = &CBcTextItem_vt;
    memzero(param_1 + 0x3c,1);
    *(undefined **)(param_1 + 0x40) = &CInputEngineOn_vt;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined **)(param_1 + 0x4c) = &CBcTextItem_vt;
    memzero(param_1 + 0x48,1);
    *(undefined **)(param_1 + 0x4c) = &CInputPowerMode_vt;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined **)(param_1 + 100) = &CAverageSpeed_vt;
    *(undefined **)(param_1 + 0x80) = &CBcTextItem_vt;
    memzero(param_1 + 0x7c,1);
    *(undefined **)(param_1 + 0x80) = &CBcValueItem_vt;
    *(undefined2 *)(param_1 + 0x84) = 0;
    *(undefined2 *)(param_1 + 0x86) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0;
    *(undefined2 *)(param_1 + 0x8c) = 0;
    *(undefined **)(param_1 + 0x80) = &CCounterDistance_vt;
    *(undefined4 *)(param_1 + 0x90) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006e984  add -0x10,sp
ram:0006e986  st.w lp,0xc[sp]
ram:0006e98a  st.w r27,0x8[sp]
ram:0006e98e  st.w r28,0x4[sp]
ram:0006e992  st.w r29,0x0[sp]
ram:0006e996  mov r6,r29
ram:0006e998  mov r7,r27
ram:0006e99a  mov r8,r28
ram:0006e99c  zxh r28
ram:0006e99e  cmp r0,r29
ram:0006e9a0  bne 0x0006e9b2
ram:0006e9a2  movea 0x94,r0,r6
ram:0006e9a6  jarl 0x000afbec,lp
ram:0006e9aa  mov r10,r11
ram:0006e9ac  mov r11,r29
ram:0006e9ae  cmp r0,r29
ram:0006e9b0  be 0x0006ea6e
ram:0006e9b2  LAB_ram_0006e9b2: mov 0xcec84,r17
ram:0006e9b8  st.w r17,0x64[r29]
ram:0006e9bc  st.h r28,0x2[r29]
ram:0006e9c0  st.w r27,0x8[r29]
ram:0006e9c4  st.w r0,0x24[r29]
ram:0006e9c8  st.w r0,0x28[r29]
ram:0006e9cc  st.b r0,0x2c[r29]
ram:0006e9d0  st.w r0,0x30[r29]
ram:0006e9d4  mov 0xce9b4,r16
ram:0006e9da  st.w r16,0x40[r29]
ram:0006e9de  movea 0x3c,r29,r6
ram:0006e9e2  mov 0x1,r7
ram:0006e9e4  jarl 0x000afc6a,lp
ram:0006e9e8  mov 0xd0a78,r15
ram:0006e9ee  st.w r15,0x40[r29]
ram:0006e9f2  st.w r0,0x44[r29]
ram:0006e9f6  mov 0xce9b4,r14
ram:0006e9fc  st.w r14,0x4c[r29]
ram:0006ea00  movea 0x48,r29,r6
ram:0006ea04  mov 0x1,r7
ram:0006ea06  jarl 0x000afc6a,lp
ram:0006ea0a  mov 0xd0a98,r13
ram:0006ea10  st.w r13,0x4c[r29]
ram:0006ea14  st.w r0,0x50[r29]
ram:0006ea18  st.w r0,0x54[r29]
ram:0006ea1c  st.w r0,0x58[r29]
ram:0006ea20  st.w r0,0x5c[r29]
ram:0006ea24  st.w r0,0x60[r29]
ram:0006ea28  mov 0xceaa8,r12
ram:0006ea2e  st.w r12,0x64[r29]
ram:0006ea32  mov 0xce9b4,r11
ram:0006ea38  st.w r11,0x80[r29]
ram:0006ea3c  movea 0x7c,r29,r6
ram:0006ea40  mov 0x1,r7
ram:0006ea42  jarl 0x000afc6a,lp
ram:0006ea46  mov 0xce9d4,r10
ram:0006ea4c  st.w r10,0x80[r29]
ram:0006ea50  st.h r0,0x84[r29]
ram:0006ea54  st.h r0,0x86[r29]
ram:0006ea58  st.w r0,0x88[r29]
ram:0006ea5c  st.h r0,0x8c[r29]
ram:0006ea60  mov 0xd0b78,r17
ram:0006ea66  st.w r17,0x80[r29]
ram:0006ea6a  st.w r0,0x90[r29]
ram:0006ea6e  LAB_ram_0006ea6e: mov r29,r11
ram:0006ea70  mov r11,r10
ram:0006ea72  ld.w 0xc[sp],lp
ram:0006ea76  ld.w 0x0[sp],r29
ram:0006ea7a  ld.w 0x4[sp],r28
ram:0006ea7e  ld.w 0x8[sp],r27
ram:0006ea82  addi 0x10,sp,sp
ram:0006ea86  jmp [lp]
*/
