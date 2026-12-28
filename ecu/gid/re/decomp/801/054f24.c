// FUN_ram_00054f24 @ ram:00054f24  (200 bytes)

undefined1 FUN_ram_00054f24(int param_1)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  if (*(char *)(param_1 + 0x4e) == '\x01') {
    uVar3 = FUN_ram_00054d82();
  }
  else {
    sVar1 = **(short **)(param_1 + 0x48);
    sVar2 = (*(short **)(param_1 + 0x48))[2];
    sVar6 = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x3e);
    sVar5 = *(short *)(param_1 + 0x38) + sVar6;
    if ((*(char *)(param_1 + 0x4d) == '\0') && (*(short *)(param_1 + 0x38) != 0)) {
      FUN_ram_00068a62(param_1,0);
      iVar4 = (int)(short)(sVar2 + sVar1);
      FUN_ram_000b8408((int)(short)(sVar1 + -1),(int)(short)(sVar6 + -1),iVar4,
                       (int)(short)(sVar5 + 1));
      FUN_ram_00054cfa();
      FUN_ram_00068a62(param_1,0xffffff);
      FUN_ram_000b8408((int)sVar1,(int)sVar6,iVar4,(int)sVar5);
      FUN_ram_00054cfa();
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00054f24  addi -0x18,sp,sp
ram:00054f28  st.w lp,0x14[sp]
ram:00054f2c  st.w r25,0x10[sp]
ram:00054f30  st.w r26,0xc[sp]
ram:00054f34  st.w r27,0x8[sp]
ram:00054f38  st.w r28,0x4[sp]
ram:00054f3c  st.w r29,0x0[sp]
ram:00054f40  mov r6,r29
ram:00054f42  ld.bu 0x4e[r29],r17
ram:00054f46  cmp 0x1,r17
ram:00054f48  bne 0x00054f52
ram:00054f4a  jarl 0x00054d82,lp
ram:00054f4e  zxb r10
ram:00054f50  br 0x00054fce
ram:00054f52  LAB_ram_00054f52: ld.w 0x48[r29],r10
ram:00054f56  ld.hu 0x3a[r29],r28
ram:00054f5a  ld.h 0x3e[r29],r16
ram:00054f5e  ld.hu 0x38[r29],r14
ram:00054f62  ld.hu 0x0[r10],r26
ram:00054f66  ld.hu 0x4[r10],r25
ram:00054f6a  add r16,r28
ram:00054f6c  zxh r28
ram:00054f6e  ld.bu 0x4d[r29],r15
ram:00054f72  add r26,r25
ram:00054f74  zxh r25
ram:00054f76  mov r14,r27
ram:00054f78  add r28,r27
ram:00054f7a  zxh r27
ram:00054f7c  cmp r0,r15
ram:00054f7e  bne 0x00054fcc
ram:00054f80  cmp r0,r14
ram:00054f82  be 0x00054fcc
ram:00054f84  mov r29,r6
ram:00054f86  mov 0x0,r7
ram:00054f88  jarl 0x00068a62,lp
ram:00054f8c  addi -0x1,r26,r6
ram:00054f90  sxh r6
ram:00054f92  addi -0x1,r28,r7
ram:00054f96  sxh r7
ram:00054f98  sxh r25
ram:00054f9a  addi 0x1,r27,r9
ram:00054f9e  sxh r9
ram:00054fa0  mov r25,r8
ram:00054fa2  jarl 0x000b8408,lp
ram:00054fa6  jarl 0x00054cfa,lp
ram:00054faa  mov r29,r6
ram:00054fac  mov 0xffffff,r7
ram:00054fb2  jarl 0x00068a62,lp
ram:00054fb6  mov r26,r6
ram:00054fb8  sxh r6
ram:00054fba  mov r28,r7
ram:00054fbc  sxh r7
ram:00054fbe  mov r27,r9
ram:00054fc0  sxh r9
ram:00054fc2  mov r25,r8
ram:00054fc4  jarl 0x000b8408,lp
ram:00054fc8  jarl 0x00054cfa,lp
ram:00054fcc  LAB_ram_00054fcc: mov 0x1,r10
ram:00054fce  LAB_ram_00054fce: ld.w 0x10[sp],r25
ram:00054fd2  ld.w 0xc[sp],r26
ram:00054fd6  ld.w 0x8[sp],r27
ram:00054fda  ld.w 0x4[sp],r28
ram:00054fde  ld.w 0x0[sp],r29
ram:00054fe2  ld.w 0x14[sp],lp
ram:00054fe6  addi 0x18,sp,sp
ram:00054fea  jmp [lp]
*/
