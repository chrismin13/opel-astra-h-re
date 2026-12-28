// FUN_ram_00090cbe @ ram:00090cbe  (298 bytes)

void FUN_ram_00090cbe(int param_1,char param_2,char param_3,char param_4,char param_5)

{
  if ((*(char *)(param_1 + 0x53) != param_2) ||
     ((*(char *)(param_1 + 0x53) != '\0' && (param_4 != *(char *)(param_1 + 0x56))))) {
    *(char *)(param_1 + 0x53) = param_2;
    *(char *)(param_1 + 0x56) = param_4;
    (**(code **)(*(int *)(param_1 + 0x70) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x18) + param_1,param_2);
  }
  if (*(char *)(param_1 + 0x54) == param_3) {
    if ((param_3 == '\0') || (param_5 == *(char *)(param_1 + 0x57))) {
      if (param_2 != '\0') {
        (**(code **)(*(int *)(param_1 + 0x70) + 0x2c))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x28) + param_1,param_2);
      }
    }
    else {
      *(char *)(param_1 + 0x57) = param_5;
      *(char *)(param_1 + 0x54) = param_3;
      (**(code **)(*(int *)(param_1 + 0x70) + 0x24))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x20) + param_1,param_3,param_5);
    }
  }
  else {
    *(char *)(param_1 + 0x57) = param_5;
    *(char *)(param_1 + 0x54) = param_3;
    (**(code **)(*(int *)(param_1 + 0x70) + 0x24))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x20) + param_1,param_3,param_5);
  }
  return;
}


/* ---- disassembly ----
ram:00090cbe  addi -0x14,sp,sp
ram:00090cc2  st.w lp,0x10[sp]
ram:00090cc6  st.w r26,0xc[sp]
ram:00090cca  st.w r27,0x8[sp]
ram:00090cce  st.w r28,0x4[sp]
ram:00090cd2  st.w r29,0x0[sp]
ram:00090cd6  mov r6,r29
ram:00090cd8  mov r7,r27
ram:00090cda  zxb r27
ram:00090cdc  mov r8,r28
ram:00090cde  zxb r28
ram:00090ce0  zxb r9
ram:00090ce2  ld.bu 0x14[sp],r26
ram:00090ce6  ld.bu 0x53[r29],r17
ram:00090cea  mov r27,r16
ram:00090cec  cmp r16,r17
ram:00090cee  bne 0x00090d02
ram:00090cf0  ld.bu 0x53[r29],r15
ram:00090cf4  cmp r0,r15
ram:00090cf6  be 0x00090d2c
ram:00090cf8  mov r9,r14
ram:00090cfa  ld.bu 0x56[r29],r13
ram:00090cfe  cmp r13,r14
ram:00090d00  be 0x00090d2c
ram:00090d02  LAB_ram_00090d02: st.b r27,0x53[r29]
ram:00090d06  st.b r9,0x56[r29]
ram:00090d0a  ld.w 0x70[r29],r13
ram:00090d0e  addi 0x18,r13,r13
ram:00090d12  ld.h 0x0[r13],r11
ram:00090d16  mov r11,r12
ram:00090d18  add r29,r12
ram:00090d1a  mov r12,r6
ram:00090d1c  mov r27,r10
ram:00090d1e  mov r10,r7
ram:00090d20  ld.w 0x4[r13],r17
ram:00090d24  mov 0x90d2c,lp
ram:00090d2a  jmp [r17]
ram:00090d2c  LAB_ram_00090d2c: ld.bu 0x54[r29],r16
ram:00090d30  mov r28,r15
ram:00090d32  cmp r15,r16
ram:00090d34  be 0x00090d66
ram:00090d36  st.b r26,0x57[r29]
ram:00090d3a  st.b r28,0x54[r29]
ram:00090d3e  ld.w 0x70[r29],r10
ram:00090d42  addi 0x20,r10,r10
ram:00090d46  ld.h 0x0[r10],r13
ram:00090d4a  mov r13,r14
ram:00090d4c  add r29,r14
ram:00090d4e  mov r14,r6
ram:00090d50  mov r28,r12
ram:00090d52  mov r12,r7
ram:00090d54  mov r26,r11
ram:00090d56  mov r11,r8
ram:00090d58  ld.w 0x4[r10],r10
ram:00090d5c  mov 0x90d64,lp
ram:00090d62  jmp [r10]
ram:00090d64  br 0x00090dce
ram:00090d66  LAB_ram_00090d66: mov r28,r17
ram:00090d68  cmp r0,r17
ram:00090d6a  be 0x00090da6
ram:00090d6c  mov r26,r16
ram:00090d6e  ld.bu 0x57[r29],r15
ram:00090d72  cmp r15,r16
ram:00090d74  be 0x00090da6
ram:00090d76  st.b r26,0x57[r29]
ram:00090d7a  st.b r28,0x54[r29]
ram:00090d7e  ld.w 0x70[r29],r10
ram:00090d82  addi 0x20,r10,r10
ram:00090d86  ld.h 0x0[r10],r13
ram:00090d8a  mov r13,r14
ram:00090d8c  add r29,r14
ram:00090d8e  mov r14,r6
ram:00090d90  mov r28,r12
ram:00090d92  mov r12,r7
ram:00090d94  mov r26,r11
ram:00090d96  mov r11,r8
ram:00090d98  ld.w 0x4[r10],r10
ram:00090d9c  mov 0x90da4,lp
ram:00090da2  jmp [r10]
ram:00090da4  br 0x00090dce
ram:00090da6  LAB_ram_00090da6: mov r27,r17
ram:00090da8  cmp r0,r17
ram:00090daa  be 0x00090dce
ram:00090dac  ld.w 0x70[r29],r10
ram:00090db0  addi 0x28,r10,r10
ram:00090db4  ld.h 0x0[r10],r15
ram:00090db8  mov r15,r16
ram:00090dba  add r29,r16
ram:00090dbc  mov r16,r6
ram:00090dbe  mov r27,r14
ram:00090dc0  mov r14,r7
ram:00090dc2  ld.w 0x4[r10],r13
ram:00090dc6  mov 0x90dce,lp
ram:00090dcc  jmp [r13]
ram:00090dce  LAB_ram_00090dce: ld.w 0x10[sp],lp
ram:00090dd2  ld.w 0x0[sp],r29
ram:00090dd6  ld.w 0x4[sp],r28
ram:00090dda  ld.w 0x8[sp],r27
ram:00090dde  ld.w 0xc[sp],r26
ram:00090de2  addi 0x14,sp,sp
ram:00090de6  jmp [lp]
*/
