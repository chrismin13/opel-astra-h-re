// CCcMonitor_Execute @ ram:0008331e  (274 bytes)

/* Every 500 ms: counts while the signal is active, latches after the debounce time, unlatches 60 s
   later at the earliest */

void CCcMonitor_Execute(int param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = (&cc_debounce_ticks)[*(byte *)(param_1 + 1)];
  if (*(char *)(param_1 + 9) == '\0') {
    uVar2 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x44))
                      (*(short *)(*(int *)(param_1 + 0x1c) + 0x40) + param_1);
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  else {
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined1 *)(param_1 + 0x18) = 1;
  if (*(int *)(param_1 + 0xc) == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      if ((param_2 != '\0') &&
         (*(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + 1,
         uVar1 <= *(ushort *)(param_1 + 0x10))) {
        *(undefined1 *)(param_1 + 8) = 1;
        *(undefined4 *)(param_1 + 0xc) = 1;
        *(int *)(param_1 + 0x14) = DAT_ram_010d3fac;
      }
    }
    else if (*(char *)(param_1 + 2) == '\0') {
      if (*(short *)(param_1 + 0x10) != 0) {
        *(short *)(param_1 + 0x10) = *(short *)(param_1 + 0x10) + -1;
      }
    }
    else {
      *(undefined2 *)(param_1 + 0x10) = 0;
    }
  }
  else if (((*(int *)(param_1 + 0xc) == 1) &&
           (60000 < (uint)(DAT_ram_010d3fac - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0008331e  add -0x10,sp
ram:00083320  st.w lp,0xc[sp]
ram:00083324  st.w r27,0x8[sp]
ram:00083328  st.w r28,0x4[sp]
ram:0008332c  st.w r29,0x0[sp]
ram:00083330  mov r6,r29
ram:00083332  mov r7,r28
ram:00083334  zxb r28
ram:00083336  ld.bu 0x1[r29],r15
ram:0008333a  mov r15,r16
ram:0008333c  shl 0x1,r16
ram:0008333e  mov r16,r17
ram:00083340  mov 0x10b4e20,r13
ram:00083346  mov r17,r14
ram:00083348  add r13,r14
ram:0008334a  ld.hu 0x0[r14],r27
ram:0008334e  ld.bu 0x9[r29],r12
ram:00083352  cmp r0,r12
ram:00083354  be 0x0008335c
ram:00083356  st.w r0,0x4[r29]
ram:0008335a  br 0x0008337e
ram:0008335c  LAB_ram_0008335c: ld.w 0x1c[r29],r12
ram:00083360  addi 0x40,r12,r12
ram:00083364  ld.h 0x0[r12],r10
ram:00083368  mov r10,r11
ram:0008336a  add r29,r11
ram:0008336c  mov r11,r6
ram:0008336e  ld.w 0x4[r12],r17
ram:00083372  mov 0x8337a,lp
ram:00083378  jmp [r17]
ram:0008337a  st.w r10,0x4[r29]
ram:0008337e  LAB_ram_0008337e: mov 0x1,r16
ram:00083380  st.b r16,0x18[r29]
ram:00083384  ld.w 0xc[r29],r10
ram:00083388  cmp 0x1,r10
ram:0008338a  bc 0x00083390
ram:0008338c  be 0x000833ee
ram:0008338e  br 0x0008341a
ram:00083390  LAB_ram_00083390: ld.w 0x4[r29],r15
ram:00083394  cmp r0,r15
ram:00083396  bne 0x000833cc
ram:00083398  mov r28,r14
ram:0008339a  cmp r0,r14
ram:0008339c  be 0x0008341a
ram:0008339e  ld.hu 0x10[r29],r13
ram:000833a2  add 0x1,r13
ram:000833a4  st.h r13,0x10[r29]
ram:000833a8  ld.hu 0x10[r29],r12
ram:000833ac  mov r27,r11
ram:000833ae  cmp r11,r12
ram:000833b0  bc 0x0008341a
ram:000833b2  mov 0x1,r10
ram:000833b4  st.b r10,0x8[r29]
ram:000833b8  mov 0x1,r17
ram:000833ba  st.w r17,0xc[r29]
ram:000833be  movhi 0x10d,r0,r16
ram:000833c2  ld.w 0x3fac[r16],r16
ram:000833c6  st.w r16,0x14[r29]
ram:000833ca  br 0x0008341a
ram:000833cc  LAB_ram_000833cc: ld.bu 0x2[r29],r15
ram:000833d0  cmp r0,r15
ram:000833d2  be 0x000833da
ram:000833d4  st.h r0,0x10[r29]
ram:000833d8  br 0x0008341a
ram:000833da  LAB_ram_000833da: ld.hu 0x10[r29],r14
ram:000833de  cmp r0,r14
ram:000833e0  bnh 0x0008341a
ram:000833e2  ld.hu 0x10[r29],r13
ram:000833e6  add -0x1,r13
ram:000833e8  st.h r13,0x10[r29]
ram:000833ec  br 0x0008341a
ram:000833ee  LAB_ram_000833ee: movhi 0x10d,r0,r11
ram:000833f2  ld.w 0x3fac[r11],r11
ram:000833f6  ld.w 0x14[r29],r10
ram:000833fa  mov r11,r12
ram:000833fc  sub r10,r12
ram:000833fe  ori 0xea60,r0,r17
ram:00083402  cmp r17,r12
ram:00083404  bnh 0x0008341a
ram:00083406  ld.w 0x4[r29],r16
ram:0008340a  cmp 0x1,r16
ram:0008340c  bne 0x0008341a
ram:0008340e  st.b r0,0x8[r29]
ram:00083412  st.w r0,0xc[r29]
ram:00083416  st.h r0,0x10[r29]
ram:0008341a  LAB_ram_0008341a: ld.w 0xc[sp],lp
ram:0008341e  ld.w 0x0[sp],r29
ram:00083422  ld.w 0x4[sp],r28
ram:00083426  ld.w 0x8[sp],r27
ram:0008342a  addi 0x10,sp,sp
ram:0008342e  jmp [lp]
*/
