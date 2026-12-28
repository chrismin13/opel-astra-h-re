// FUN_ram_00052cf6 @ ram:00052cf6  (784 bytes)

undefined4 FUN_ram_00052cf6(int param_1)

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
  
  iVar2 = DAT_ram_01045708;
  uVar8 = 0;
  uVar3 = FUN_ram_0006ec76();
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
      piVar7 = (int *)FUN_ram_00050760();
      (**(code **)(*piVar7 + 0x14))
                ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,*(undefined1 *)(iVar1 + param_1 + 9),
                 *(undefined1 *)(iVar1 + param_1 + 10));
      uVar8 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar8,2);
      log_printf("Timeout: Deleting static infostring. FU = %d, TYPE = %d",
                 *(undefined1 *)(iVar1 + param_1 + 9),*(undefined1 *)(iVar1 + param_1 + 10));
      uVar8 = 1;
    }
    uVar9 = uVar9 + 1 & 0xffff;
  } while (uVar9 < 0x4b);
  uVar9 = 0;
  do {
    iVar1 = uVar9 * 0xb4;
    if (*(char *)(iVar1 + param_1 + 0x1d54) != '\0') {
      iVar4 = iVar1 + param_1;
      if (((((*(char *)(iVar4 + 0x1d55) != '\f') &&
            (uVar5 = (uint)*(byte *)(iVar4 + 0x1d55), uVar5 != 4)) && (uVar5 != 0xb)) &&
          (uVar5 != 0xd)) &&
         ((12000 < (uint)(iVar2 - *(int *)(iVar4 + 0x1d50)) ||
          ((uVar5 < 0x10 && ((1 << (uVar5 & 0x1f) & uVar3 & 0xffff) == 0)))))) {
        puVar6 = (undefined2 *)
                 (**(code **)(*(int *)(iVar4 + 0x1d58) + 0xc))
                           (iVar4 + 0x1d4c + (int)*(short *)(*(int *)(iVar4 + 0x1d58) + 8));
        *puVar6 = 0;
        *(undefined1 *)(iVar4 + 0x1d4d) = 0;
        *(undefined1 *)(iVar4 + 0x1d54) = 0;
        piVar7 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar7 + 0x14))
                  ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x1d55),
                   *(undefined1 *)(param_1 + iVar1 + 0x1d56));
        uVar8 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar8,2);
        log_printf("Timeout: Deleting static infostring. FU = %d, TYPE = %d, ActiveFUs = 0x%x, TimeDiff = %d"
                   ,*(undefined1 *)(iVar1 + param_1 + 0x1d55),
                   *(undefined1 *)(iVar1 + param_1 + 0x1d56),uVar3,
                   iVar2 - *(int *)(iVar1 + param_1 + 0x1d50));
        uVar8 = 1;
      }
    }
    uVar9 = uVar9 + 1 & 0xffff;
  } while (uVar9 < 6);
  uVar9 = 0;
  do {
    iVar1 = uVar9 * 100;
    if (*(char *)(iVar1 + param_1 + 0x218c) != '\0') {
      iVar4 = iVar1 + param_1;
      if ((((*(char *)(iVar4 + 0x218d) != '\f') &&
           (uVar5 = (uint)*(byte *)(iVar4 + 0x218d), uVar5 != 4)) &&
          ((uVar5 != 0xb && (uVar5 != 0xd)))) &&
         ((8000 < (uint)(iVar2 - *(int *)(iVar4 + 0x2188)) ||
          ((uVar5 < 0x10 && ((1 << (uVar5 & 0x1f) & uVar3 & 0xffff) == 0)))))) {
        puVar6 = (undefined2 *)
                 (**(code **)(*(int *)(iVar4 + 0x2190) + 0xc))
                           (iVar4 + 0x2184 + (int)*(short *)(*(int *)(iVar4 + 0x2190) + 8));
        *puVar6 = 0;
        *(undefined1 *)(iVar4 + 0x2185) = 0;
        *(undefined1 *)(iVar4 + 0x218c) = 0;
        piVar7 = (int *)FUN_ram_00050760();
        (**(code **)(*piVar7 + 0x34))
                  ((int)*(short *)(*piVar7 + 0x30) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x218d),
                   *(undefined1 *)(param_1 + iVar1 + 0x218e));
        uVar8 = FUN_ram_0003c54a();
        FUN_ram_0002ea64(uVar8,2);
        log_printf("Timeout: Deleting static infostring. FU = %d, TYPE = %d, ActiveFUs = 0x%x, TimeDiff = %d"
                   ,*(undefined1 *)(iVar1 + param_1 + 0x218d),
                   *(undefined1 *)(iVar1 + param_1 + 0x218e),uVar3,
                   iVar2 - *(int *)(iVar1 + param_1 + 0x2188));
        uVar8 = 1;
      }
    }
    uVar9 = uVar9 + 1 & 0xffff;
  } while (uVar9 < 8);
  return uVar8;
}


/* ---- disassembly ----
ram:00052cf6  addi -0x24,sp,sp
ram:00052cfa  st.w lp,0x20[sp]
ram:00052cfe  st.w r28,0x8[sp]
ram:00052d02  mov r6,r28
ram:00052d04  st.w r23,0x1c[sp]
ram:00052d08  mov 0x0,r23
ram:00052d0a  st.w r24,0x18[sp]
ram:00052d0e  st.w r26,0x10[sp]
ram:00052d12  st.w r27,0xc[sp]
ram:00052d16  st.w r29,0x4[sp]
ram:00052d1a  st.w r25,0x14[sp]
ram:00052d1e  movhi 0x104,r0,r25
ram:00052d22  ld.w 0x5708[r25],r25
ram:00052d26  jarl 0x0006ec76,lp
ram:00052d2a  mov r10,r24
ram:00052d2c  mov 0x0,r29
ram:00052d2e  LAB_ram_00052d2e: mov r29,r27
ram:00052d30  mul 0x64,r27,r0
ram:00052d34  mov r27,r10
ram:00052d36  add r28,r10
ram:00052d38  ld.bu 0x8[r10],r15
ram:00052d3c  cmp r0,r15
ram:00052d3e  be 0x00052dfe
ram:00052d40  mov r27,r10
ram:00052d42  add r28,r10
ram:00052d44  ld.bu 0x9[r10],r14
ram:00052d48  cmp 0xc,r14
ram:00052d4a  be 0x00052dfe
ram:00052d4c  mov r10,r15
ram:00052d4e  mov r15,r26
ram:00052d50  ld.bu 0x9[r26],r10
ram:00052d54  cmp 0x4,r10
ram:00052d56  be 0x00052dfe
ram:00052d58  cmp 0xb,r10
ram:00052d5a  be 0x00052dfe
ram:00052d5c  cmp 0xd,r10
ram:00052d5e  be 0x00052dfe
ram:00052d60  mov r10,r12
ram:00052d62  ld.w 0x4[r26],r10
ram:00052d66  subr r25,r10
ram:00052d68  addi -0x2ee1,r10,r0
ram:00052d6c  bc 0x00052d82
ram:00052d6e  addi -0x10,r12,r0
ram:00052d72  bc 0x00052dfe
ram:00052d74  mov 0x1,r13
ram:00052d76  shl r12,r13
ram:00052d7a  and r24,r13
ram:00052d7c  zxh r13
ram:00052d7e  cmp r0,r13
ram:00052d80  bne 0x00052dfe
ram:00052d82  LAB_ram_00052d82: ld.w 0xc[r26],r10
ram:00052d86  mov r15,r6
ram:00052d88  ld.h 0x8[r10],r15
ram:00052d8c  ld.w 0xc[r10],r14
ram:00052d90  mov 0x52d9a,lp
ram:00052d96  add r15,r6
ram:00052d98  jmp [r14]
ram:00052d9a  st.h r0,0x0[r10]
ram:00052d9e  st.b r0,0x1[r26]
ram:00052da2  st.b r0,0x8[r26]
ram:00052da6  jarl 0x00050760,lp
ram:00052daa  mov r10,r14
ram:00052dac  ld.w 0x0[r14],r12
ram:00052db0  mov r27,r13
ram:00052db2  add r28,r13
ram:00052db4  ld.bu 0x9[r13],r17
ram:00052db8  ld.h 0x10[r12],r10
ram:00052dbc  mov r27,r11
ram:00052dbe  add r28,r11
ram:00052dc0  ld.bu 0xa[r11],r16
ram:00052dc4  mov r10,r6
ram:00052dc6  add r14,r6
ram:00052dc8  ld.w 0x14[r12],r15
ram:00052dcc  mov r17,r7
ram:00052dce  mov r16,r8
ram:00052dd0  mov 0x52dd8,lp
ram:00052dd6  jmp [r15]
ram:00052dd8  jarl 0x0003c54a,lp
ram:00052ddc  mov r10,r6
ram:00052dde  mov 0x2,r7
ram:00052de0  jarl 0x0002ea64,lp
ram:00052de4  mov r27,r11
ram:00052de6  add r28,r11
ram:00052de8  ld.bu 0x9[r11],r7
ram:00052dec  add r28,r27
ram:00052dee  ld.bu 0xa[r27],r8
ram:00052df2  mov 0xcf104,r6
ram:00052df8  jarl 0x0002eac0,lp
ram:00052dfc  mov 0x1,r23
ram:00052dfe  LAB_ram_00052dfe: add 0x1,r29
ram:00052e00  zxh r29
ram:00052e02  addi -0x4b,r29,r0
ram:00052e06  bnc 0x00052d2e
ram:00052e08  mov 0x0,r29
ram:00052e0a  LAB_ram_00052e0a: mov r29,r27
ram:00052e0c  mul 0xb4,r27,r0
ram:00052e10  mov r27,r10
ram:00052e12  add r28,r10
ram:00052e14  ld.bu 0x1d54[r10],r14
ram:00052e18  cmp r0,r14
ram:00052e1a  be 0x00052eea
ram:00052e1c  mov r27,r10
ram:00052e1e  add r28,r10
ram:00052e20  ld.bu 0x1d55[r10],r12
ram:00052e24  addi 0x1d4c,r10,r10
ram:00052e28  cmp 0xc,r12
ram:00052e2a  be 0x00052eea
ram:00052e2c  mov r10,r13
ram:00052e2e  mov r13,r26
ram:00052e30  ld.bu 0x9[r26],r12
ram:00052e34  cmp 0x4,r12
ram:00052e36  be 0x00052eea
ram:00052e38  cmp 0xb,r12
ram:00052e3a  be 0x00052eea
ram:00052e3c  cmp 0xd,r12
ram:00052e3e  be 0x00052eea
ram:00052e40  ld.w 0x4[r26],r16
ram:00052e44  subr r25,r16
ram:00052e46  addi -0x2ee1,r16,r0
ram:00052e4a  bc 0x00052e60
ram:00052e4c  addi -0x10,r12,r0
ram:00052e50  bc 0x00052eea
ram:00052e52  mov 0x1,r11
ram:00052e54  shl r12,r11
ram:00052e58  and r24,r11
ram:00052e5a  zxh r11
ram:00052e5c  cmp r0,r11
ram:00052e5e  bne 0x00052eea
ram:00052e60  LAB_ram_00052e60: ld.w 0xc[r26],r10
ram:00052e64  mov r13,r6
ram:00052e66  ld.h 0x8[r10],r13
ram:00052e6a  ld.w 0xc[r10],r12
ram:00052e6e  mov 0x52e78,lp
ram:00052e74  add r13,r6
ram:00052e76  jmp [r12]
ram:00052e78  st.h r0,0x0[r10]
ram:00052e7c  st.b r0,0x1[r26]
ram:00052e80  st.b r0,0x8[r26]
ram:00052e84  jarl 0x00050760,lp
ram:00052e88  mov r10,r12
ram:00052e8a  ld.w 0x0[r12],r15
ram:00052e8e  mov r27,r11
ram:00052e90  add r28,r11
ram:00052e92  ld.bu 0x1d55[r11],r13
ram:00052e96  ld.h 0x10[r15],r14
ram:00052e9a  movea 0x1d4c,r28,r10
ram:00052e9e  add r27,r10
ram:00052ea0  ld.w 0x14[r15],r11
ram:00052ea4  mov r14,r6
ram:00052ea6  add r12,r6
ram:00052ea8  ld.bu 0xa[r10],r12
ram:00052eac  mov r13,r7
ram:00052eae  mov 0x52eb8,lp
ram:00052eb4  mov r12,r8
ram:00052eb6  jmp [r11]
ram:00052eb8  jarl 0x0003c54a,lp
ram:00052ebc  mov r10,r6
ram:00052ebe  mov 0x2,r7
ram:00052ec0  jarl 0x0002ea64,lp
ram:00052ec4  mov r24,r9
ram:00052ec6  mov r27,r10
ram:00052ec8  add r28,r27
ram:00052eca  ld.w 0x1d50[r27],r12
ram:00052ece  add r28,r10
ram:00052ed0  ld.bu 0x1d55[r10],r7
ram:00052ed4  ld.bu 0x1d56[r27],r8
ram:00052ed8  subr r25,r12
ram:00052eda  st.w r12,0x0[sp]
ram:00052ede  mov 0xcf13c,r6
ram:00052ee4  jarl 0x0002eac0,lp
ram:00052ee8  mov 0x1,r23
ram:00052eea  LAB_ram_00052eea: add 0x1,r29
ram:00052eec  zxh r29
ram:00052eee  cmp 0x6,r29
ram:00052ef0  bc 0x00052e0a
ram:00052ef2  mov 0x0,r29
ram:00052ef4  LAB_ram_00052ef4: mov r29,r27
ram:00052ef6  mul 0x64,r27,r0
ram:00052efa  mov r27,r10
ram:00052efc  add r28,r10
ram:00052efe  ld.bu 0x218c[r10],r14
ram:00052f02  cmp r0,r14
ram:00052f04  be 0x00052fd4
ram:00052f06  mov r27,r10
ram:00052f08  add r28,r10
ram:00052f0a  ld.bu 0x218d[r10],r12
ram:00052f0e  addi 0x2184,r10,r10
ram:00052f12  cmp 0xc,r12
ram:00052f14  be 0x00052fd4
ram:00052f16  mov r10,r13
ram:00052f18  mov r13,r26
ram:00052f1a  ld.bu 0x9[r26],r12
ram:00052f1e  cmp 0x4,r12
ram:00052f20  be 0x00052fd4
ram:00052f22  cmp 0xb,r12
ram:00052f24  be 0x00052fd4
ram:00052f26  cmp 0xd,r12
ram:00052f28  be 0x00052fd4
ram:00052f2a  ld.w 0x4[r26],r16
ram:00052f2e  subr r25,r16
ram:00052f30  addi -0x1f41,r16,r0
ram:00052f34  bc 0x00052f4a
ram:00052f36  addi -0x10,r12,r0
ram:00052f3a  bc 0x00052fd4
ram:00052f3c  mov 0x1,r11
ram:00052f3e  shl r12,r11
ram:00052f42  and r24,r11
ram:00052f44  zxh r11
ram:00052f46  cmp r0,r11
ram:00052f48  bne 0x00052fd4
ram:00052f4a  LAB_ram_00052f4a: ld.w 0xc[r26],r10
ram:00052f4e  mov r13,r6
ram:00052f50  ld.h 0x8[r10],r13
ram:00052f54  ld.w 0xc[r10],r12
ram:00052f58  mov 0x52f62,lp
ram:00052f5e  add r13,r6
ram:00052f60  jmp [r12]
ram:00052f62  st.h r0,0x0[r10]
ram:00052f66  st.b r0,0x1[r26]
ram:00052f6a  st.b r0,0x8[r26]
ram:00052f6e  jarl 0x00050760,lp
ram:00052f72  mov r10,r12
ram:00052f74  ld.w 0x0[r12],r15
ram:00052f78  mov r27,r11
ram:00052f7a  add r28,r11
ram:00052f7c  ld.bu 0x218d[r11],r13
ram:00052f80  ld.h 0x30[r15],r14
ram:00052f84  movea 0x2184,r28,r10
ram:00052f88  add r27,r10
ram:00052f8a  ld.w 0x34[r15],r11
ram:00052f8e  mov r14,r6
ram:00052f90  add r12,r6
ram:00052f92  ld.bu 0xa[r10],r12
ram:00052f96  mov r13,r7
ram:00052f98  mov 0x52fa2,lp
ram:00052f9e  mov r12,r8
ram:00052fa0  jmp [r11]
ram:00052fa2  jarl 0x0003c54a,lp
ram:00052fa6  mov r10,r6
ram:00052fa8  mov 0x2,r7
ram:00052faa  jarl 0x0002ea64,lp
ram:00052fae  mov r24,r9
ram:00052fb0  mov r27,r10
ram:00052fb2  add r28,r27
ram:00052fb4  ld.w 0x2188[r27],r12
ram:00052fb8  add r28,r10
ram:00052fba  ld.bu 0x218d[r10],r7
ram:00052fbe  ld.bu 0x218e[r27],r8
ram:00052fc2  subr r25,r12
ram:00052fc4  st.w r12,0x0[sp]
ram:00052fc8  mov 0xcf13c,r6
ram:00052fce  jarl 0x0002eac0,lp
ram:00052fd2  mov 0x1,r23
ram:00052fd4  LAB_ram_00052fd4: add 0x1,r29
ram:00052fd6  zxh r29
ram:00052fd8  cmp 0x8,r29
ram:00052fda  bc 0x00052ef4
ram:00052fdc  ld.w 0x18[sp],r24
ram:00052fe0  ld.w 0x14[sp],r25
ram:00052fe4  ld.w 0x20[sp],lp
ram:00052fe8  ld.w 0x4[sp],r29
ram:00052fec  ld.w 0x8[sp],r28
ram:00052ff0  ld.w 0xc[sp],r27
ram:00052ff4  ld.w 0x10[sp],r26
ram:00052ff8  mov r23,r10
ram:00052ffa  ld.w 0x1c[sp],r23
ram:00052ffe  zxb r10
ram:00053000  addi 0x24,sp,sp
ram:00053004  jmp [lp]
*/
