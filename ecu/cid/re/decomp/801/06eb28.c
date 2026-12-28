// CAverageSpeed_ctor @ ram:0006eb28  (260 bytes)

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
ram:0006eb28  add -0x10,sp
ram:0006eb2a  st.w lp,0xc[sp]
ram:0006eb2e  st.w r27,0x8[sp]
ram:0006eb32  st.w r28,0x4[sp]
ram:0006eb36  st.w r29,0x0[sp]
ram:0006eb3a  mov r6,r29
ram:0006eb3c  mov r7,r27
ram:0006eb3e  mov r8,r28
ram:0006eb40  zxh r28
ram:0006eb42  cmp r0,r29
ram:0006eb44  bne 0x0006eb56
ram:0006eb46  movea 0x94,r0,r6
ram:0006eb4a  jarl 0x000b0a9c,lp
ram:0006eb4e  mov r10,r11
ram:0006eb50  mov r11,r29
ram:0006eb52  cmp r0,r29
ram:0006eb54  be 0x0006ec12
ram:0006eb56  LAB_ram_0006eb56: mov 0xcfca4,r17
ram:0006eb5c  st.w r17,0x64[r29]
ram:0006eb60  st.h r28,0x2[r29]
ram:0006eb64  st.w r27,0x8[r29]
ram:0006eb68  st.w r0,0x24[r29]
ram:0006eb6c  st.w r0,0x28[r29]
ram:0006eb70  st.b r0,0x2c[r29]
ram:0006eb74  st.w r0,0x30[r29]
ram:0006eb78  mov 0xcf9d4,r16
ram:0006eb7e  st.w r16,0x40[r29]
ram:0006eb82  movea 0x3c,r29,r6
ram:0006eb86  mov 0x1,r7
ram:0006eb88  jarl 0x000b0b1a,lp
ram:0006eb8c  mov 0xd1acc,r15
ram:0006eb92  st.w r15,0x40[r29]
ram:0006eb96  st.w r0,0x44[r29]
ram:0006eb9a  mov 0xcf9d4,r14
ram:0006eba0  st.w r14,0x4c[r29]
ram:0006eba4  movea 0x48,r29,r6
ram:0006eba8  mov 0x1,r7
ram:0006ebaa  jarl 0x000b0b1a,lp
ram:0006ebae  mov 0xd1aec,r13
ram:0006ebb4  st.w r13,0x4c[r29]
ram:0006ebb8  st.w r0,0x50[r29]
ram:0006ebbc  st.w r0,0x54[r29]
ram:0006ebc0  st.w r0,0x58[r29]
ram:0006ebc4  st.w r0,0x5c[r29]
ram:0006ebc8  st.w r0,0x60[r29]
ram:0006ebcc  mov 0xcfac8,r12
ram:0006ebd2  st.w r12,0x64[r29]
ram:0006ebd6  mov 0xcf9d4,r11
ram:0006ebdc  st.w r11,0x80[r29]
ram:0006ebe0  movea 0x7c,r29,r6
ram:0006ebe4  mov 0x1,r7
ram:0006ebe6  jarl 0x000b0b1a,lp
ram:0006ebea  mov 0xcf9f4,r10
ram:0006ebf0  st.w r10,0x80[r29]
ram:0006ebf4  st.h r0,0x84[r29]
ram:0006ebf8  st.h r0,0x86[r29]
ram:0006ebfc  st.w r0,0x88[r29]
ram:0006ec00  st.h r0,0x8c[r29]
ram:0006ec04  mov 0xd1bcc,r17
ram:0006ec0a  st.w r17,0x80[r29]
ram:0006ec0e  st.w r0,0x90[r29]
ram:0006ec12  LAB_ram_0006ec12: mov r29,r11
ram:0006ec14  mov r11,r10
ram:0006ec16  ld.w 0xc[sp],lp
ram:0006ec1a  ld.w 0x0[sp],r29
ram:0006ec1e  ld.w 0x4[sp],r28
ram:0006ec22  ld.w 0x8[sp],r27
ram:0006ec26  addi 0x10,sp,sp
ram:0006ec2a  jmp [lp]
*/
