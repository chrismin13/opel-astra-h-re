// FUN_ram_00084c12 @ ram:00084c12  (274 bytes)

void FUN_ram_00084c12(int param_1,char param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  
  uVar1 = (&DAT_ram_010347b8)[*(byte *)(param_1 + 1)];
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
        *(int *)(param_1 + 0x14) = DAT_ram_01044de0;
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
           (60000 < (uint)(DAT_ram_01044de0 - *(int *)(param_1 + 0x14)))) &&
          (*(int *)(param_1 + 4) == 1)) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00084c12  add -0x10,sp
ram:00084c14  st.w lp,0xc[sp]
ram:00084c18  st.w r27,0x8[sp]
ram:00084c1c  st.w r28,0x4[sp]
ram:00084c20  st.w r29,0x0[sp]
ram:00084c24  mov r6,r29
ram:00084c26  mov r7,r28
ram:00084c28  zxb r28
ram:00084c2a  ld.bu 0x1[r29],r15
ram:00084c2e  mov r15,r16
ram:00084c30  shl 0x1,r16
ram:00084c32  mov r16,r17
ram:00084c34  mov 0x10347b8,r13
ram:00084c3a  mov r17,r14
ram:00084c3c  add r13,r14
ram:00084c3e  ld.hu 0x0[r14],r27
ram:00084c42  ld.bu 0x9[r29],r12
ram:00084c46  cmp r0,r12
ram:00084c48  be 0x00084c50
ram:00084c4a  st.w r0,0x4[r29]
ram:00084c4e  br 0x00084c72
ram:00084c50  LAB_ram_00084c50: ld.w 0x1c[r29],r12
ram:00084c54  addi 0x40,r12,r12
ram:00084c58  ld.h 0x0[r12],r10
ram:00084c5c  mov r10,r11
ram:00084c5e  add r29,r11
ram:00084c60  mov r11,r6
ram:00084c62  ld.w 0x4[r12],r17
ram:00084c66  mov 0x84c6e,lp
ram:00084c6c  jmp [r17]
ram:00084c6e  st.w r10,0x4[r29]
ram:00084c72  LAB_ram_00084c72: mov 0x1,r16
ram:00084c74  st.b r16,0x18[r29]
ram:00084c78  ld.w 0xc[r29],r10
ram:00084c7c  cmp 0x1,r10
ram:00084c7e  bc 0x00084c84
ram:00084c80  be 0x00084ce2
ram:00084c82  br 0x00084d0e
ram:00084c84  LAB_ram_00084c84: ld.w 0x4[r29],r15
ram:00084c88  cmp r0,r15
ram:00084c8a  bne 0x00084cc0
ram:00084c8c  mov r28,r14
ram:00084c8e  cmp r0,r14
ram:00084c90  be 0x00084d0e
ram:00084c92  ld.hu 0x10[r29],r13
ram:00084c96  add 0x1,r13
ram:00084c98  st.h r13,0x10[r29]
ram:00084c9c  ld.hu 0x10[r29],r12
ram:00084ca0  mov r27,r11
ram:00084ca2  cmp r11,r12
ram:00084ca4  bc 0x00084d0e
ram:00084ca6  mov 0x1,r10
ram:00084ca8  st.b r10,0x8[r29]
ram:00084cac  mov 0x1,r17
ram:00084cae  st.w r17,0xc[r29]
ram:00084cb2  movhi 0x104,r0,r16
ram:00084cb6  ld.w 0x4de0[r16],r16
ram:00084cba  st.w r16,0x14[r29]
ram:00084cbe  br 0x00084d0e
ram:00084cc0  LAB_ram_00084cc0: ld.bu 0x2[r29],r15
ram:00084cc4  cmp r0,r15
ram:00084cc6  be 0x00084cce
ram:00084cc8  st.h r0,0x10[r29]
ram:00084ccc  br 0x00084d0e
ram:00084cce  LAB_ram_00084cce: ld.hu 0x10[r29],r14
ram:00084cd2  cmp r0,r14
ram:00084cd4  bnh 0x00084d0e
ram:00084cd6  ld.hu 0x10[r29],r13
ram:00084cda  add -0x1,r13
ram:00084cdc  st.h r13,0x10[r29]
ram:00084ce0  br 0x00084d0e
ram:00084ce2  LAB_ram_00084ce2: movhi 0x104,r0,r11
ram:00084ce6  ld.w 0x4de0[r11],r11
ram:00084cea  ld.w 0x14[r29],r10
ram:00084cee  mov r11,r12
ram:00084cf0  sub r10,r12
ram:00084cf2  ori 0xea60,r0,r17
ram:00084cf6  cmp r17,r12
ram:00084cf8  bnh 0x00084d0e
ram:00084cfa  ld.w 0x4[r29],r16
ram:00084cfe  cmp 0x1,r16
ram:00084d00  bne 0x00084d0e
ram:00084d02  st.b r0,0x8[r29]
ram:00084d06  st.w r0,0xc[r29]
ram:00084d0a  st.h r0,0x10[r29]
ram:00084d0e  LAB_ram_00084d0e: ld.w 0xc[sp],lp
ram:00084d12  ld.w 0x0[sp],r29
ram:00084d16  ld.w 0x4[sp],r28
ram:00084d1a  ld.w 0x8[sp],r27
ram:00084d1e  addi 0x10,sp,sp
ram:00084d22  jmp [lp]
*/
