// FUN_ram_00055ddc @ ram:00055ddc  (670 bytes)

void FUN_ram_00055ddc(int param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  char cStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  
  if ((*(char *)(param_1 + 0x6fc) != '\0') || (*(char *)(param_1 + 0x914) != '\0')) {
    *(undefined1 *)(param_1 + 0x914) = 0;
    *(undefined1 *)(param_1 + 0x6fc) = 0;
    puVar10 = (ushort *)(param_1 + 0x704);
    uVar9 = 0;
    if (*(char *)(param_1 + 0xd9) != '\0') {
      puVar10 = (ushort *)(param_1 + 0x80c);
      uVar9 = (uint)*(ushort *)(param_1 + 0x6f0);
    }
    for (uVar11 = (uint)*(ushort *)(param_1 + 0x6f0);
        uVar11 < (uint)*(ushort *)(param_1 + 0x6f8) + (uint)*(ushort *)(param_1 + 0x6f0);
        uVar11 = uVar11 + 1 & 0xffff) {
      iVar4 = (uVar11 - *(ushort *)(param_1 + 0x6f0) & 0xffff) * 0xd8;
      if (*(char *)(param_1 + 0xd9) == '\0') {
        uVar7 = 1;
      }
      else {
        uVar7 = 2;
      }
      *(undefined4 *)(param_1 + iVar4 + 0x2a4) = uVar7;
      if (*(char *)(param_1 + 0x915) != '\0') {
        FUN_ram_00060660(param_1 + 0x1dc + iVar4,0,0,0,0,0,0,0,0);
      }
      bVar1 = false;
      uVar8 = uVar11 - uVar9 & 0xffff;
      if ((*puVar10 <= uVar8) && (uVar8 < puVar10[1])) {
        bVar1 = true;
      }
      if (bVar1) {
        puVar3 = (undefined1 *)FUN_ram_000542e2(puVar10,uVar11 - uVar9 & 0xffff,&cStack_1c);
        cVar2 = cStack_1c;
        if (cStack_1c == '\0') {
          uStack_1b = DAT_ram_000ce76c;
          uStack_1a = DAT_ram_000ce76d;
          puVar3 = &uStack_1b;
          uStack_19 = DAT_ram_000ce76e;
          cVar2 = '\x03';
        }
      }
      else {
        FUN_ram_0002ed06(DAT_ram_0100042c,8);
        log_printf("List item not in cache: pos: %d\r\n",uVar11);
        uStack_1b = DAT_ram_000ce76f;
        uStack_1a = DAT_ram_000ce770;
        puVar3 = &uStack_1b;
        uStack_19 = DAT_ram_000ce771;
        cVar2 = '\x03';
      }
      FUN_ram_0004cd94(param_1 + 0x1dc + iVar4,puVar3,cVar2,0x31,0);
      bVar1 = false;
      if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
        bVar1 = true;
      }
      if (bVar1) {
        iVar6 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar6 + 0x1c))((int)*(short *)(iVar6 + 0x18) + param_1 + 0x1dc + iVar4);
      }
      else {
        iVar6 = *(int *)(iVar4 + param_1 + 0x208);
        (**(code **)(iVar6 + 0x14))((int)*(short *)(iVar6 + 0x10) + param_1 + 0x1dc + iVar4);
      }
      if (*(char *)(param_1 + 0xd5) != '\0') {
        *(undefined1 *)(iVar4 + param_1 + 0x246) = 1;
      }
      FUN_ram_000684f4(param_1 + 0x1dc + iVar4);
    }
    if ((*(char *)(param_1 + 0x6fe) == '\0') || (*(char *)(param_1 + 0x915) != '\0')) {
      FUN_ram_000684f4(param_1 + 0x7c);
      uVar9 = *(uint *)(param_1 + 0x6ec) & 0xffff;
      if (*(uint *)(param_1 + 0x6ec) == 0xfffe) {
        uVar9 = (uint)*(ushort *)(param_1 + 0x6f0);
      }
      FUN_ram_00054ff0(param_1 + 0x7c,uVar9);
    }
    *(undefined2 *)(param_1 + 0x80a) = *(undefined2 *)(param_1 + 0x6f0);
    FUN_ram_000684f4(param_1);
    iVar4 = FUN_ram_0005073e();
    iVar4 = FUN_ram_0004f822(iVar4 + 0x15c14);
    if (iVar4 == *(int *)(param_1 + 0x78)) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
    piVar5 = (int *)FUN_ram_0005073e();
    (**(code **)(*piVar5 + 0x44))((int)*(short *)(*piVar5 + 0x40) + (int)piVar5);
  }
  return;
}


/* ---- disassembly ----
ram:00055ddc  addi -0x30,sp,sp
ram:00055de0  st.w lp,0x2c[sp]
ram:00055de4  st.w r25,0x28[sp]
ram:00055de8  st.w r26,0x24[sp]
ram:00055dec  st.w r27,0x20[sp]
ram:00055df0  st.w r28,0x1c[sp]
ram:00055df4  st.w r29,0x18[sp]
ram:00055df8  mov r6,r29
ram:00055dfa  ld.bu 0x6fc[r29],r17
ram:00055dfe  cmp r0,r17
ram:00055e00  bne 0x00055e0e
ram:00055e02  ld.bu 0x914[r29],r16
ram:00055e06  cmp r0,r16
ram:00055e08  bne 0x00055e0e
ram:00055e0a  jr 0x0005605c
ram:00055e0e  LAB_ram_00055e0e: st.b r0,0x914[r29]
ram:00055e12  ld.bu 0xd9[r29],r15
ram:00055e16  st.b r0,0x6fc[r29]
ram:00055e1a  movea 0x704,r29,r26
ram:00055e1e  mov 0x0,r25
ram:00055e20  cmp r0,r15
ram:00055e22  be 0x00055e2c
ram:00055e24  movea 0x80c,r29,r26
ram:00055e28  ld.hu 0x6f0[r29],r25
ram:00055e2c  LAB_ram_00055e2c: ld.hu 0x6f0[r29],r27
ram:00055e30  jr 0x00055fbc
ram:00055e34  LAB_ram_00055e34: mov r27,r28
ram:00055e36  sub r11,r28
ram:00055e38  zxh r28
ram:00055e3a  mul 0xd8,r28,r0
ram:00055e3e  ld.bu 0xd9[r29],r17
ram:00055e42  movea 0x1dc,r29,r11
ram:00055e46  add r28,r11
ram:00055e48  cmp r0,r17
ram:00055e4a  be 0x00055e50
ram:00055e4c  mov 0x2,r16
ram:00055e4e  br 0x00055e52
ram:00055e50  LAB_ram_00055e50: mov 0x1,r16
ram:00055e52  LAB_ram_00055e52: st.w r16,0xc8[r11]
ram:00055e56  ld.bu 0x915[r29],r14
ram:00055e5a  cmp r0,r14
ram:00055e5c  be 0x00055e82
ram:00055e5e  movea 0x1dc,r29,r6
ram:00055e62  add r28,r6
ram:00055e64  st.w r0,0x0[sp]
ram:00055e68  st.w r0,0x4[sp]
ram:00055e6c  st.w r0,0x8[sp]
ram:00055e70  st.w r0,0xc[sp]
ram:00055e74  st.w r0,0x10[sp]
ram:00055e78  mov 0x0,r7
ram:00055e7a  mov 0x0,r8
ram:00055e7c  mov 0x0,r9
ram:00055e7e  jarl 0x00060660,lp
ram:00055e82  LAB_ram_00055e82: mov 0x0,r11
ram:00055e84  mov r27,r7
ram:00055e86  ld.hu 0x0[r26],r17
ram:00055e8a  sub r25,r7
ram:00055e8c  mov r7,r16
ram:00055e8e  zxh r16
ram:00055e90  cmp r17,r16
ram:00055e92  bc 0x00055e9e
ram:00055e94  ld.hu 0x2[r26],r15
ram:00055e98  cmp r15,r16
ram:00055e9a  bnc 0x00055e9e
ram:00055e9c  mov 0x1,r11
ram:00055e9e  LAB_ram_00055e9e: zxb r11
ram:00055ea0  cmp r0,r11
ram:00055ea2  be 0x00055ee6
ram:00055ea4  mov r26,r6
ram:00055ea6  zxh r7
ram:00055ea8  movea 0x14,sp,r8
ram:00055eac  jarl 0x000542e2,lp
ram:00055eb0  ld.bu 0x14[sp],r17
ram:00055eb4  mov r10,r7
ram:00055eb6  cmp r0,r17
ram:00055eb8  be 0x00055ebe
ram:00055eba  mov r17,r8
ram:00055ebc  br 0x00055f26
ram:00055ebe  LAB_ram_00055ebe: movhi 0xd,r0,r16
ram:00055ec2  ld.b -0x1894[r16],r14
ram:00055ec6  movea -0x1894,r16,r16
ram:00055eca  st.b r14,0x15[sp]
ram:00055ece  ld.b 0x1[r16],r13
ram:00055ed2  st.b r13,0x16[sp]
ram:00055ed6  ld.b 0x2[r16],r12
ram:00055eda  movea 0x15,sp,r7
ram:00055ede  mov 0x3,r8
ram:00055ee0  st.b r12,0x17[sp]
ram:00055ee4  br 0x00055f26
ram:00055ee6  LAB_ram_00055ee6: movhi 0x100,r0,r6
ram:00055eea  ld.w 0x42c[r6],r6
ram:00055eee  mov 0x8,r7
ram:00055ef0  jarl 0x0002ed06,lp
ram:00055ef4  mov r27,r7
ram:00055ef6  mov 0xce774,r6
ram:00055efc  jarl 0x0002ed62,lp
ram:00055f00  movhi 0xd,r0,r10
ram:00055f04  ld.b -0x1891[r10],r16
ram:00055f08  movea -0x1891,r10,r10
ram:00055f0c  st.b r16,0x15[sp]
ram:00055f10  ld.b 0x1[r10],r15
ram:00055f14  st.b r15,0x16[sp]
ram:00055f18  ld.b 0x2[r10],r14
ram:00055f1c  movea 0x15,sp,r7
ram:00055f20  mov 0x3,r8
ram:00055f22  st.b r14,0x17[sp]
ram:00055f26  LAB_ram_00055f26: movea 0x1dc,r29,r6
ram:00055f2a  add r28,r6
ram:00055f2c  st.w r0,0x0[sp]
ram:00055f30  movea 0x31,r0,r9
ram:00055f34  jarl 0x0004cd94,lp
ram:00055f38  ld.bu 0xd7[r29],r11
ram:00055f3c  mov 0x0,r12
ram:00055f3e  cmp r0,r11
ram:00055f40  bne 0x00055f4c
ram:00055f42  ld.bu 0x6fe[r29],r10
ram:00055f46  cmp r0,r10
ram:00055f48  be 0x00055f4c
ram:00055f4a  mov 0x1,r12
ram:00055f4c  LAB_ram_00055f4c: zxb r12
ram:00055f4e  cmp r0,r12
ram:00055f50  be 0x00055f78
ram:00055f52  mov r28,r15
ram:00055f54  add r29,r15
ram:00055f56  ld.w 0x208[r15],r11
ram:00055f5a  movea 0x1dc,r29,r14
ram:00055f5e  mov r14,r13
ram:00055f60  ld.h 0x18[r11],r10
ram:00055f64  add r28,r13
ram:00055f66  ld.w 0x1c[r11],r17
ram:00055f6a  mov 0x55f76,lp
ram:00055f70  mov r10,r6
ram:00055f72  add r13,r6
ram:00055f74  jmp [r17]
ram:00055f76  br 0x00055f9c
ram:00055f78  LAB_ram_00055f78: mov r28,r16
ram:00055f7a  add r29,r16
ram:00055f7c  ld.w 0x208[r16],r12
ram:00055f80  movea 0x1dc,r29,r15
ram:00055f84  mov r15,r14
ram:00055f86  ld.h 0x10[r12],r11
ram:00055f8a  add r28,r14
ram:00055f8c  ld.w 0x14[r12],r10
ram:00055f90  mov 0x55f9c,lp
ram:00055f96  mov r11,r6
ram:00055f98  add r14,r6
ram:00055f9a  jmp [r10]
ram:00055f9c  LAB_ram_00055f9c: ld.bu 0xd5[r29],r17
ram:00055fa0  cmp r0,r17
ram:00055fa2  be 0x00055fae
ram:00055fa4  mov r28,r10
ram:00055fa6  add r29,r10
ram:00055fa8  mov 0x1,r14
ram:00055faa  st.b r14,0x246[r10]
ram:00055fae  LAB_ram_00055fae: movea 0x1dc,r29,r6
ram:00055fb2  add r28,r6
ram:00055fb4  jarl 0x000684f4,lp
ram:00055fb8  add 0x1,r27
ram:00055fba  zxh r27
ram:00055fbc  LAB_ram_00055fbc: ld.hu 0x6f8[r29],r17
ram:00055fc0  ld.hu 0x6f0[r29],r11
ram:00055fc4  add r11,r17
ram:00055fc6  cmp r17,r27
ram:00055fc8  bge 0x00055fce
ram:00055fca  jr 0x00055e34
ram:00055fce  LAB_ram_00055fce: ld.bu 0x6fe[r29],r14
ram:00055fd2  cmp r0,r14
ram:00055fd4  be 0x00055fde
ram:00055fd6  ld.bu 0x915[r29],r13
ram:00055fda  cmp r0,r13
ram:00055fdc  be 0x00056000
ram:00055fde  LAB_ram_00055fde: movea 0x7c,r29,r6
ram:00055fe2  jarl 0x000684f4,lp
ram:00055fe6  ld.w 0x6ec[r29],r10
ram:00055fea  xori 0xfffe,r10,r0
ram:00055fee  mov r10,r7
ram:00055ff0  zxh r7
ram:00055ff2  bne 0x00055ff8
ram:00055ff4  ld.hu 0x6f0[r29],r7
ram:00055ff8  LAB_ram_00055ff8: movea 0x7c,r29,r6
ram:00055ffc  jarl 0x00054ff0,lp
ram:00056000  LAB_ram_00056000: ld.hu 0x6f0[r29],r10
ram:00056004  mov r29,r6
ram:00056006  st.h r10,0x80a[r29]
ram:0005600a  jarl 0x000684f4,lp
ram:0005600e  jarl 0x0005073e,lp
ram:00056012  movhi 0x1,r10,r6
ram:00056016  movea 0x5c14,r6,r6
ram:0005601a  jarl 0x0004f822,lp
ram:0005601e  ld.w 0x78[r29],r11
ram:00056022  cmp r11,r10
ram:00056024  bne 0x0005603e
ram:00056026  ld.w 0x2c[r29],r11
ram:0005602a  ld.h 0x78[r11],r10
ram:0005602e  ld.w 0x7c[r11],r17
ram:00056032  mov 0x5603e,lp
ram:00056038  mov r10,r6
ram:0005603a  add r29,r6
ram:0005603c  jmp [r17]
ram:0005603e  LAB_ram_0005603e: jarl 0x0005073e,lp
ram:00056042  mov r10,r11
ram:00056044  ld.w 0x0[r11],r10
ram:00056048  ld.h 0x40[r10],r15
ram:0005604c  ld.w 0x44[r10],r14
ram:00056050  mov 0x5605c,lp
ram:00056056  mov r15,r6
ram:00056058  add r11,r6
ram:0005605a  jmp [r14]
ram:0005605c  LAB_ram_0005605c: ld.w 0x28[sp],r25
ram:00056060  ld.w 0x24[sp],r26
ram:00056064  ld.w 0x20[sp],r27
ram:00056068  ld.w 0x1c[sp],r28
ram:0005606c  ld.w 0x18[sp],r29
ram:00056070  ld.w 0x2c[sp],lp
ram:00056074  addi 0x30,sp,sp
ram:00056078  jmp [lp]
*/
