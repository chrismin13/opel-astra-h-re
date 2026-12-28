// CBoardComputer_GetValue @ ram:0006fbd2  (274 bytes)

/* Value text of function 0 avg speed, 1 distance, 2 fuel used, 3 avg consumption */

undefined4 CBoardComputer_GetValue(int *param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = 4;
  if (param_3 == 0) {
    uVar1 = (**(code **)(*(int *)(*param_1 + 100) + 0x24))
                      ((int)*(short *)(*(int *)(*param_1 + 100) + 0x20) + *param_1,param_2);
  }
  else if (param_3 == 1) {
    uVar1 = (**(code **)(*(int *)(param_1[1] + 100) + 0x24))
                      ((int)*(short *)(*(int *)(param_1[1] + 100) + 0x20) + param_1[1],param_2);
  }
  else if (param_3 < 3) {
    uVar1 = (**(code **)(*(int *)(param_1[2] + 100) + 0x24))
                      ((int)*(short *)(*(int *)(param_1[2] + 100) + 0x20) + param_1[2],param_2);
  }
  else if (param_3 == 3) {
    uVar1 = (**(code **)(*(int *)(param_1[3] + 100) + 0x24))
                      ((int)*(short *)(*(int *)(param_1[3] + 100) + 0x20) + param_1[3],param_2);
  }
  else {
    log_begin(0xf,1);
    log_printf("Unknown BC Function!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006fbd2  add -0x8,sp
ram:0006fbd4  st.w lp,0x4[sp]
ram:0006fbd8  st.w r29,0x0[sp]
ram:0006fbdc  mov r6,r10
ram:0006fbde  mov r7,r9
ram:0006fbe0  mov 0x4,r29
ram:0006fbe2  mov r8,r11
ram:0006fbe4  cmp 0x1,r11
ram:0006fbe6  bc 0x0006fbf2
ram:0006fbe8  be 0x0006fc20
ram:0006fbea  cmp 0x3,r11
ram:0006fbec  bc 0x0006fc56
ram:0006fbee  be 0x0006fc8c
ram:0006fbf0  br 0x0006fcc2
ram:0006fbf2  LAB_ram_0006fbf2: ld.w 0x0[r10],r17
ram:0006fbf6  ld.w 0x64[r17],r13
ram:0006fbfa  addi 0x20,r13,r13
ram:0006fbfe  ld.h 0x0[r13],r15
ram:0006fc02  ld.w 0x0[r10],r14
ram:0006fc06  mov r15,r16
ram:0006fc08  add r14,r16
ram:0006fc0a  mov r16,r6
ram:0006fc0c  mov r9,r7
ram:0006fc0e  ld.w 0x4[r13],r13
ram:0006fc12  mov 0x6fc1a,lp
ram:0006fc18  jmp [r13]
ram:0006fc1a  mov r10,r11
ram:0006fc1c  mov r11,r29
ram:0006fc1e  br 0x0006fcd4
ram:0006fc20  LAB_ram_0006fc20: addi 0x4,r10,r12
ram:0006fc24  ld.w 0x0[r12],r11
ram:0006fc28  ld.w 0x64[r11],r13
ram:0006fc2c  addi 0x20,r13,r13
ram:0006fc30  addi 0x4,r10,r10
ram:0006fc34  ld.h 0x0[r13],r16
ram:0006fc38  ld.w 0x0[r10],r15
ram:0006fc3c  mov r16,r17
ram:0006fc3e  add r15,r17
ram:0006fc40  mov r17,r6
ram:0006fc42  mov r9,r7
ram:0006fc44  ld.w 0x4[r13],r14
ram:0006fc48  mov 0x6fc50,lp
ram:0006fc4e  jmp [r14]
ram:0006fc50  mov r10,r11
ram:0006fc52  mov r11,r29
ram:0006fc54  br 0x0006fcd4
ram:0006fc56  LAB_ram_0006fc56: addi 0x8,r10,r13
ram:0006fc5a  ld.w 0x0[r13],r12
ram:0006fc5e  ld.w 0x64[r12],r13
ram:0006fc62  addi 0x20,r13,r13
ram:0006fc66  addi 0x8,r10,r11
ram:0006fc6a  ld.h 0x0[r13],r17
ram:0006fc6e  ld.w 0x0[r11],r16
ram:0006fc72  mov r17,r10
ram:0006fc74  add r16,r10
ram:0006fc76  mov r10,r6
ram:0006fc78  mov r9,r7
ram:0006fc7a  ld.w 0x4[r13],r15
ram:0006fc7e  mov 0x6fc86,lp
ram:0006fc84  jmp [r15]
ram:0006fc86  mov r10,r11
ram:0006fc88  mov r11,r29
ram:0006fc8a  br 0x0006fcd4
ram:0006fc8c  LAB_ram_0006fc8c: addi 0xc,r10,r14
ram:0006fc90  ld.w 0x0[r14],r13
ram:0006fc94  ld.w 0x64[r13],r13
ram:0006fc98  addi 0x20,r13,r13
ram:0006fc9c  addi 0xc,r10,r12
ram:0006fca0  ld.h 0x0[r13],r10
ram:0006fca4  ld.w 0x0[r12],r17
ram:0006fca8  mov r10,r11
ram:0006fcaa  add r17,r11
ram:0006fcac  mov r11,r6
ram:0006fcae  mov r9,r7
ram:0006fcb0  ld.w 0x4[r13],r16
ram:0006fcb4  mov 0x6fcbc,lp
ram:0006fcba  jmp [r16]
ram:0006fcbc  mov r10,r11
ram:0006fcbe  mov r11,r29
ram:0006fcc0  br 0x0006fcd4
ram:0006fcc2  LAB_ram_0006fcc2: mov 0xf,r6
ram:0006fcc4  mov 0x1,r7
ram:0006fcc6  jarl 0x0002e1e8,lp
ram:0006fcca  mov 0xcfd44,r6
ram:0006fcd0  jarl 0x0002e230,lp
ram:0006fcd4  LAB_ram_0006fcd4: mov r29,r11
ram:0006fcd6  mov r11,r10
ram:0006fcd8  ld.w 0x4[sp],lp
ram:0006fcdc  ld.w 0x0[sp],r29
ram:0006fce0  add 0x8,sp
ram:0006fce2  jmp [lp]
*/
