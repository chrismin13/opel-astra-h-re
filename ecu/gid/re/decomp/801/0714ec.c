// FUN_ram_000714ec @ ram:000714ec  (436 bytes)

void FUN_ram_000714ec(int *param_1,uint param_2,undefined4 param_3)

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
ram:000714ec  add -0x10,sp
ram:000714ee  st.w lp,0xc[sp]
ram:000714f2  st.w r27,0x8[sp]
ram:000714f6  st.w r28,0x4[sp]
ram:000714fa  st.w r29,0x0[sp]
ram:000714fe  mov r6,r29
ram:00071500  mov r7,r28
ram:00071502  mov r8,r27
ram:00071504  mov r28,r10
ram:00071506  cmp 0xe,r10
ram:00071508  bnc 0x00071516
ram:0007150a  cmp 0xc,r10
ram:0007150c  be 0x0007152c
ram:0007150e  cmp 0xd,r10
ram:00071510  be 0x00071592
ram:00071512  jr 0x0007168a
ram:00071516  LAB_ram_00071516: cmp 0xf,r10
ram:00071518  bc 0x000715c6
ram:0007151a  be 0x000715f2
ram:0007151c  movea 0x10,r0,r18
ram:00071520  cmp r18,r10
ram:00071522  bne 0x00071528
ram:00071524  jr 0x00071626
ram:00071528  LAB_ram_00071528: jr 0x0007168a
ram:0007152c  LAB_ram_0007152c: addi 0x4,r29,r17
ram:00071530  ld.w 0x0[r17],r16
ram:00071534  ld.w 0x64[r16],r9
ram:00071538  addi 0x30,r9,r9
ram:0007153c  addi 0x4,r29,r15
ram:00071540  ld.h 0x0[r9],r13
ram:00071544  ld.w 0x0[r15],r12
ram:00071548  mov r13,r14
ram:0007154a  add r12,r14
ram:0007154c  mov r14,r6
ram:0007154e  mov r28,r7
ram:00071550  mov r27,r8
ram:00071552  ld.w 0x4[r9],r11
ram:00071556  mov 0x7155e,lp
ram:0007155c  jmp [r11]
ram:0007155e  addi 0x8,r29,r10
ram:00071562  ld.w 0x0[r10],r17
ram:00071566  ld.w 0x64[r17],r9
ram:0007156a  addi 0x30,r9,r9
ram:0007156e  addi 0x8,r29,r16
ram:00071572  ld.h 0x0[r9],r14
ram:00071576  ld.w 0x0[r16],r13
ram:0007157a  mov r14,r15
ram:0007157c  add r13,r15
ram:0007157e  mov r15,r6
ram:00071580  mov r28,r7
ram:00071582  mov r27,r8
ram:00071584  ld.w 0x4[r9],r12
ram:00071588  mov 0x71590,lp
ram:0007158e  jmp [r12]
ram:00071590  br 0x0007168a
ram:00071592  LAB_ram_00071592: addi 0x4,r29,r11
ram:00071596  ld.w 0x0[r11],r10
ram:0007159a  ld.w 0x64[r10],r9
ram:0007159e  addi 0x30,r9,r9
ram:000715a2  addi 0x4,r29,r17
ram:000715a6  ld.h 0x0[r9],r15
ram:000715aa  ld.w 0x0[r17],r14
ram:000715ae  mov r15,r16
ram:000715b0  add r14,r16
ram:000715b2  mov r16,r6
ram:000715b4  mov r28,r7
ram:000715b6  mov r27,r8
ram:000715b8  ld.w 0x4[r9],r13
ram:000715bc  mov 0x715c4,lp
ram:000715c2  jmp [r13]
ram:000715c4  br 0x0007168a
ram:000715c6  LAB_ram_000715c6: ld.w 0x0[r29],r12
ram:000715ca  ld.w 0x64[r12],r9
ram:000715ce  addi 0x30,r9,r9
ram:000715d2  ld.h 0x0[r9],r10
ram:000715d6  ld.w 0x0[r29],r17
ram:000715da  mov r10,r11
ram:000715dc  add r17,r11
ram:000715de  mov r11,r6
ram:000715e0  mov r28,r7
ram:000715e2  mov r27,r8
ram:000715e4  ld.w 0x4[r9],r16
ram:000715e8  mov 0x715f0,lp
ram:000715ee  jmp [r16]
ram:000715f0  br 0x0007168a
ram:000715f2  LAB_ram_000715f2: addi 0xc,r29,r15
ram:000715f6  ld.w 0x0[r15],r14
ram:000715fa  ld.w 0x64[r14],r9
ram:000715fe  addi 0x30,r9,r9
ram:00071602  addi 0xc,r29,r13
ram:00071606  ld.h 0x0[r9],r11
ram:0007160a  ld.w 0x0[r13],r10
ram:0007160e  mov r11,r12
ram:00071610  add r10,r12
ram:00071612  mov r12,r6
ram:00071614  mov r28,r7
ram:00071616  mov r27,r8
ram:00071618  ld.w 0x4[r9],r17
ram:0007161c  mov 0x71624,lp
ram:00071622  jmp [r17]
ram:00071624  br 0x0007168a
ram:00071626  LAB_ram_00071626: addi 0xc,r29,r16
ram:0007162a  ld.w 0x0[r16],r15
ram:0007162e  ld.w 0x64[r15],r9
ram:00071632  addi 0x30,r9,r9
ram:00071636  addi 0xc,r29,r14
ram:0007163a  ld.h 0x0[r9],r12
ram:0007163e  ld.w 0x0[r14],r11
ram:00071642  mov r12,r13
ram:00071644  add r11,r13
ram:00071646  mov r13,r6
ram:00071648  mov r28,r7
ram:0007164a  mov r27,r8
ram:0007164c  ld.w 0x4[r9],r10
ram:00071650  mov 0x71658,lp
ram:00071656  jmp [r10]
ram:00071658  addi 0x8,r29,r17
ram:0007165c  ld.w 0x0[r17],r16
ram:00071660  ld.w 0x64[r16],r9
ram:00071664  addi 0x30,r9,r9
ram:00071668  addi 0x8,r29,r15
ram:0007166c  ld.h 0x0[r9],r13
ram:00071670  ld.w 0x0[r15],r12
ram:00071674  mov r13,r14
ram:00071676  add r12,r14
ram:00071678  mov r14,r6
ram:0007167a  mov r28,r7
ram:0007167c  mov r27,r8
ram:0007167e  ld.w 0x4[r9],r11
ram:00071682  mov 0x7168a,lp
ram:00071688  jmp [r11]
ram:0007168a  LAB_ram_0007168a: ld.w 0xc[sp],lp
ram:0007168e  ld.w 0x0[sp],r29
ram:00071692  ld.w 0x4[sp],r28
ram:00071696  ld.w 0x8[sp],r27
ram:0007169a  addi 0x10,sp,sp
ram:0007169e  jmp [lp]
*/
