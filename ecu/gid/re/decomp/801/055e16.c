// FUN_ram_00055e16 @ ram:00055e16  (670 bytes)

void FUN_ram_00055e16(int param_1)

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
        FUN_ram_0006069a(param_1 + 0x1dc + iVar4,0,0,0,0,0,0,0,0);
      }
      bVar1 = false;
      uVar8 = uVar11 - uVar9 & 0xffff;
      if ((*puVar10 <= uVar8) && (uVar8 < puVar10[1])) {
        bVar1 = true;
      }
      if (bVar1) {
        puVar3 = (undefined1 *)FUN_ram_0005431c(puVar10,uVar11 - uVar9 & 0xffff,&cStack_1c);
        cVar2 = cStack_1c;
        if (cStack_1c == '\0') {
          uStack_1b = DAT_ram_000cf790;
          uStack_1a = DAT_ram_000cf791;
          puVar3 = &uStack_1b;
          uStack_19 = DAT_ram_000cf792;
          cVar2 = '\x03';
        }
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01000430,8);
        log_printf("List item not in cache: pos: %d\r\n",uVar11);
        uStack_1b = DAT_ram_000cf793;
        uStack_1a = DAT_ram_000cf794;
        puVar3 = &uStack_1b;
        uStack_19 = DAT_ram_000cf795;
        cVar2 = '\x03';
      }
      FUN_ram_0004cdb6(param_1 + 0x1dc + iVar4,puVar3,cVar2,0x31,0);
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
      FUN_ram_0006852e(param_1 + 0x1dc + iVar4);
    }
    if ((*(char *)(param_1 + 0x6fe) == '\0') || (*(char *)(param_1 + 0x915) != '\0')) {
      FUN_ram_0006852e(param_1 + 0x7c);
      uVar9 = *(uint *)(param_1 + 0x6ec) & 0xffff;
      if (*(uint *)(param_1 + 0x6ec) == 0xfffe) {
        uVar9 = (uint)*(ushort *)(param_1 + 0x6f0);
      }
      FUN_ram_0005502a(param_1 + 0x7c,uVar9);
    }
    *(undefined2 *)(param_1 + 0x80a) = *(undefined2 *)(param_1 + 0x6f0);
    FUN_ram_0006852e(param_1);
    iVar4 = FUN_ram_00050760();
    iVar4 = FUN_ram_0004f844(iVar4 + 0x15c14);
    if (iVar4 == *(int *)(param_1 + 0x78)) {
      (**(code **)(*(int *)(param_1 + 0x2c) + 0x7c))
                (*(short *)(*(int *)(param_1 + 0x2c) + 0x78) + param_1);
    }
    piVar5 = (int *)FUN_ram_00050760();
    (**(code **)(*piVar5 + 0x44))((int)*(short *)(*piVar5 + 0x40) + (int)piVar5);
  }
  return;
}


/* ---- disassembly ----
ram:00055e16  addi -0x30,sp,sp
ram:00055e1a  st.w lp,0x2c[sp]
ram:00055e1e  st.w r25,0x28[sp]
ram:00055e22  st.w r26,0x24[sp]
ram:00055e26  st.w r27,0x20[sp]
ram:00055e2a  st.w r28,0x1c[sp]
ram:00055e2e  st.w r29,0x18[sp]
ram:00055e32  mov r6,r29
ram:00055e34  ld.bu 0x6fc[r29],r17
ram:00055e38  cmp r0,r17
ram:00055e3a  bne 0x00055e48
ram:00055e3c  ld.bu 0x914[r29],r16
ram:00055e40  cmp r0,r16
ram:00055e42  bne 0x00055e48
ram:00055e44  jr 0x00056096
ram:00055e48  LAB_ram_00055e48: st.b r0,0x914[r29]
ram:00055e4c  ld.bu 0xd9[r29],r15
ram:00055e50  st.b r0,0x6fc[r29]
ram:00055e54  movea 0x704,r29,r26
ram:00055e58  mov 0x0,r25
ram:00055e5a  cmp r0,r15
ram:00055e5c  be 0x00055e66
ram:00055e5e  movea 0x80c,r29,r26
ram:00055e62  ld.hu 0x6f0[r29],r25
ram:00055e66  LAB_ram_00055e66: ld.hu 0x6f0[r29],r27
ram:00055e6a  jr 0x00055ff6
ram:00055e6e  LAB_ram_00055e6e: mov r27,r28
ram:00055e70  sub r11,r28
ram:00055e72  zxh r28
ram:00055e74  mul 0xd8,r28,r0
ram:00055e78  ld.bu 0xd9[r29],r17
ram:00055e7c  movea 0x1dc,r29,r11
ram:00055e80  add r28,r11
ram:00055e82  cmp r0,r17
ram:00055e84  be 0x00055e8a
ram:00055e86  mov 0x2,r16
ram:00055e88  br 0x00055e8c
ram:00055e8a  LAB_ram_00055e8a: mov 0x1,r16
ram:00055e8c  LAB_ram_00055e8c: st.w r16,0xc8[r11]
ram:00055e90  ld.bu 0x915[r29],r14
ram:00055e94  cmp r0,r14
ram:00055e96  be 0x00055ebc
ram:00055e98  movea 0x1dc,r29,r6
ram:00055e9c  add r28,r6
ram:00055e9e  st.w r0,0x0[sp]
ram:00055ea2  st.w r0,0x4[sp]
ram:00055ea6  st.w r0,0x8[sp]
ram:00055eaa  st.w r0,0xc[sp]
ram:00055eae  st.w r0,0x10[sp]
ram:00055eb2  mov 0x0,r7
ram:00055eb4  mov 0x0,r8
ram:00055eb6  mov 0x0,r9
ram:00055eb8  jarl 0x0006069a,lp
ram:00055ebc  LAB_ram_00055ebc: mov 0x0,r11
ram:00055ebe  mov r27,r7
ram:00055ec0  ld.hu 0x0[r26],r17
ram:00055ec4  sub r25,r7
ram:00055ec6  mov r7,r16
ram:00055ec8  zxh r16
ram:00055eca  cmp r17,r16
ram:00055ecc  bc 0x00055ed8
ram:00055ece  ld.hu 0x2[r26],r15
ram:00055ed2  cmp r15,r16
ram:00055ed4  bnc 0x00055ed8
ram:00055ed6  mov 0x1,r11
ram:00055ed8  LAB_ram_00055ed8: zxb r11
ram:00055eda  cmp r0,r11
ram:00055edc  be 0x00055f20
ram:00055ede  mov r26,r6
ram:00055ee0  zxh r7
ram:00055ee2  movea 0x14,sp,r8
ram:00055ee6  jarl 0x0005431c,lp
ram:00055eea  ld.bu 0x14[sp],r17
ram:00055eee  mov r10,r7
ram:00055ef0  cmp r0,r17
ram:00055ef2  be 0x00055ef8
ram:00055ef4  mov r17,r8
ram:00055ef6  br 0x00055f60
ram:00055ef8  LAB_ram_00055ef8: movhi 0xd,r0,r16
ram:00055efc  ld.b -0x870[r16],r14
ram:00055f00  movea -0x870,r16,r16
ram:00055f04  st.b r14,0x15[sp]
ram:00055f08  ld.b 0x1[r16],r13
ram:00055f0c  st.b r13,0x16[sp]
ram:00055f10  ld.b 0x2[r16],r12
ram:00055f14  movea 0x15,sp,r7
ram:00055f18  mov 0x3,r8
ram:00055f1a  st.b r12,0x17[sp]
ram:00055f1e  br 0x00055f60
ram:00055f20  LAB_ram_00055f20: movhi 0x100,r0,r6
ram:00055f24  ld.w 0x430[r6],r6
ram:00055f28  mov 0x8,r7
ram:00055f2a  jarl 0x0002ea64,lp
ram:00055f2e  mov r27,r7
ram:00055f30  mov 0xcf798,r6
ram:00055f36  jarl 0x0002eac0,lp
ram:00055f3a  movhi 0xd,r0,r10
ram:00055f3e  ld.b -0x86d[r10],r16
ram:00055f42  movea -0x86d,r10,r10
ram:00055f46  st.b r16,0x15[sp]
ram:00055f4a  ld.b 0x1[r10],r15
ram:00055f4e  st.b r15,0x16[sp]
ram:00055f52  ld.b 0x2[r10],r14
ram:00055f56  movea 0x15,sp,r7
ram:00055f5a  mov 0x3,r8
ram:00055f5c  st.b r14,0x17[sp]
ram:00055f60  LAB_ram_00055f60: movea 0x1dc,r29,r6
ram:00055f64  add r28,r6
ram:00055f66  st.w r0,0x0[sp]
ram:00055f6a  movea 0x31,r0,r9
ram:00055f6e  jarl 0x0004cdb6,lp
ram:00055f72  ld.bu 0xd7[r29],r11
ram:00055f76  mov 0x0,r12
ram:00055f78  cmp r0,r11
ram:00055f7a  bne 0x00055f86
ram:00055f7c  ld.bu 0x6fe[r29],r10
ram:00055f80  cmp r0,r10
ram:00055f82  be 0x00055f86
ram:00055f84  mov 0x1,r12
ram:00055f86  LAB_ram_00055f86: zxb r12
ram:00055f88  cmp r0,r12
ram:00055f8a  be 0x00055fb2
ram:00055f8c  mov r28,r15
ram:00055f8e  add r29,r15
ram:00055f90  ld.w 0x208[r15],r11
ram:00055f94  movea 0x1dc,r29,r14
ram:00055f98  mov r14,r13
ram:00055f9a  ld.h 0x18[r11],r10
ram:00055f9e  add r28,r13
ram:00055fa0  ld.w 0x1c[r11],r17
ram:00055fa4  mov 0x55fb0,lp
ram:00055faa  mov r10,r6
ram:00055fac  add r13,r6
ram:00055fae  jmp [r17]
ram:00055fb0  br 0x00055fd6
ram:00055fb2  LAB_ram_00055fb2: mov r28,r16
ram:00055fb4  add r29,r16
ram:00055fb6  ld.w 0x208[r16],r12
ram:00055fba  movea 0x1dc,r29,r15
ram:00055fbe  mov r15,r14
ram:00055fc0  ld.h 0x10[r12],r11
ram:00055fc4  add r28,r14
ram:00055fc6  ld.w 0x14[r12],r10
ram:00055fca  mov 0x55fd6,lp
ram:00055fd0  mov r11,r6
ram:00055fd2  add r14,r6
ram:00055fd4  jmp [r10]
ram:00055fd6  LAB_ram_00055fd6: ld.bu 0xd5[r29],r17
ram:00055fda  cmp r0,r17
ram:00055fdc  be 0x00055fe8
ram:00055fde  mov r28,r10
ram:00055fe0  add r29,r10
ram:00055fe2  mov 0x1,r14
ram:00055fe4  st.b r14,0x246[r10]
ram:00055fe8  LAB_ram_00055fe8: movea 0x1dc,r29,r6
ram:00055fec  add r28,r6
ram:00055fee  jarl 0x0006852e,lp
ram:00055ff2  add 0x1,r27
ram:00055ff4  zxh r27
ram:00055ff6  LAB_ram_00055ff6: ld.hu 0x6f8[r29],r17
ram:00055ffa  ld.hu 0x6f0[r29],r11
ram:00055ffe  add r11,r17
ram:00056000  cmp r17,r27
ram:00056002  bge 0x00056008
ram:00056004  jr 0x00055e6e
ram:00056008  LAB_ram_00056008: ld.bu 0x6fe[r29],r14
ram:0005600c  cmp r0,r14
ram:0005600e  be 0x00056018
ram:00056010  ld.bu 0x915[r29],r13
ram:00056014  cmp r0,r13
ram:00056016  be 0x0005603a
ram:00056018  LAB_ram_00056018: movea 0x7c,r29,r6
ram:0005601c  jarl 0x0006852e,lp
ram:00056020  ld.w 0x6ec[r29],r10
ram:00056024  xori 0xfffe,r10,r0
ram:00056028  mov r10,r7
ram:0005602a  zxh r7
ram:0005602c  bne 0x00056032
ram:0005602e  ld.hu 0x6f0[r29],r7
ram:00056032  LAB_ram_00056032: movea 0x7c,r29,r6
ram:00056036  jarl 0x0005502a,lp
ram:0005603a  LAB_ram_0005603a: ld.hu 0x6f0[r29],r10
ram:0005603e  mov r29,r6
ram:00056040  st.h r10,0x80a[r29]
ram:00056044  jarl 0x0006852e,lp
ram:00056048  jarl 0x00050760,lp
ram:0005604c  movhi 0x1,r10,r6
ram:00056050  movea 0x5c14,r6,r6
ram:00056054  jarl 0x0004f844,lp
ram:00056058  ld.w 0x78[r29],r11
ram:0005605c  cmp r11,r10
ram:0005605e  bne 0x00056078
ram:00056060  ld.w 0x2c[r29],r11
ram:00056064  ld.h 0x78[r11],r10
ram:00056068  ld.w 0x7c[r11],r17
ram:0005606c  mov 0x56078,lp
ram:00056072  mov r10,r6
ram:00056074  add r29,r6
ram:00056076  jmp [r17]
ram:00056078  LAB_ram_00056078: jarl 0x00050760,lp
ram:0005607c  mov r10,r11
ram:0005607e  ld.w 0x0[r11],r10
ram:00056082  ld.h 0x40[r10],r15
ram:00056086  ld.w 0x44[r10],r14
ram:0005608a  mov 0x56096,lp
ram:00056090  mov r15,r6
ram:00056092  add r11,r6
ram:00056094  jmp [r14]
ram:00056096  LAB_ram_00056096: ld.w 0x28[sp],r25
ram:0005609a  ld.w 0x24[sp],r26
ram:0005609e  ld.w 0x20[sp],r27
ram:000560a2  ld.w 0x1c[sp],r28
ram:000560a6  ld.w 0x18[sp],r29
ram:000560aa  ld.w 0x2c[sp],lp
ram:000560ae  addi 0x30,sp,sp
ram:000560b2  jmp [lp]
*/
