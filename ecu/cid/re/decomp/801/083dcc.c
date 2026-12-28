// CCcMonitor_Execute @ ram:00083dcc  (274 bytes)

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
        *(int *)(param_1 + 0x14) = DAT_ram_010d48d4;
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
           (60000 < (uint)(DAT_ram_010d48d4 - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00083dcc  add -0x10,sp
ram:00083dce  st.w lp,0xc[sp]
ram:00083dd2  st.w r27,0x8[sp]
ram:00083dd6  st.w r28,0x4[sp]
ram:00083dda  st.w r29,0x0[sp]
ram:00083dde  mov r6,r29
ram:00083de0  mov r7,r28
ram:00083de2  zxb r28
ram:00083de4  ld.bu 0x1[r29],r15
ram:00083de8  mov r15,r16
ram:00083dea  shl 0x1,r16
ram:00083dec  mov r16,r17
ram:00083dee  mov 0x10b5748,r13
ram:00083df4  mov r17,r14
ram:00083df6  add r13,r14
ram:00083df8  ld.hu 0x0[r14],r27
ram:00083dfc  ld.bu 0x9[r29],r12
ram:00083e00  cmp r0,r12
ram:00083e02  be 0x00083e0a
ram:00083e04  st.w r0,0x4[r29]
ram:00083e08  br 0x00083e2c
ram:00083e0a  LAB_ram_00083e0a: ld.w 0x1c[r29],r12
ram:00083e0e  addi 0x40,r12,r12
ram:00083e12  ld.h 0x0[r12],r10
ram:00083e16  mov r10,r11
ram:00083e18  add r29,r11
ram:00083e1a  mov r11,r6
ram:00083e1c  ld.w 0x4[r12],r17
ram:00083e20  mov 0x83e28,lp
ram:00083e26  jmp [r17]
ram:00083e28  st.w r10,0x4[r29]
ram:00083e2c  LAB_ram_00083e2c: mov 0x1,r16
ram:00083e2e  st.b r16,0x18[r29]
ram:00083e32  ld.w 0xc[r29],r10
ram:00083e36  cmp 0x1,r10
ram:00083e38  bc 0x00083e3e
ram:00083e3a  be 0x00083e9c
ram:00083e3c  br 0x00083ec8
ram:00083e3e  LAB_ram_00083e3e: ld.w 0x4[r29],r15
ram:00083e42  cmp r0,r15
ram:00083e44  bne 0x00083e7a
ram:00083e46  mov r28,r14
ram:00083e48  cmp r0,r14
ram:00083e4a  be 0x00083ec8
ram:00083e4c  ld.hu 0x10[r29],r13
ram:00083e50  add 0x1,r13
ram:00083e52  st.h r13,0x10[r29]
ram:00083e56  ld.hu 0x10[r29],r12
ram:00083e5a  mov r27,r11
ram:00083e5c  cmp r11,r12
ram:00083e5e  bc 0x00083ec8
ram:00083e60  mov 0x1,r10
ram:00083e62  st.b r10,0x8[r29]
ram:00083e66  mov 0x1,r17
ram:00083e68  st.w r17,0xc[r29]
ram:00083e6c  movhi 0x10d,r0,r16
ram:00083e70  ld.w 0x48d4[r16],r16
ram:00083e74  st.w r16,0x14[r29]
ram:00083e78  br 0x00083ec8
ram:00083e7a  LAB_ram_00083e7a: ld.bu 0x2[r29],r15
ram:00083e7e  cmp r0,r15
ram:00083e80  be 0x00083e88
ram:00083e82  st.h r0,0x10[r29]
ram:00083e86  br 0x00083ec8
ram:00083e88  LAB_ram_00083e88: ld.hu 0x10[r29],r14
ram:00083e8c  cmp r0,r14
ram:00083e8e  bnh 0x00083ec8
ram:00083e90  ld.hu 0x10[r29],r13
ram:00083e94  add -0x1,r13
ram:00083e96  st.h r13,0x10[r29]
ram:00083e9a  br 0x00083ec8
ram:00083e9c  LAB_ram_00083e9c: movhi 0x10d,r0,r11
ram:00083ea0  ld.w 0x48d4[r11],r11
ram:00083ea4  ld.w 0x14[r29],r10
ram:00083ea8  mov r11,r12
ram:00083eaa  sub r10,r12
ram:00083eac  ori 0xea60,r0,r17
ram:00083eb0  cmp r17,r12
ram:00083eb2  bnh 0x00083ec8
ram:00083eb4  ld.w 0x4[r29],r16
ram:00083eb8  cmp 0x1,r16
ram:00083eba  bne 0x00083ec8
ram:00083ebc  st.b r0,0x8[r29]
ram:00083ec0  st.w r0,0xc[r29]
ram:00083ec4  st.h r0,0x10[r29]
ram:00083ec8  LAB_ram_00083ec8: ld.w 0xc[sp],lp
ram:00083ecc  ld.w 0x0[sp],r29
ram:00083ed0  ld.w 0x4[sp],r28
ram:00083ed4  ld.w 0x8[sp],r27
ram:00083ed8  addi 0x10,sp,sp
ram:00083edc  jmp [lp]
*/
