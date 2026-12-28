// FUN_ram_000855d8 @ ram:000855d8  (274 bytes)

void FUN_ram_000855d8(int param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = (&DAT_ram_010350e0)[*(byte *)(param_1 + 1)];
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
        *(int *)(param_1 + 0x14) = DAT_ram_01045708;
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
           (60000 < (uint)(DAT_ram_01045708 - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000855d8  add -0x10,sp
ram:000855da  st.w lp,0xc[sp]
ram:000855de  st.w r27,0x8[sp]
ram:000855e2  st.w r28,0x4[sp]
ram:000855e6  st.w r29,0x0[sp]
ram:000855ea  mov r6,r29
ram:000855ec  mov r7,r28
ram:000855ee  zxb r28
ram:000855f0  ld.bu 0x1[r29],r15
ram:000855f4  mov r15,r16
ram:000855f6  shl 0x1,r16
ram:000855f8  mov r16,r17
ram:000855fa  mov 0x10350e0,r13
ram:00085600  mov r17,r14
ram:00085602  add r13,r14
ram:00085604  ld.hu 0x0[r14],r27
ram:00085608  ld.bu 0x9[r29],r12
ram:0008560c  cmp r0,r12
ram:0008560e  be 0x00085616
ram:00085610  st.w r0,0x4[r29]
ram:00085614  br 0x00085638
ram:00085616  LAB_ram_00085616: ld.w 0x1c[r29],r12
ram:0008561a  addi 0x40,r12,r12
ram:0008561e  ld.h 0x0[r12],r10
ram:00085622  mov r10,r11
ram:00085624  add r29,r11
ram:00085626  mov r11,r6
ram:00085628  ld.w 0x4[r12],r17
ram:0008562c  mov 0x85634,lp
ram:00085632  jmp [r17]
ram:00085634  st.w r10,0x4[r29]
ram:00085638  LAB_ram_00085638: mov 0x1,r16
ram:0008563a  st.b r16,0x18[r29]
ram:0008563e  ld.w 0xc[r29],r10
ram:00085642  cmp 0x1,r10
ram:00085644  bc 0x0008564a
ram:00085646  be 0x000856a8
ram:00085648  br 0x000856d4
ram:0008564a  LAB_ram_0008564a: ld.w 0x4[r29],r15
ram:0008564e  cmp r0,r15
ram:00085650  bne 0x00085686
ram:00085652  mov r28,r14
ram:00085654  cmp r0,r14
ram:00085656  be 0x000856d4
ram:00085658  ld.hu 0x10[r29],r13
ram:0008565c  add 0x1,r13
ram:0008565e  st.h r13,0x10[r29]
ram:00085662  ld.hu 0x10[r29],r12
ram:00085666  mov r27,r11
ram:00085668  cmp r11,r12
ram:0008566a  bc 0x000856d4
ram:0008566c  mov 0x1,r10
ram:0008566e  st.b r10,0x8[r29]
ram:00085672  mov 0x1,r17
ram:00085674  st.w r17,0xc[r29]
ram:00085678  movhi 0x104,r0,r16
ram:0008567c  ld.w 0x5708[r16],r16
ram:00085680  st.w r16,0x14[r29]
ram:00085684  br 0x000856d4
ram:00085686  LAB_ram_00085686: ld.bu 0x2[r29],r15
ram:0008568a  cmp r0,r15
ram:0008568c  be 0x00085694
ram:0008568e  st.h r0,0x10[r29]
ram:00085692  br 0x000856d4
ram:00085694  LAB_ram_00085694: ld.hu 0x10[r29],r14
ram:00085698  cmp r0,r14
ram:0008569a  bnh 0x000856d4
ram:0008569c  ld.hu 0x10[r29],r13
ram:000856a0  add -0x1,r13
ram:000856a2  st.h r13,0x10[r29]
ram:000856a6  br 0x000856d4
ram:000856a8  LAB_ram_000856a8: movhi 0x104,r0,r11
ram:000856ac  ld.w 0x5708[r11],r11
ram:000856b0  ld.w 0x14[r29],r10
ram:000856b4  mov r11,r12
ram:000856b6  sub r10,r12
ram:000856b8  ori 0xea60,r0,r17
ram:000856bc  cmp r17,r12
ram:000856be  bnh 0x000856d4
ram:000856c0  ld.w 0x4[r29],r16
ram:000856c4  cmp 0x1,r16
ram:000856c6  bne 0x000856d4
ram:000856c8  st.b r0,0x8[r29]
ram:000856cc  st.w r0,0xc[r29]
ram:000856d0  st.h r0,0x10[r29]
ram:000856d4  LAB_ram_000856d4: ld.w 0xc[sp],lp
ram:000856d8  ld.w 0x0[sp],r29
ram:000856dc  ld.w 0x4[sp],r28
ram:000856e0  ld.w 0x8[sp],r27
ram:000856e4  addi 0x10,sp,sp
ram:000856e8  jmp [lp]
*/
