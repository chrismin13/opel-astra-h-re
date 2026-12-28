// FUN_ram_00071430 @ ram:00071430  (436 bytes)

void FUN_ram_00071430(int *param_1,uint param_2,undefined4 param_3)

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
ram:00071430  add -0x10,sp
ram:00071432  st.w lp,0xc[sp]
ram:00071436  st.w r27,0x8[sp]
ram:0007143a  st.w r28,0x4[sp]
ram:0007143e  st.w r29,0x0[sp]
ram:00071442  mov r6,r29
ram:00071444  mov r7,r28
ram:00071446  mov r8,r27
ram:00071448  mov r28,r10
ram:0007144a  cmp 0xe,r10
ram:0007144c  bnc 0x0007145a
ram:0007144e  cmp 0xc,r10
ram:00071450  be 0x00071470
ram:00071452  cmp 0xd,r10
ram:00071454  be 0x000714d6
ram:00071456  jr 0x000715ce
ram:0007145a  LAB_ram_0007145a: cmp 0xf,r10
ram:0007145c  bc 0x0007150a
ram:0007145e  be 0x00071536
ram:00071460  movea 0x10,r0,r18
ram:00071464  cmp r18,r10
ram:00071466  bne 0x0007146c
ram:00071468  jr 0x0007156a
ram:0007146c  LAB_ram_0007146c: jr 0x000715ce
ram:00071470  LAB_ram_00071470: addi 0x4,r29,r17
ram:00071474  ld.w 0x0[r17],r16
ram:00071478  ld.w 0x64[r16],r9
ram:0007147c  addi 0x30,r9,r9
ram:00071480  addi 0x4,r29,r15
ram:00071484  ld.h 0x0[r9],r13
ram:00071488  ld.w 0x0[r15],r12
ram:0007148c  mov r13,r14
ram:0007148e  add r12,r14
ram:00071490  mov r14,r6
ram:00071492  mov r28,r7
ram:00071494  mov r27,r8
ram:00071496  ld.w 0x4[r9],r11
ram:0007149a  mov 0x714a2,lp
ram:000714a0  jmp [r11]
ram:000714a2  addi 0x8,r29,r10
ram:000714a6  ld.w 0x0[r10],r17
ram:000714aa  ld.w 0x64[r17],r9
ram:000714ae  addi 0x30,r9,r9
ram:000714b2  addi 0x8,r29,r16
ram:000714b6  ld.h 0x0[r9],r14
ram:000714ba  ld.w 0x0[r16],r13
ram:000714be  mov r14,r15
ram:000714c0  add r13,r15
ram:000714c2  mov r15,r6
ram:000714c4  mov r28,r7
ram:000714c6  mov r27,r8
ram:000714c8  ld.w 0x4[r9],r12
ram:000714cc  mov 0x714d4,lp
ram:000714d2  jmp [r12]
ram:000714d4  br 0x000715ce
ram:000714d6  LAB_ram_000714d6: addi 0x4,r29,r11
ram:000714da  ld.w 0x0[r11],r10
ram:000714de  ld.w 0x64[r10],r9
ram:000714e2  addi 0x30,r9,r9
ram:000714e6  addi 0x4,r29,r17
ram:000714ea  ld.h 0x0[r9],r15
ram:000714ee  ld.w 0x0[r17],r14
ram:000714f2  mov r15,r16
ram:000714f4  add r14,r16
ram:000714f6  mov r16,r6
ram:000714f8  mov r28,r7
ram:000714fa  mov r27,r8
ram:000714fc  ld.w 0x4[r9],r13
ram:00071500  mov 0x71508,lp
ram:00071506  jmp [r13]
ram:00071508  br 0x000715ce
ram:0007150a  LAB_ram_0007150a: ld.w 0x0[r29],r12
ram:0007150e  ld.w 0x64[r12],r9
ram:00071512  addi 0x30,r9,r9
ram:00071516  ld.h 0x0[r9],r10
ram:0007151a  ld.w 0x0[r29],r17
ram:0007151e  mov r10,r11
ram:00071520  add r17,r11
ram:00071522  mov r11,r6
ram:00071524  mov r28,r7
ram:00071526  mov r27,r8
ram:00071528  ld.w 0x4[r9],r16
ram:0007152c  mov 0x71534,lp
ram:00071532  jmp [r16]
ram:00071534  br 0x000715ce
ram:00071536  LAB_ram_00071536: addi 0xc,r29,r15
ram:0007153a  ld.w 0x0[r15],r14
ram:0007153e  ld.w 0x64[r14],r9
ram:00071542  addi 0x30,r9,r9
ram:00071546  addi 0xc,r29,r13
ram:0007154a  ld.h 0x0[r9],r11
ram:0007154e  ld.w 0x0[r13],r10
ram:00071552  mov r11,r12
ram:00071554  add r10,r12
ram:00071556  mov r12,r6
ram:00071558  mov r28,r7
ram:0007155a  mov r27,r8
ram:0007155c  ld.w 0x4[r9],r17
ram:00071560  mov 0x71568,lp
ram:00071566  jmp [r17]
ram:00071568  br 0x000715ce
ram:0007156a  LAB_ram_0007156a: addi 0xc,r29,r16
ram:0007156e  ld.w 0x0[r16],r15
ram:00071572  ld.w 0x64[r15],r9
ram:00071576  addi 0x30,r9,r9
ram:0007157a  addi 0xc,r29,r14
ram:0007157e  ld.h 0x0[r9],r12
ram:00071582  ld.w 0x0[r14],r11
ram:00071586  mov r12,r13
ram:00071588  add r11,r13
ram:0007158a  mov r13,r6
ram:0007158c  mov r28,r7
ram:0007158e  mov r27,r8
ram:00071590  ld.w 0x4[r9],r10
ram:00071594  mov 0x7159c,lp
ram:0007159a  jmp [r10]
ram:0007159c  addi 0x8,r29,r17
ram:000715a0  ld.w 0x0[r17],r16
ram:000715a4  ld.w 0x64[r16],r9
ram:000715a8  addi 0x30,r9,r9
ram:000715ac  addi 0x8,r29,r15
ram:000715b0  ld.h 0x0[r9],r13
ram:000715b4  ld.w 0x0[r15],r12
ram:000715b8  mov r13,r14
ram:000715ba  add r12,r14
ram:000715bc  mov r14,r6
ram:000715be  mov r28,r7
ram:000715c0  mov r27,r8
ram:000715c2  ld.w 0x4[r9],r11
ram:000715c6  mov 0x715ce,lp
ram:000715cc  jmp [r11]
ram:000715ce  LAB_ram_000715ce: ld.w 0xc[sp],lp
ram:000715d2  ld.w 0x0[sp],r29
ram:000715d6  ld.w 0x4[sp],r28
ram:000715da  ld.w 0x8[sp],r27
ram:000715de  addi 0x10,sp,sp
ram:000715e2  jmp [lp]
*/
