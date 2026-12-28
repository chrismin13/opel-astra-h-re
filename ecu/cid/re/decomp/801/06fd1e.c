// CBoardComputer_DpidRequest @ ram:0006fd1e  (436 bytes)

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
ram:0006fd1e  add -0x10,sp
ram:0006fd20  st.w lp,0xc[sp]
ram:0006fd24  st.w r27,0x8[sp]
ram:0006fd28  st.w r28,0x4[sp]
ram:0006fd2c  st.w r29,0x0[sp]
ram:0006fd30  mov r6,r29
ram:0006fd32  mov r7,r28
ram:0006fd34  mov r8,r27
ram:0006fd36  mov r28,r10
ram:0006fd38  cmp 0xe,r10
ram:0006fd3a  bnc 0x0006fd48
ram:0006fd3c  cmp 0xc,r10
ram:0006fd3e  be 0x0006fd5e
ram:0006fd40  cmp 0xd,r10
ram:0006fd42  be 0x0006fdc4
ram:0006fd44  jr 0x0006febc
ram:0006fd48  LAB_ram_0006fd48: cmp 0xf,r10
ram:0006fd4a  bc 0x0006fdf8
ram:0006fd4c  be 0x0006fe24
ram:0006fd4e  movea 0x10,r0,r18
ram:0006fd52  cmp r18,r10
ram:0006fd54  bne 0x0006fd5a
ram:0006fd56  jr 0x0006fe58
ram:0006fd5a  LAB_ram_0006fd5a: jr 0x0006febc
ram:0006fd5e  LAB_ram_0006fd5e: addi 0x4,r29,r17
ram:0006fd62  ld.w 0x0[r17],r16
ram:0006fd66  ld.w 0x64[r16],r9
ram:0006fd6a  addi 0x30,r9,r9
ram:0006fd6e  addi 0x4,r29,r15
ram:0006fd72  ld.h 0x0[r9],r13
ram:0006fd76  ld.w 0x0[r15],r12
ram:0006fd7a  mov r13,r14
ram:0006fd7c  add r12,r14
ram:0006fd7e  mov r14,r6
ram:0006fd80  mov r28,r7
ram:0006fd82  mov r27,r8
ram:0006fd84  ld.w 0x4[r9],r11
ram:0006fd88  mov 0x6fd90,lp
ram:0006fd8e  jmp [r11]
ram:0006fd90  addi 0x8,r29,r10
ram:0006fd94  ld.w 0x0[r10],r17
ram:0006fd98  ld.w 0x64[r17],r9
ram:0006fd9c  addi 0x30,r9,r9
ram:0006fda0  addi 0x8,r29,r16
ram:0006fda4  ld.h 0x0[r9],r14
ram:0006fda8  ld.w 0x0[r16],r13
ram:0006fdac  mov r14,r15
ram:0006fdae  add r13,r15
ram:0006fdb0  mov r15,r6
ram:0006fdb2  mov r28,r7
ram:0006fdb4  mov r27,r8
ram:0006fdb6  ld.w 0x4[r9],r12
ram:0006fdba  mov 0x6fdc2,lp
ram:0006fdc0  jmp [r12]
ram:0006fdc2  br 0x0006febc
ram:0006fdc4  LAB_ram_0006fdc4: addi 0x4,r29,r11
ram:0006fdc8  ld.w 0x0[r11],r10
ram:0006fdcc  ld.w 0x64[r10],r9
ram:0006fdd0  addi 0x30,r9,r9
ram:0006fdd4  addi 0x4,r29,r17
ram:0006fdd8  ld.h 0x0[r9],r15
ram:0006fddc  ld.w 0x0[r17],r14
ram:0006fde0  mov r15,r16
ram:0006fde2  add r14,r16
ram:0006fde4  mov r16,r6
ram:0006fde6  mov r28,r7
ram:0006fde8  mov r27,r8
ram:0006fdea  ld.w 0x4[r9],r13
ram:0006fdee  mov 0x6fdf6,lp
ram:0006fdf4  jmp [r13]
ram:0006fdf6  br 0x0006febc
ram:0006fdf8  LAB_ram_0006fdf8: ld.w 0x0[r29],r12
ram:0006fdfc  ld.w 0x64[r12],r9
ram:0006fe00  addi 0x30,r9,r9
ram:0006fe04  ld.h 0x0[r9],r10
ram:0006fe08  ld.w 0x0[r29],r17
ram:0006fe0c  mov r10,r11
ram:0006fe0e  add r17,r11
ram:0006fe10  mov r11,r6
ram:0006fe12  mov r28,r7
ram:0006fe14  mov r27,r8
ram:0006fe16  ld.w 0x4[r9],r16
ram:0006fe1a  mov 0x6fe22,lp
ram:0006fe20  jmp [r16]
ram:0006fe22  br 0x0006febc
ram:0006fe24  LAB_ram_0006fe24: addi 0xc,r29,r15
ram:0006fe28  ld.w 0x0[r15],r14
ram:0006fe2c  ld.w 0x64[r14],r9
ram:0006fe30  addi 0x30,r9,r9
ram:0006fe34  addi 0xc,r29,r13
ram:0006fe38  ld.h 0x0[r9],r11
ram:0006fe3c  ld.w 0x0[r13],r10
ram:0006fe40  mov r11,r12
ram:0006fe42  add r10,r12
ram:0006fe44  mov r12,r6
ram:0006fe46  mov r28,r7
ram:0006fe48  mov r27,r8
ram:0006fe4a  ld.w 0x4[r9],r17
ram:0006fe4e  mov 0x6fe56,lp
ram:0006fe54  jmp [r17]
ram:0006fe56  br 0x0006febc
ram:0006fe58  LAB_ram_0006fe58: addi 0xc,r29,r16
ram:0006fe5c  ld.w 0x0[r16],r15
ram:0006fe60  ld.w 0x64[r15],r9
ram:0006fe64  addi 0x30,r9,r9
ram:0006fe68  addi 0xc,r29,r14
ram:0006fe6c  ld.h 0x0[r9],r12
ram:0006fe70  ld.w 0x0[r14],r11
ram:0006fe74  mov r12,r13
ram:0006fe76  add r11,r13
ram:0006fe78  mov r13,r6
ram:0006fe7a  mov r28,r7
ram:0006fe7c  mov r27,r8
ram:0006fe7e  ld.w 0x4[r9],r10
ram:0006fe82  mov 0x6fe8a,lp
ram:0006fe88  jmp [r10]
ram:0006fe8a  addi 0x8,r29,r17
ram:0006fe8e  ld.w 0x0[r17],r16
ram:0006fe92  ld.w 0x64[r16],r9
ram:0006fe96  addi 0x30,r9,r9
ram:0006fe9a  addi 0x8,r29,r15
ram:0006fe9e  ld.h 0x0[r9],r13
ram:0006fea2  ld.w 0x0[r15],r12
ram:0006fea6  mov r13,r14
ram:0006fea8  add r12,r14
ram:0006feaa  mov r14,r6
ram:0006feac  mov r28,r7
ram:0006feae  mov r27,r8
ram:0006feb0  ld.w 0x4[r9],r11
ram:0006feb4  mov 0x6febc,lp
ram:0006feba  jmp [r11]
ram:0006febc  LAB_ram_0006febc: ld.w 0xc[sp],lp
ram:0006fec0  ld.w 0x0[sp],r29
ram:0006fec4  ld.w 0x4[sp],r28
ram:0006fec8  ld.w 0x8[sp],r27
ram:0006fecc  addi 0x10,sp,sp
ram:0006fed0  jmp [lp]
*/
