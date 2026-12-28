// FUN_ram_00086f18 @ ram:00086f18  (310 bytes)

void FUN_ram_00086f18(byte *param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  if (*(int *)(param_1 + 0x18) == 0) {
    sVar1 = 0;
  }
  else {
    sVar1 = 2;
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    sVar2 = 1;
  }
  else {
    sVar2 = 3;
  }
  uVar3 = FUN_ram_00086c1c(auStack_20,sVar1 * 0xc + 0x10350f8);
  uVar4 = FUN_ram_00086c1c(auStack_30,sVar2 * 0xc + 0x10350f8);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_ram_0002ebe2("assert failed line %d ",0x14b);
  }
  else {
    FUN_ram_00087ab2(*(int *)(param_1 + 4),*(undefined4 *)(param_1 + 0x18),auStack_20,uVar3,
                     auStack_30,uVar4);
    if (*(int *)(param_1 + 4) == 0) {
      FUN_ram_0002ebe2("assert failed line %d ",0x14e);
    }
    else {
      uVar3 = FUN_ram_0009f62e();
      iVar5 = FUN_ram_0009f702(uVar3);
      if (iVar5 == 0) {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086f18_ram_000d8fd0 + (uint)*param_1 * 2);
      }
      else {
        *(undefined1 *)(*(int *)(param_1 + 4) + 0x3e4) =
             *(undefined1 *)(&PTR_FUN_ram_00086f18_ram_000d8fd0 + (*param_1 + 10) * 2);
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00086f18  addi -0x38,sp,sp
ram:00086f1c  st.w lp,0x34[sp]
ram:00086f20  st.w r27,0x30[sp]
ram:00086f24  st.w r28,0x2c[sp]
ram:00086f28  st.w r29,0x28[sp]
ram:00086f2c  mov r6,r29
ram:00086f2e  ld.w 0x18[r29],r17
ram:00086f32  cmp r0,r17
ram:00086f34  bne 0x00086f3a
ram:00086f36  mov 0x0,r10
ram:00086f38  br 0x00086f3c
ram:00086f3a  LAB_ram_00086f3a: mov 0x2,r10
ram:00086f3c  LAB_ram_00086f3c: mov r10,r11
ram:00086f3e  ld.w 0x18[r29],r16
ram:00086f42  cmp r0,r16
ram:00086f44  bne 0x00086f4a
ram:00086f46  mov 0x1,r10
ram:00086f48  br 0x00086f4c
ram:00086f4a  LAB_ram_00086f4a: mov 0x3,r10
ram:00086f4c  LAB_ram_00086f4c: mov r10,r28
ram:00086f4e  mov r11,r15
ram:00086f50  sxh r15
ram:00086f52  mulhi 0xc,r15,r14
ram:00086f56  mov 0x10350f8,r12
ram:00086f5c  mov r14,r13
ram:00086f5e  add r12,r13
ram:00086f60  mov r13,r7
ram:00086f62  movea 0x18,sp,r6
ram:00086f66  jarl 0x00086c1c,lp
ram:00086f6a  mov r10,r27
ram:00086f6c  mov r28,r11
ram:00086f6e  sxh r11
ram:00086f70  mulhi 0xc,r11,r10
ram:00086f74  mov 0x10350f8,r16
ram:00086f7a  mov r10,r17
ram:00086f7c  add r16,r17
ram:00086f7e  mov r17,r7
ram:00086f80  movea 0x8,sp,r6
ram:00086f84  jarl 0x00086c1c,lp
ram:00086f88  mov r10,r11
ram:00086f8a  ld.w 0x4[r29],r10
ram:00086f8e  cmp r0,r10
ram:00086f90  bne 0x00086fa2
ram:00086f92  mov 0xd8f5c,r6
ram:00086f98  movea 0x14b,r0,r7
ram:00086f9c  jarl 0x0002ebe2,lp
ram:00086fa0  br 0x00087038
ram:00086fa2  LAB_ram_00086fa2: mov r10,r6
ram:00086fa4  ld.w 0x18[r29],r7
ram:00086fa8  mov r27,r15
ram:00086faa  mov r15,r9
ram:00086fac  movea 0x8,sp,r14
ram:00086fb0  st.w r14,0x0[sp]
ram:00086fb4  mov r11,r13
ram:00086fb6  st.w r13,0x4[sp]
ram:00086fba  movea 0x18,sp,r8
ram:00086fbe  jarl 0x00087ab2,lp
ram:00086fc2  ld.w 0x4[r29],r12
ram:00086fc6  cmp r0,r12
ram:00086fc8  bne 0x00086fda
ram:00086fca  mov 0xd8f5c,r6
ram:00086fd0  movea 0x14e,r0,r7
ram:00086fd4  jarl 0x0002ebe2,lp
ram:00086fd8  br 0x00087038
ram:00086fda  LAB_ram_00086fda: jarl 0x0009f62e,lp
ram:00086fde  mov r10,r6
ram:00086fe0  jarl 0x0009f702,lp
ram:00086fe4  cmp r0,r10
ram:00086fe6  bne 0x0008700e
ram:00086fe8  ld.w 0x4[r29],r12
ram:00086fec  mov 0xd8fd4,r10
ram:00086ff2  addi -0x8,r10,r11
ram:00086ff6  ld.bu 0x0[r29],r15
ram:00086ffa  mov r15,r16
ram:00086ffc  shl 0x3,r16
ram:00086ffe  mov r16,r17
ram:00087000  mov r17,r14
ram:00087002  add r11,r14
ram:00087004  ld.bu 0x4[r14],r10
ram:00087008  st.b r10,0x3e4[r12]
ram:0008700c  br 0x00087038
ram:0008700e  LAB_ram_0008700e: mov 0xa,r10
ram:00087010  ld.w 0x4[r29],r9
ram:00087014  mov 0xd8fd4,r12
ram:0008701a  addi -0x8,r12,r13
ram:0008701e  ld.bu 0x0[r29],r11
ram:00087022  mov r10,r17
ram:00087024  add r11,r17
ram:00087026  mov r17,r15
ram:00087028  shl 0x3,r15
ram:0008702a  mov r15,r16
ram:0008702c  mov r16,r14
ram:0008702e  add r13,r14
ram:00087030  ld.bu 0x4[r14],r10
ram:00087034  st.b r10,0x3e4[r9]
ram:00087038  LAB_ram_00087038: ld.w 0x34[sp],lp
ram:0008703c  ld.w 0x28[sp],r29
ram:00087040  ld.w 0x2c[sp],r28
ram:00087044  ld.w 0x30[sp],r27
ram:00087048  addi 0x38,sp,sp
ram:0008704c  jmp [lp]
*/
