// FUN_ram_00052cbc @ ram:00052cbc  (784 bytes)

undefined4 FUN_ram_00052cbc(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined2 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  
  iVar2 = DAT_ram_01044de0;
  uVar8 = 0;
  uVar3 = FUN_ram_0006ebba();
  uVar9 = 0;
  do {
    iVar1 = uVar9 * 100;
    if (((((*(char *)(iVar1 + param_1 + 8) != '\0') &&
          (iVar4 = iVar1 + param_1, *(char *)(iVar4 + 9) != '\f')) &&
         (uVar5 = (uint)*(byte *)(iVar4 + 9), uVar5 != 4)) && ((uVar5 != 0xb && (uVar5 != 0xd)))) &&
       ((12000 < (uint)(iVar2 - *(int *)(iVar4 + 4)) ||
        ((uVar5 < 0x10 && ((1 << (uVar5 & 0x1f) & uVar3 & 0xffff) == 0)))))) {
      puVar6 = (undefined2 *)
               (**(code **)(*(int *)(iVar4 + 0xc) + 0xc))
                         (iVar4 + *(short *)(*(int *)(iVar4 + 0xc) + 8));
      *puVar6 = 0;
      *(undefined1 *)(iVar4 + 1) = 0;
      *(undefined1 *)(iVar4 + 8) = 0;
      piVar7 = (int *)FUN_ram_0005073e();
      (**(code **)(*piVar7 + 0x14))
                ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,*(undefined1 *)(iVar1 + param_1 + 9),
                 *(undefined1 *)(iVar1 + param_1 + 10));
      uVar8 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar8,2);
      log_printf("Timeout: Deleting static infostring. FU = %d, TYPE = %d",
                 *(undefined1 *)(iVar1 + param_1 + 9),*(undefined1 *)(iVar1 + param_1 + 10));
      uVar8 = 1;
    }
    uVar9 = uVar9 + 1 & 0xffff;
  } while (uVar9 < 0x48);
  uVar9 = 0;
  do {
    iVar1 = uVar9 * 0xb4;
    if (*(char *)(iVar1 + param_1 + 0x1c28) != '\0') {
      iVar4 = iVar1 + param_1;
      if (((((*(char *)(iVar4 + 0x1c29) != '\f') &&
            (uVar5 = (uint)*(byte *)(iVar4 + 0x1c29), uVar5 != 4)) && (uVar5 != 0xb)) &&
          (uVar5 != 0xd)) &&
         ((12000 < (uint)(iVar2 - *(int *)(iVar4 + 0x1c24)) ||
          ((uVar5 < 0x10 && ((1 << (uVar5 & 0x1f) & uVar3 & 0xffff) == 0)))))) {
        puVar6 = (undefined2 *)
                 (**(code **)(*(int *)(iVar4 + 0x1c2c) + 0xc))
                           (iVar4 + 0x1c20 + (int)*(short *)(*(int *)(iVar4 + 0x1c2c) + 8));
        *puVar6 = 0;
        *(undefined1 *)(iVar4 + 0x1c21) = 0;
        *(undefined1 *)(iVar4 + 0x1c28) = 0;
        piVar7 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar7 + 0x14))
                  ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x1c29),
                   *(undefined1 *)(param_1 + iVar1 + 0x1c2a));
        uVar8 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar8,2);
        log_printf("Timeout: Deleting static infostring. FU = %d, TYPE = %d, ActiveFUs = 0x%x, TimeDiff = %d"
                   ,*(undefined1 *)(iVar1 + param_1 + 0x1c29),
                   *(undefined1 *)(iVar1 + param_1 + 0x1c2a),uVar3,
                   iVar2 - *(int *)(iVar1 + param_1 + 0x1c24));
        uVar8 = 1;
      }
    }
    uVar9 = uVar9 + 1 & 0xffff;
  } while (uVar9 < 6);
  uVar9 = 0;
  do {
    iVar1 = uVar9 * 100;
    if (*(char *)(iVar1 + param_1 + 0x2060) != '\0') {
      iVar4 = iVar1 + param_1;
      if ((((*(char *)(iVar4 + 0x2061) != '\f') &&
           (uVar5 = (uint)*(byte *)(iVar4 + 0x2061), uVar5 != 4)) &&
          ((uVar5 != 0xb && (uVar5 != 0xd)))) &&
         ((8000 < (uint)(iVar2 - *(int *)(iVar4 + 0x205c)) ||
          ((uVar5 < 0x10 && ((1 << (uVar5 & 0x1f) & uVar3 & 0xffff) == 0)))))) {
        puVar6 = (undefined2 *)
                 (**(code **)(*(int *)(iVar4 + 0x2064) + 0xc))
                           (iVar4 + 0x2058 + (int)*(short *)(*(int *)(iVar4 + 0x2064) + 8));
        *puVar6 = 0;
        *(undefined1 *)(iVar4 + 0x2059) = 0;
        *(undefined1 *)(iVar4 + 0x2060) = 0;
        piVar7 = (int *)FUN_ram_0005073e();
        (**(code **)(*piVar7 + 0x34))
                  ((int)*(short *)(*piVar7 + 0x30) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x2061),
                   *(undefined1 *)(param_1 + iVar1 + 0x2062));
        uVar8 = FUN_ram_0003c7e0();
        FUN_ram_0002ed06(uVar8,2);
        log_printf("Timeout: Deleting static infostring. FU = %d, TYPE = %d, ActiveFUs = 0x%x, TimeDiff = %d"
                   ,*(undefined1 *)(iVar1 + param_1 + 0x2061),
                   *(undefined1 *)(iVar1 + param_1 + 0x2062),uVar3,
                   iVar2 - *(int *)(iVar1 + param_1 + 0x205c));
        uVar8 = 1;
      }
    }
    uVar9 = uVar9 + 1 & 0xffff;
  } while (uVar9 < 8);
  return uVar8;
}


/* ---- disassembly ----
ram:00052cbc  addi -0x24,sp,sp
ram:00052cc0  st.w lp,0x20[sp]
ram:00052cc4  st.w r28,0x8[sp]
ram:00052cc8  mov r6,r28
ram:00052cca  st.w r23,0x1c[sp]
ram:00052cce  mov 0x0,r23
ram:00052cd0  st.w r24,0x18[sp]
ram:00052cd4  st.w r26,0x10[sp]
ram:00052cd8  st.w r27,0xc[sp]
ram:00052cdc  st.w r29,0x4[sp]
ram:00052ce0  st.w r25,0x14[sp]
ram:00052ce4  movhi 0x104,r0,r25
ram:00052ce8  ld.w 0x4de0[r25],r25
ram:00052cec  jarl 0x0006ebba,lp
ram:00052cf0  mov r10,r24
ram:00052cf2  mov 0x0,r29
ram:00052cf4  LAB_ram_00052cf4: mov r29,r27
ram:00052cf6  mul 0x64,r27,r0
ram:00052cfa  mov r27,r10
ram:00052cfc  add r28,r10
ram:00052cfe  ld.bu 0x8[r10],r15
ram:00052d02  cmp r0,r15
ram:00052d04  be 0x00052dc4
ram:00052d06  mov r27,r10
ram:00052d08  add r28,r10
ram:00052d0a  ld.bu 0x9[r10],r14
ram:00052d0e  cmp 0xc,r14
ram:00052d10  be 0x00052dc4
ram:00052d12  mov r10,r15
ram:00052d14  mov r15,r26
ram:00052d16  ld.bu 0x9[r26],r10
ram:00052d1a  cmp 0x4,r10
ram:00052d1c  be 0x00052dc4
ram:00052d1e  cmp 0xb,r10
ram:00052d20  be 0x00052dc4
ram:00052d22  cmp 0xd,r10
ram:00052d24  be 0x00052dc4
ram:00052d26  mov r10,r12
ram:00052d28  ld.w 0x4[r26],r10
ram:00052d2c  subr r25,r10
ram:00052d2e  addi -0x2ee1,r10,r0
ram:00052d32  bc 0x00052d48
ram:00052d34  addi -0x10,r12,r0
ram:00052d38  bc 0x00052dc4
ram:00052d3a  mov 0x1,r13
ram:00052d3c  shl r12,r13
ram:00052d40  and r24,r13
ram:00052d42  zxh r13
ram:00052d44  cmp r0,r13
ram:00052d46  bne 0x00052dc4
ram:00052d48  LAB_ram_00052d48: ld.w 0xc[r26],r10
ram:00052d4c  mov r15,r6
ram:00052d4e  ld.h 0x8[r10],r15
ram:00052d52  ld.w 0xc[r10],r14
ram:00052d56  mov 0x52d60,lp
ram:00052d5c  add r15,r6
ram:00052d5e  jmp [r14]
ram:00052d60  st.h r0,0x0[r10]
ram:00052d64  st.b r0,0x1[r26]
ram:00052d68  st.b r0,0x8[r26]
ram:00052d6c  jarl 0x0005073e,lp
ram:00052d70  mov r10,r14
ram:00052d72  ld.w 0x0[r14],r12
ram:00052d76  mov r27,r13
ram:00052d78  add r28,r13
ram:00052d7a  ld.bu 0x9[r13],r17
ram:00052d7e  ld.h 0x10[r12],r10
ram:00052d82  mov r27,r11
ram:00052d84  add r28,r11
ram:00052d86  ld.bu 0xa[r11],r16
ram:00052d8a  mov r10,r6
ram:00052d8c  add r14,r6
ram:00052d8e  ld.w 0x14[r12],r15
ram:00052d92  mov r17,r7
ram:00052d94  mov r16,r8
ram:00052d96  mov 0x52d9e,lp
ram:00052d9c  jmp [r15]
ram:00052d9e  jarl 0x0003c7e0,lp
ram:00052da2  mov r10,r6
ram:00052da4  mov 0x2,r7
ram:00052da6  jarl 0x0002ed06,lp
ram:00052daa  mov r27,r11
ram:00052dac  add r28,r11
ram:00052dae  ld.bu 0x9[r11],r7
ram:00052db2  add r28,r27
ram:00052db4  ld.bu 0xa[r27],r8
ram:00052db8  mov 0xce0e0,r6
ram:00052dbe  jarl 0x0002ed62,lp
ram:00052dc2  mov 0x1,r23
ram:00052dc4  LAB_ram_00052dc4: add 0x1,r29
ram:00052dc6  zxh r29
ram:00052dc8  addi -0x48,r29,r0
ram:00052dcc  bnc 0x00052cf4
ram:00052dce  mov 0x0,r29
ram:00052dd0  LAB_ram_00052dd0: mov r29,r27
ram:00052dd2  mul 0xb4,r27,r0
ram:00052dd6  mov r27,r10
ram:00052dd8  add r28,r10
ram:00052dda  ld.bu 0x1c28[r10],r14
ram:00052dde  cmp r0,r14
ram:00052de0  be 0x00052eb0
ram:00052de2  mov r27,r10
ram:00052de4  add r28,r10
ram:00052de6  ld.bu 0x1c29[r10],r12
ram:00052dea  addi 0x1c20,r10,r10
ram:00052dee  cmp 0xc,r12
ram:00052df0  be 0x00052eb0
ram:00052df2  mov r10,r13
ram:00052df4  mov r13,r26
ram:00052df6  ld.bu 0x9[r26],r12
ram:00052dfa  cmp 0x4,r12
ram:00052dfc  be 0x00052eb0
ram:00052dfe  cmp 0xb,r12
ram:00052e00  be 0x00052eb0
ram:00052e02  cmp 0xd,r12
ram:00052e04  be 0x00052eb0
ram:00052e06  ld.w 0x4[r26],r16
ram:00052e0a  subr r25,r16
ram:00052e0c  addi -0x2ee1,r16,r0
ram:00052e10  bc 0x00052e26
ram:00052e12  addi -0x10,r12,r0
ram:00052e16  bc 0x00052eb0
ram:00052e18  mov 0x1,r11
ram:00052e1a  shl r12,r11
ram:00052e1e  and r24,r11
ram:00052e20  zxh r11
ram:00052e22  cmp r0,r11
ram:00052e24  bne 0x00052eb0
ram:00052e26  LAB_ram_00052e26: ld.w 0xc[r26],r10
ram:00052e2a  mov r13,r6
ram:00052e2c  ld.h 0x8[r10],r13
ram:00052e30  ld.w 0xc[r10],r12
ram:00052e34  mov 0x52e3e,lp
ram:00052e3a  add r13,r6
ram:00052e3c  jmp [r12]
ram:00052e3e  st.h r0,0x0[r10]
ram:00052e42  st.b r0,0x1[r26]
ram:00052e46  st.b r0,0x8[r26]
ram:00052e4a  jarl 0x0005073e,lp
ram:00052e4e  mov r10,r12
ram:00052e50  ld.w 0x0[r12],r15
ram:00052e54  mov r27,r11
ram:00052e56  add r28,r11
ram:00052e58  ld.bu 0x1c29[r11],r13
ram:00052e5c  ld.h 0x10[r15],r14
ram:00052e60  movea 0x1c20,r28,r10
ram:00052e64  add r27,r10
ram:00052e66  ld.w 0x14[r15],r11
ram:00052e6a  mov r14,r6
ram:00052e6c  add r12,r6
ram:00052e6e  ld.bu 0xa[r10],r12
ram:00052e72  mov r13,r7
ram:00052e74  mov 0x52e7e,lp
ram:00052e7a  mov r12,r8
ram:00052e7c  jmp [r11]
ram:00052e7e  jarl 0x0003c7e0,lp
ram:00052e82  mov r10,r6
ram:00052e84  mov 0x2,r7
ram:00052e86  jarl 0x0002ed06,lp
ram:00052e8a  mov r24,r9
ram:00052e8c  mov r27,r10
ram:00052e8e  add r28,r27
ram:00052e90  ld.w 0x1c24[r27],r12
ram:00052e94  add r28,r10
ram:00052e96  ld.bu 0x1c29[r10],r7
ram:00052e9a  ld.bu 0x1c2a[r27],r8
ram:00052e9e  subr r25,r12
ram:00052ea0  st.w r12,0x0[sp]
ram:00052ea4  mov 0xce118,r6
ram:00052eaa  jarl 0x0002ed62,lp
ram:00052eae  mov 0x1,r23
ram:00052eb0  LAB_ram_00052eb0: add 0x1,r29
ram:00052eb2  zxh r29
ram:00052eb4  cmp 0x6,r29
ram:00052eb6  bc 0x00052dd0
ram:00052eb8  mov 0x0,r29
ram:00052eba  LAB_ram_00052eba: mov r29,r27
ram:00052ebc  mul 0x64,r27,r0
ram:00052ec0  mov r27,r10
ram:00052ec2  add r28,r10
ram:00052ec4  ld.bu 0x2060[r10],r14
ram:00052ec8  cmp r0,r14
ram:00052eca  be 0x00052f9a
ram:00052ecc  mov r27,r10
ram:00052ece  add r28,r10
ram:00052ed0  ld.bu 0x2061[r10],r12
ram:00052ed4  addi 0x2058,r10,r10
ram:00052ed8  cmp 0xc,r12
ram:00052eda  be 0x00052f9a
ram:00052edc  mov r10,r13
ram:00052ede  mov r13,r26
ram:00052ee0  ld.bu 0x9[r26],r12
ram:00052ee4  cmp 0x4,r12
ram:00052ee6  be 0x00052f9a
ram:00052ee8  cmp 0xb,r12
ram:00052eea  be 0x00052f9a
ram:00052eec  cmp 0xd,r12
ram:00052eee  be 0x00052f9a
ram:00052ef0  ld.w 0x4[r26],r16
ram:00052ef4  subr r25,r16
ram:00052ef6  addi -0x1f41,r16,r0
ram:00052efa  bc 0x00052f10
ram:00052efc  addi -0x10,r12,r0
ram:00052f00  bc 0x00052f9a
ram:00052f02  mov 0x1,r11
ram:00052f04  shl r12,r11
ram:00052f08  and r24,r11
ram:00052f0a  zxh r11
ram:00052f0c  cmp r0,r11
ram:00052f0e  bne 0x00052f9a
ram:00052f10  LAB_ram_00052f10: ld.w 0xc[r26],r10
ram:00052f14  mov r13,r6
ram:00052f16  ld.h 0x8[r10],r13
ram:00052f1a  ld.w 0xc[r10],r12
ram:00052f1e  mov 0x52f28,lp
ram:00052f24  add r13,r6
ram:00052f26  jmp [r12]
ram:00052f28  st.h r0,0x0[r10]
ram:00052f2c  st.b r0,0x1[r26]
ram:00052f30  st.b r0,0x8[r26]
ram:00052f34  jarl 0x0005073e,lp
ram:00052f38  mov r10,r12
ram:00052f3a  ld.w 0x0[r12],r15
ram:00052f3e  mov r27,r11
ram:00052f40  add r28,r11
ram:00052f42  ld.bu 0x2061[r11],r13
ram:00052f46  ld.h 0x30[r15],r14
ram:00052f4a  movea 0x2058,r28,r10
ram:00052f4e  add r27,r10
ram:00052f50  ld.w 0x34[r15],r11
ram:00052f54  mov r14,r6
ram:00052f56  add r12,r6
ram:00052f58  ld.bu 0xa[r10],r12
ram:00052f5c  mov r13,r7
ram:00052f5e  mov 0x52f68,lp
ram:00052f64  mov r12,r8
ram:00052f66  jmp [r11]
ram:00052f68  jarl 0x0003c7e0,lp
ram:00052f6c  mov r10,r6
ram:00052f6e  mov 0x2,r7
ram:00052f70  jarl 0x0002ed06,lp
ram:00052f74  mov r24,r9
ram:00052f76  mov r27,r10
ram:00052f78  add r28,r27
ram:00052f7a  ld.w 0x205c[r27],r12
ram:00052f7e  add r28,r10
ram:00052f80  ld.bu 0x2061[r10],r7
ram:00052f84  ld.bu 0x2062[r27],r8
ram:00052f88  subr r25,r12
ram:00052f8a  st.w r12,0x0[sp]
ram:00052f8e  mov 0xce118,r6
ram:00052f94  jarl 0x0002ed62,lp
ram:00052f98  mov 0x1,r23
ram:00052f9a  LAB_ram_00052f9a: add 0x1,r29
ram:00052f9c  zxh r29
ram:00052f9e  cmp 0x8,r29
ram:00052fa0  bc 0x00052eba
ram:00052fa2  ld.w 0x18[sp],r24
ram:00052fa6  ld.w 0x14[sp],r25
ram:00052faa  ld.w 0x20[sp],lp
ram:00052fae  ld.w 0x4[sp],r29
ram:00052fb2  ld.w 0x8[sp],r28
ram:00052fb6  ld.w 0xc[sp],r27
ram:00052fba  ld.w 0x10[sp],r26
ram:00052fbe  mov r23,r10
ram:00052fc0  ld.w 0x1c[sp],r23
ram:00052fc4  zxb r10
ram:00052fc6  addi 0x24,sp,sp
ram:00052fca  jmp [lp]
*/
