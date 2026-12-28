// InfoTexts_CheckAge @ ram:000508d8  (784 bytes)

/* every 500 ms: page texts older than 12 s and box texts older than 8 s are deleted, also when
   their unit is no longer active. Not for units 4 (board computer), 11, 12 (main) and 13 (settings)
    */

undefined4 InfoTexts_CheckAge(int param_1)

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
  
  iVar2 = DAT_ram_010d48d4;
  uVar8 = 0;
  uVar3 = FuRuCom_GetActiveFusMask();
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
      piVar7 = (int *)CDisplayManager_Get();
      (**(code **)(*piVar7 + 0x14))
                ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,*(undefined1 *)(iVar1 + param_1 + 9),
                 *(undefined1 *)(iVar1 + param_1 + 10));
      uVar8 = Dah_GetLog();
      log_begin_module(uVar8,2);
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
        piVar7 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar7 + 0x14))
                  ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x1d55),
                   *(undefined1 *)(param_1 + iVar1 + 0x1d56));
        uVar8 = Dah_GetLog();
        log_begin_module(uVar8,2);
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
        piVar7 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar7 + 0x34))
                  ((int)*(short *)(*piVar7 + 0x30) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x218d),
                   *(undefined1 *)(param_1 + iVar1 + 0x218e));
        uVar8 = Dah_GetLog();
        log_begin_module(uVar8,2);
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
ram:000508d8  addi -0x24,sp,sp
ram:000508dc  st.w lp,0x20[sp]
ram:000508e0  st.w r28,0x8[sp]
ram:000508e4  mov r6,r28
ram:000508e6  st.w r23,0x1c[sp]
ram:000508ea  mov 0x0,r23
ram:000508ec  st.w r24,0x18[sp]
ram:000508f0  st.w r26,0x10[sp]
ram:000508f4  st.w r27,0xc[sp]
ram:000508f8  st.w r29,0x4[sp]
ram:000508fc  st.w r25,0x14[sp]
ram:00050900  movhi 0x10d,r0,r25
ram:00050904  ld.w 0x48d4[r25],r25
ram:00050908  jarl 0x0006d4a8,lp
ram:0005090c  mov r10,r24
ram:0005090e  mov 0x0,r29
ram:00050910  LAB_ram_00050910: mov r29,r27
ram:00050912  mul 0x64,r27,r0
ram:00050916  mov r27,r10
ram:00050918  add r28,r10
ram:0005091a  ld.bu 0x8[r10],r15
ram:0005091e  cmp r0,r15
ram:00050920  be 0x000509e0
ram:00050922  mov r27,r10
ram:00050924  add r28,r10
ram:00050926  ld.bu 0x9[r10],r14
ram:0005092a  cmp 0xc,r14
ram:0005092c  be 0x000509e0
ram:0005092e  mov r10,r15
ram:00050930  mov r15,r26
ram:00050932  ld.bu 0x9[r26],r10
ram:00050936  cmp 0x4,r10
ram:00050938  be 0x000509e0
ram:0005093a  cmp 0xb,r10
ram:0005093c  be 0x000509e0
ram:0005093e  cmp 0xd,r10
ram:00050940  be 0x000509e0
ram:00050942  mov r10,r12
ram:00050944  ld.w 0x4[r26],r10
ram:00050948  subr r25,r10
ram:0005094a  addi -0x2ee1,r10,r0
ram:0005094e  bc 0x00050964
ram:00050950  addi -0x10,r12,r0
ram:00050954  bc 0x000509e0
ram:00050956  mov 0x1,r13
ram:00050958  shl r12,r13
ram:0005095c  and r24,r13
ram:0005095e  zxh r13
ram:00050960  cmp r0,r13
ram:00050962  bne 0x000509e0
ram:00050964  LAB_ram_00050964: ld.w 0xc[r26],r10
ram:00050968  mov r15,r6
ram:0005096a  ld.h 0x8[r10],r15
ram:0005096e  ld.w 0xc[r10],r14
ram:00050972  mov 0x5097c,lp
ram:00050978  add r15,r6
ram:0005097a  jmp [r14]
ram:0005097c  st.h r0,0x0[r10]
ram:00050980  st.b r0,0x1[r26]
ram:00050984  st.b r0,0x8[r26]
ram:00050988  jarl 0x0004e2ea,lp
ram:0005098c  mov r10,r14
ram:0005098e  ld.w 0x0[r14],r12
ram:00050992  mov r27,r13
ram:00050994  add r28,r13
ram:00050996  ld.bu 0x9[r13],r17
ram:0005099a  ld.h 0x10[r12],r10
ram:0005099e  mov r27,r11
ram:000509a0  add r28,r11
ram:000509a2  ld.bu 0xa[r11],r16
ram:000509a6  mov r10,r6
ram:000509a8  add r14,r6
ram:000509aa  ld.w 0x14[r12],r15
ram:000509ae  mov r17,r7
ram:000509b0  mov r16,r8
ram:000509b2  mov 0x509ba,lp
ram:000509b8  jmp [r15]
ram:000509ba  jarl 0x0003bda8,lp
ram:000509be  mov r10,r6
ram:000509c0  mov 0x2,r7
ram:000509c2  jarl 0x0002e1d4,lp
ram:000509c6  mov r27,r11
ram:000509c8  add r28,r11
ram:000509ca  ld.bu 0x9[r11],r7
ram:000509ce  add r28,r27
ram:000509d0  ld.bu 0xa[r27],r8
ram:000509d4  mov 0xc8ac4,r6
ram:000509da  jarl 0x0002e230,lp
ram:000509de  mov 0x1,r23
ram:000509e0  LAB_ram_000509e0: add 0x1,r29
ram:000509e2  zxh r29
ram:000509e4  addi -0x4b,r29,r0
ram:000509e8  bnc 0x00050910
ram:000509ea  mov 0x0,r29
ram:000509ec  LAB_ram_000509ec: mov r29,r27
ram:000509ee  mul 0xb4,r27,r0
ram:000509f2  mov r27,r10
ram:000509f4  add r28,r10
ram:000509f6  ld.bu 0x1d54[r10],r14
ram:000509fa  cmp r0,r14
ram:000509fc  be 0x00050acc
ram:000509fe  mov r27,r10
ram:00050a00  add r28,r10
ram:00050a02  ld.bu 0x1d55[r10],r12
ram:00050a06  addi 0x1d4c,r10,r10
ram:00050a0a  cmp 0xc,r12
ram:00050a0c  be 0x00050acc
ram:00050a0e  mov r10,r13
ram:00050a10  mov r13,r26
ram:00050a12  ld.bu 0x9[r26],r12
ram:00050a16  cmp 0x4,r12
ram:00050a18  be 0x00050acc
ram:00050a1a  cmp 0xb,r12
ram:00050a1c  be 0x00050acc
ram:00050a1e  cmp 0xd,r12
ram:00050a20  be 0x00050acc
ram:00050a22  ld.w 0x4[r26],r16
ram:00050a26  subr r25,r16
ram:00050a28  addi -0x2ee1,r16,r0
ram:00050a2c  bc 0x00050a42
ram:00050a2e  addi -0x10,r12,r0
ram:00050a32  bc 0x00050acc
ram:00050a34  mov 0x1,r11
ram:00050a36  shl r12,r11
ram:00050a3a  and r24,r11
ram:00050a3c  zxh r11
ram:00050a3e  cmp r0,r11
ram:00050a40  bne 0x00050acc
ram:00050a42  LAB_ram_00050a42: ld.w 0xc[r26],r10
ram:00050a46  mov r13,r6
ram:00050a48  ld.h 0x8[r10],r13
ram:00050a4c  ld.w 0xc[r10],r12
ram:00050a50  mov 0x50a5a,lp
ram:00050a56  add r13,r6
ram:00050a58  jmp [r12]
ram:00050a5a  st.h r0,0x0[r10]
ram:00050a5e  st.b r0,0x1[r26]
ram:00050a62  st.b r0,0x8[r26]
ram:00050a66  jarl 0x0004e2ea,lp
ram:00050a6a  mov r10,r12
ram:00050a6c  ld.w 0x0[r12],r15
ram:00050a70  mov r27,r11
ram:00050a72  add r28,r11
ram:00050a74  ld.bu 0x1d55[r11],r13
ram:00050a78  ld.h 0x10[r15],r14
ram:00050a7c  movea 0x1d4c,r28,r10
ram:00050a80  add r27,r10
ram:00050a82  ld.w 0x14[r15],r11
ram:00050a86  mov r14,r6
ram:00050a88  add r12,r6
ram:00050a8a  ld.bu 0xa[r10],r12
ram:00050a8e  mov r13,r7
ram:00050a90  mov 0x50a9a,lp
ram:00050a96  mov r12,r8
ram:00050a98  jmp [r11]
ram:00050a9a  jarl 0x0003bda8,lp
ram:00050a9e  mov r10,r6
ram:00050aa0  mov 0x2,r7
ram:00050aa2  jarl 0x0002e1d4,lp
ram:00050aa6  mov r24,r9
ram:00050aa8  mov r27,r10
ram:00050aaa  add r28,r27
ram:00050aac  ld.w 0x1d50[r27],r12
ram:00050ab0  add r28,r10
ram:00050ab2  ld.bu 0x1d55[r10],r7
ram:00050ab6  ld.bu 0x1d56[r27],r8
ram:00050aba  subr r25,r12
ram:00050abc  st.w r12,0x0[sp]
ram:00050ac0  mov 0xc8afc,r6
ram:00050ac6  jarl 0x0002e230,lp
ram:00050aca  mov 0x1,r23
ram:00050acc  LAB_ram_00050acc: add 0x1,r29
ram:00050ace  zxh r29
ram:00050ad0  cmp 0x6,r29
ram:00050ad2  bc 0x000509ec
ram:00050ad4  mov 0x0,r29
ram:00050ad6  LAB_ram_00050ad6: mov r29,r27
ram:00050ad8  mul 0x64,r27,r0
ram:00050adc  mov r27,r10
ram:00050ade  add r28,r10
ram:00050ae0  ld.bu 0x218c[r10],r14
ram:00050ae4  cmp r0,r14
ram:00050ae6  be 0x00050bb6
ram:00050ae8  mov r27,r10
ram:00050aea  add r28,r10
ram:00050aec  ld.bu 0x218d[r10],r12
ram:00050af0  addi 0x2184,r10,r10
ram:00050af4  cmp 0xc,r12
ram:00050af6  be 0x00050bb6
ram:00050af8  mov r10,r13
ram:00050afa  mov r13,r26
ram:00050afc  ld.bu 0x9[r26],r12
ram:00050b00  cmp 0x4,r12
ram:00050b02  be 0x00050bb6
ram:00050b04  cmp 0xb,r12
ram:00050b06  be 0x00050bb6
ram:00050b08  cmp 0xd,r12
ram:00050b0a  be 0x00050bb6
ram:00050b0c  ld.w 0x4[r26],r16
ram:00050b10  subr r25,r16
ram:00050b12  addi -0x1f41,r16,r0
ram:00050b16  bc 0x00050b2c
ram:00050b18  addi -0x10,r12,r0
ram:00050b1c  bc 0x00050bb6
ram:00050b1e  mov 0x1,r11
ram:00050b20  shl r12,r11
ram:00050b24  and r24,r11
ram:00050b26  zxh r11
ram:00050b28  cmp r0,r11
ram:00050b2a  bne 0x00050bb6
ram:00050b2c  LAB_ram_00050b2c: ld.w 0xc[r26],r10
ram:00050b30  mov r13,r6
ram:00050b32  ld.h 0x8[r10],r13
ram:00050b36  ld.w 0xc[r10],r12
ram:00050b3a  mov 0x50b44,lp
ram:00050b40  add r13,r6
ram:00050b42  jmp [r12]
ram:00050b44  st.h r0,0x0[r10]
ram:00050b48  st.b r0,0x1[r26]
ram:00050b4c  st.b r0,0x8[r26]
ram:00050b50  jarl 0x0004e2ea,lp
ram:00050b54  mov r10,r12
ram:00050b56  ld.w 0x0[r12],r15
ram:00050b5a  mov r27,r11
ram:00050b5c  add r28,r11
ram:00050b5e  ld.bu 0x218d[r11],r13
ram:00050b62  ld.h 0x30[r15],r14
ram:00050b66  movea 0x2184,r28,r10
ram:00050b6a  add r27,r10
ram:00050b6c  ld.w 0x34[r15],r11
ram:00050b70  mov r14,r6
ram:00050b72  add r12,r6
ram:00050b74  ld.bu 0xa[r10],r12
ram:00050b78  mov r13,r7
ram:00050b7a  mov 0x50b84,lp
ram:00050b80  mov r12,r8
ram:00050b82  jmp [r11]
ram:00050b84  jarl 0x0003bda8,lp
ram:00050b88  mov r10,r6
ram:00050b8a  mov 0x2,r7
ram:00050b8c  jarl 0x0002e1d4,lp
ram:00050b90  mov r24,r9
ram:00050b92  mov r27,r10
ram:00050b94  add r28,r27
ram:00050b96  ld.w 0x2188[r27],r12
ram:00050b9a  add r28,r10
ram:00050b9c  ld.bu 0x218d[r10],r7
ram:00050ba0  ld.bu 0x218e[r27],r8
ram:00050ba4  subr r25,r12
ram:00050ba6  st.w r12,0x0[sp]
ram:00050baa  mov 0xc8afc,r6
ram:00050bb0  jarl 0x0002e230,lp
ram:00050bb4  mov 0x1,r23
ram:00050bb6  LAB_ram_00050bb6: add 0x1,r29
ram:00050bb8  zxh r29
ram:00050bba  cmp 0x8,r29
ram:00050bbc  bc 0x00050ad6
ram:00050bbe  ld.w 0x18[sp],r24
ram:00050bc2  ld.w 0x14[sp],r25
ram:00050bc6  ld.w 0x20[sp],lp
ram:00050bca  ld.w 0x4[sp],r29
ram:00050bce  ld.w 0x8[sp],r28
ram:00050bd2  ld.w 0xc[sp],r27
ram:00050bd6  ld.w 0x10[sp],r26
ram:00050bda  mov r23,r10
ram:00050bdc  ld.w 0x1c[sp],r23
ram:00050be0  zxb r10
ram:00050be2  addi 0x24,sp,sp
ram:00050be6  jmp [lp]
*/
