// FUN_ram_00054eea @ ram:00054eea  (200 bytes)

undefined1 FUN_ram_00054eea(int param_1)

{
  short sVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  
  if (*(char *)(param_1 + 0x4e) == '\x01') {
    uVar3 = FUN_ram_00054d48();
  }
  else {
    sVar1 = **(short **)(param_1 + 0x48);
    sVar2 = (*(short **)(param_1 + 0x48))[2];
    sVar6 = *(short *)(param_1 + 0x3a) + *(short *)(param_1 + 0x3e);
    sVar5 = *(short *)(param_1 + 0x38) + sVar6;
    if ((*(char *)(param_1 + 0x4d) == '\0') && (*(short *)(param_1 + 0x38) != 0)) {
      FUN_ram_00068a28(param_1,0);
      iVar4 = (int)(short)(sVar2 + sVar1);
      FUN_ram_000b7548((int)(short)(sVar1 + -1),(int)(short)(sVar6 + -1),iVar4,
                       (int)(short)(sVar5 + 1));
      FUN_ram_00054cc0();
      FUN_ram_00068a28(param_1,0xffffff);
      FUN_ram_000b7548((int)sVar1,(int)sVar6,iVar4,(int)sVar5);
      FUN_ram_00054cc0();
    }
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00054eea  addi -0x18,sp,sp
ram:00054eee  st.w lp,0x14[sp]
ram:00054ef2  st.w r25,0x10[sp]
ram:00054ef6  st.w r26,0xc[sp]
ram:00054efa  st.w r27,0x8[sp]
ram:00054efe  st.w r28,0x4[sp]
ram:00054f02  st.w r29,0x0[sp]
ram:00054f06  mov r6,r29
ram:00054f08  ld.bu 0x4e[r29],r17
ram:00054f0c  cmp 0x1,r17
ram:00054f0e  bne 0x00054f18
ram:00054f10  jarl 0x00054d48,lp
ram:00054f14  zxb r10
ram:00054f16  br 0x00054f94
ram:00054f18  LAB_ram_00054f18: ld.w 0x48[r29],r10
ram:00054f1c  ld.hu 0x3a[r29],r28
ram:00054f20  ld.h 0x3e[r29],r16
ram:00054f24  ld.hu 0x38[r29],r14
ram:00054f28  ld.hu 0x0[r10],r26
ram:00054f2c  ld.hu 0x4[r10],r25
ram:00054f30  add r16,r28
ram:00054f32  zxh r28
ram:00054f34  ld.bu 0x4d[r29],r15
ram:00054f38  add r26,r25
ram:00054f3a  zxh r25
ram:00054f3c  mov r14,r27
ram:00054f3e  add r28,r27
ram:00054f40  zxh r27
ram:00054f42  cmp r0,r15
ram:00054f44  bne 0x00054f92
ram:00054f46  cmp r0,r14
ram:00054f48  be 0x00054f92
ram:00054f4a  mov r29,r6
ram:00054f4c  mov 0x0,r7
ram:00054f4e  jarl 0x00068a28,lp
ram:00054f52  addi -0x1,r26,r6
ram:00054f56  sxh r6
ram:00054f58  addi -0x1,r28,r7
ram:00054f5c  sxh r7
ram:00054f5e  sxh r25
ram:00054f60  addi 0x1,r27,r9
ram:00054f64  sxh r9
ram:00054f66  mov r25,r8
ram:00054f68  jarl 0x000b7548,lp
ram:00054f6c  jarl 0x00054cc0,lp
ram:00054f70  mov r29,r6
ram:00054f72  mov 0xffffff,r7
ram:00054f78  jarl 0x00068a28,lp
ram:00054f7c  mov r26,r6
ram:00054f7e  sxh r6
ram:00054f80  mov r28,r7
ram:00054f82  sxh r7
ram:00054f84  mov r27,r9
ram:00054f86  sxh r9
ram:00054f88  mov r25,r8
ram:00054f8a  jarl 0x000b7548,lp
ram:00054f8e  jarl 0x00054cc0,lp
ram:00054f92  LAB_ram_00054f92: mov 0x1,r10
ram:00054f94  LAB_ram_00054f94: ld.w 0x10[sp],r25
ram:00054f98  ld.w 0xc[sp],r26
ram:00054f9c  ld.w 0x8[sp],r27
ram:00054fa0  ld.w 0x4[sp],r28
ram:00054fa4  ld.w 0x0[sp],r29
ram:00054fa8  ld.w 0x14[sp],lp
ram:00054fac  addi 0x18,sp,sp
ram:00054fb0  jmp [lp]
*/
