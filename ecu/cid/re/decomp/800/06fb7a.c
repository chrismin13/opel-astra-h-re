// CBoardComputer_DpidRequest @ ram:0006fb7a  (436 bytes)

/* Collects DPID 0C-10 from the functions */

void CBoardComputer_DpidRequest(int *param_1,uint param_2,undefined4 param_3)

{
  if (param_2 < 0xe) {
    if (param_2 == 0xc) {
      (**(code **)(*(int *)(param_1[1] + 100) + 0x34))
                ((int)*(short *)(*(int *)(param_1[1] + 100) + 0x30) + param_1[1],0xc,param_3);
      (**(code **)(*(int *)(param_1[2] + 100) + 0x34))
                ((int)*(short *)(*(int *)(param_1[2] + 100) + 0x30) + param_1[2],0xc,param_3);
    }
    else if (param_2 == 0xd) {
      (**(code **)(*(int *)(param_1[1] + 100) + 0x34))
                ((int)*(short *)(*(int *)(param_1[1] + 100) + 0x30) + param_1[1],0xd,param_3);
    }
  }
  else if (param_2 < 0xf) {
    (**(code **)(*(int *)(*param_1 + 100) + 0x34))
              ((int)*(short *)(*(int *)(*param_1 + 100) + 0x30) + *param_1,param_2,param_3);
  }
  else if (param_2 == 0xf) {
    (**(code **)(*(int *)(param_1[3] + 100) + 0x34))
              ((int)*(short *)(*(int *)(param_1[3] + 100) + 0x30) + param_1[3],0xf,param_3);
  }
  else if (param_2 == 0x10) {
    (**(code **)(*(int *)(param_1[3] + 100) + 0x34))
              ((int)*(short *)(*(int *)(param_1[3] + 100) + 0x30) + param_1[3],0x10,param_3);
    (**(code **)(*(int *)(param_1[2] + 100) + 0x34))
              ((int)*(short *)(*(int *)(param_1[2] + 100) + 0x30) + param_1[2],0x10,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:0006fb7a  add -0x10,sp
ram:0006fb7c  st.w lp,0xc[sp]
ram:0006fb80  st.w r27,0x8[sp]
ram:0006fb84  st.w r28,0x4[sp]
ram:0006fb88  st.w r29,0x0[sp]
ram:0006fb8c  mov r6,r29
ram:0006fb8e  mov r7,r28
ram:0006fb90  mov r8,r27
ram:0006fb92  mov r28,r10
ram:0006fb94  cmp 0xe,r10
ram:0006fb96  bnc 0x0006fba4
ram:0006fb98  cmp 0xc,r10
ram:0006fb9a  be 0x0006fbba
ram:0006fb9c  cmp 0xd,r10
ram:0006fb9e  be 0x0006fc20
ram:0006fba0  jr 0x0006fd18
ram:0006fba4  LAB_ram_0006fba4: cmp 0xf,r10
ram:0006fba6  bc 0x0006fc54
ram:0006fba8  be 0x0006fc80
ram:0006fbaa  movea 0x10,r0,r18
ram:0006fbae  cmp r18,r10
ram:0006fbb0  bne 0x0006fbb6
ram:0006fbb2  jr 0x0006fcb4
ram:0006fbb6  LAB_ram_0006fbb6: jr 0x0006fd18
ram:0006fbba  LAB_ram_0006fbba: addi 0x4,r29,r17
ram:0006fbbe  ld.w 0x0[r17],r16
ram:0006fbc2  ld.w 0x64[r16],r9
ram:0006fbc6  addi 0x30,r9,r9
ram:0006fbca  addi 0x4,r29,r15
ram:0006fbce  ld.h 0x0[r9],r13
ram:0006fbd2  ld.w 0x0[r15],r12
ram:0006fbd6  mov r13,r14
ram:0006fbd8  add r12,r14
ram:0006fbda  mov r14,r6
ram:0006fbdc  mov r28,r7
ram:0006fbde  mov r27,r8
ram:0006fbe0  ld.w 0x4[r9],r11
ram:0006fbe4  mov 0x6fbec,lp
ram:0006fbea  jmp [r11]
ram:0006fbec  addi 0x8,r29,r10
ram:0006fbf0  ld.w 0x0[r10],r17
ram:0006fbf4  ld.w 0x64[r17],r9
ram:0006fbf8  addi 0x30,r9,r9
ram:0006fbfc  addi 0x8,r29,r16
ram:0006fc00  ld.h 0x0[r9],r14
ram:0006fc04  ld.w 0x0[r16],r13
ram:0006fc08  mov r14,r15
ram:0006fc0a  add r13,r15
ram:0006fc0c  mov r15,r6
ram:0006fc0e  mov r28,r7
ram:0006fc10  mov r27,r8
ram:0006fc12  ld.w 0x4[r9],r12
ram:0006fc16  mov 0x6fc1e,lp
ram:0006fc1c  jmp [r12]
ram:0006fc1e  br 0x0006fd18
ram:0006fc20  LAB_ram_0006fc20: addi 0x4,r29,r11
ram:0006fc24  ld.w 0x0[r11],r10
ram:0006fc28  ld.w 0x64[r10],r9
ram:0006fc2c  addi 0x30,r9,r9
ram:0006fc30  addi 0x4,r29,r17
ram:0006fc34  ld.h 0x0[r9],r15
ram:0006fc38  ld.w 0x0[r17],r14
ram:0006fc3c  mov r15,r16
ram:0006fc3e  add r14,r16
ram:0006fc40  mov r16,r6
ram:0006fc42  mov r28,r7
ram:0006fc44  mov r27,r8
ram:0006fc46  ld.w 0x4[r9],r13
ram:0006fc4a  mov 0x6fc52,lp
ram:0006fc50  jmp [r13]
ram:0006fc52  br 0x0006fd18
ram:0006fc54  LAB_ram_0006fc54: ld.w 0x0[r29],r12
ram:0006fc58  ld.w 0x64[r12],r9
ram:0006fc5c  addi 0x30,r9,r9
ram:0006fc60  ld.h 0x0[r9],r10
ram:0006fc64  ld.w 0x0[r29],r17
ram:0006fc68  mov r10,r11
ram:0006fc6a  add r17,r11
ram:0006fc6c  mov r11,r6
ram:0006fc6e  mov r28,r7
ram:0006fc70  mov r27,r8
ram:0006fc72  ld.w 0x4[r9],r16
ram:0006fc76  mov 0x6fc7e,lp
ram:0006fc7c  jmp [r16]
ram:0006fc7e  br 0x0006fd18
ram:0006fc80  LAB_ram_0006fc80: addi 0xc,r29,r15
ram:0006fc84  ld.w 0x0[r15],r14
ram:0006fc88  ld.w 0x64[r14],r9
ram:0006fc8c  addi 0x30,r9,r9
ram:0006fc90  addi 0xc,r29,r13
ram:0006fc94  ld.h 0x0[r9],r11
ram:0006fc98  ld.w 0x0[r13],r10
ram:0006fc9c  mov r11,r12
ram:0006fc9e  add r10,r12
ram:0006fca0  mov r12,r6
ram:0006fca2  mov r28,r7
ram:0006fca4  mov r27,r8
ram:0006fca6  ld.w 0x4[r9],r17
ram:0006fcaa  mov 0x6fcb2,lp
ram:0006fcb0  jmp [r17]
ram:0006fcb2  br 0x0006fd18
ram:0006fcb4  LAB_ram_0006fcb4: addi 0xc,r29,r16
ram:0006fcb8  ld.w 0x0[r16],r15
ram:0006fcbc  ld.w 0x64[r15],r9
ram:0006fcc0  addi 0x30,r9,r9
ram:0006fcc4  addi 0xc,r29,r14
ram:0006fcc8  ld.h 0x0[r9],r12
ram:0006fccc  ld.w 0x0[r14],r11
ram:0006fcd0  mov r12,r13
ram:0006fcd2  add r11,r13
ram:0006fcd4  mov r13,r6
ram:0006fcd6  mov r28,r7
ram:0006fcd8  mov r27,r8
ram:0006fcda  ld.w 0x4[r9],r10
ram:0006fcde  mov 0x6fce6,lp
ram:0006fce4  jmp [r10]
ram:0006fce6  addi 0x8,r29,r17
ram:0006fcea  ld.w 0x0[r17],r16
ram:0006fcee  ld.w 0x64[r16],r9
ram:0006fcf2  addi 0x30,r9,r9
ram:0006fcf6  addi 0x8,r29,r15
ram:0006fcfa  ld.h 0x0[r9],r13
ram:0006fcfe  ld.w 0x0[r15],r12
ram:0006fd02  mov r13,r14
ram:0006fd04  add r12,r14
ram:0006fd06  mov r14,r6
ram:0006fd08  mov r28,r7
ram:0006fd0a  mov r27,r8
ram:0006fd0c  ld.w 0x4[r9],r11
ram:0006fd10  mov 0x6fd18,lp
ram:0006fd16  jmp [r11]
ram:0006fd18  LAB_ram_0006fd18: ld.w 0xc[sp],lp
ram:0006fd1c  ld.w 0x0[sp],r29
ram:0006fd20  ld.w 0x4[sp],r28
ram:0006fd24  ld.w 0x8[sp],r27
ram:0006fd28  addi 0x10,sp,sp
ram:0006fd2c  jmp [lp]
*/
