// InfoTexts_CheckAge @ ram:000507b6  (784 bytes)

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
  
  iVar2 = DAT_ram_010d3fac;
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
        piVar7 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar7 + 0x14))
                  ((int)*(short *)(*piVar7 + 0x10) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x1c29),
                   *(undefined1 *)(param_1 + iVar1 + 0x1c2a));
        uVar8 = Dah_GetLog();
        log_begin_module(uVar8,2);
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
        piVar7 = (int *)CDisplayManager_Get();
        (**(code **)(*piVar7 + 0x34))
                  ((int)*(short *)(*piVar7 + 0x30) + (int)piVar7,
                   *(undefined1 *)(iVar1 + param_1 + 0x2061),
                   *(undefined1 *)(param_1 + iVar1 + 0x2062));
        uVar8 = Dah_GetLog();
        log_begin_module(uVar8,2);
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
ram:000507b6  addi -0x24,sp,sp
ram:000507ba  st.w lp,0x20[sp]
ram:000507be  st.w r28,0x8[sp]
ram:000507c2  mov r6,r28
ram:000507c4  st.w r23,0x1c[sp]
ram:000507c8  mov 0x0,r23
ram:000507ca  st.w r24,0x18[sp]
ram:000507ce  st.w r26,0x10[sp]
ram:000507d2  st.w r27,0xc[sp]
ram:000507d6  st.w r29,0x4[sp]
ram:000507da  st.w r25,0x14[sp]
ram:000507de  movhi 0x10d,r0,r25
ram:000507e2  ld.w 0x3fac[r25],r25
ram:000507e6  jarl 0x0006d304,lp
ram:000507ea  mov r10,r24
ram:000507ec  mov 0x0,r29
ram:000507ee  LAB_ram_000507ee: mov r29,r27
ram:000507f0  mul 0x64,r27,r0
ram:000507f4  mov r27,r10
ram:000507f6  add r28,r10
ram:000507f8  ld.bu 0x8[r10],r15
ram:000507fc  cmp r0,r15
ram:000507fe  be 0x000508be
ram:00050800  mov r27,r10
ram:00050802  add r28,r10
ram:00050804  ld.bu 0x9[r10],r14
ram:00050808  cmp 0xc,r14
ram:0005080a  be 0x000508be
ram:0005080c  mov r10,r15
ram:0005080e  mov r15,r26
ram:00050810  ld.bu 0x9[r26],r10
ram:00050814  cmp 0x4,r10
ram:00050816  be 0x000508be
ram:00050818  cmp 0xb,r10
ram:0005081a  be 0x000508be
ram:0005081c  cmp 0xd,r10
ram:0005081e  be 0x000508be
ram:00050820  mov r10,r12
ram:00050822  ld.w 0x4[r26],r10
ram:00050826  subr r25,r10
ram:00050828  addi -0x2ee1,r10,r0
ram:0005082c  bc 0x00050842
ram:0005082e  addi -0x10,r12,r0
ram:00050832  bc 0x000508be
ram:00050834  mov 0x1,r13
ram:00050836  shl r12,r13
ram:0005083a  and r24,r13
ram:0005083c  zxh r13
ram:0005083e  cmp r0,r13
ram:00050840  bne 0x000508be
ram:00050842  LAB_ram_00050842: ld.w 0xc[r26],r10
ram:00050846  mov r15,r6
ram:00050848  ld.h 0x8[r10],r15
ram:0005084c  ld.w 0xc[r10],r14
ram:00050850  mov 0x5085a,lp
ram:00050856  add r15,r6
ram:00050858  jmp [r14]
ram:0005085a  st.h r0,0x0[r10]
ram:0005085e  st.b r0,0x1[r26]
ram:00050862  st.b r0,0x8[r26]
ram:00050866  jarl 0x0004e1e0,lp
ram:0005086a  mov r10,r14
ram:0005086c  ld.w 0x0[r14],r12
ram:00050870  mov r27,r13
ram:00050872  add r28,r13
ram:00050874  ld.bu 0x9[r13],r17
ram:00050878  ld.h 0x10[r12],r10
ram:0005087c  mov r27,r11
ram:0005087e  add r28,r11
ram:00050880  ld.bu 0xa[r11],r16
ram:00050884  mov r10,r6
ram:00050886  add r14,r6
ram:00050888  ld.w 0x14[r12],r15
ram:0005088c  mov r17,r7
ram:0005088e  mov r16,r8
ram:00050890  mov 0x50898,lp
ram:00050896  jmp [r15]
ram:00050898  jarl 0x0003bd8a,lp
ram:0005089c  mov r10,r6
ram:0005089e  mov 0x2,r7
ram:000508a0  jarl 0x0002e1c2,lp
ram:000508a4  mov r27,r11
ram:000508a6  add r28,r11
ram:000508a8  ld.bu 0x9[r11],r7
ram:000508ac  add r28,r27
ram:000508ae  ld.bu 0xa[r27],r8
ram:000508b2  mov 0xc7b88,r6
ram:000508b8  jarl 0x0002e21e,lp
ram:000508bc  mov 0x1,r23
ram:000508be  LAB_ram_000508be: add 0x1,r29
ram:000508c0  zxh r29
ram:000508c2  addi -0x48,r29,r0
ram:000508c6  bnc 0x000507ee
ram:000508c8  mov 0x0,r29
ram:000508ca  LAB_ram_000508ca: mov r29,r27
ram:000508cc  mul 0xb4,r27,r0
ram:000508d0  mov r27,r10
ram:000508d2  add r28,r10
ram:000508d4  ld.bu 0x1c28[r10],r14
ram:000508d8  cmp r0,r14
ram:000508da  be 0x000509aa
ram:000508dc  mov r27,r10
ram:000508de  add r28,r10
ram:000508e0  ld.bu 0x1c29[r10],r12
ram:000508e4  addi 0x1c20,r10,r10
ram:000508e8  cmp 0xc,r12
ram:000508ea  be 0x000509aa
ram:000508ec  mov r10,r13
ram:000508ee  mov r13,r26
ram:000508f0  ld.bu 0x9[r26],r12
ram:000508f4  cmp 0x4,r12
ram:000508f6  be 0x000509aa
ram:000508f8  cmp 0xb,r12
ram:000508fa  be 0x000509aa
ram:000508fc  cmp 0xd,r12
ram:000508fe  be 0x000509aa
ram:00050900  ld.w 0x4[r26],r16
ram:00050904  subr r25,r16
ram:00050906  addi -0x2ee1,r16,r0
ram:0005090a  bc 0x00050920
ram:0005090c  addi -0x10,r12,r0
ram:00050910  bc 0x000509aa
ram:00050912  mov 0x1,r11
ram:00050914  shl r12,r11
ram:00050918  and r24,r11
ram:0005091a  zxh r11
ram:0005091c  cmp r0,r11
ram:0005091e  bne 0x000509aa
ram:00050920  LAB_ram_00050920: ld.w 0xc[r26],r10
ram:00050924  mov r13,r6
ram:00050926  ld.h 0x8[r10],r13
ram:0005092a  ld.w 0xc[r10],r12
ram:0005092e  mov 0x50938,lp
ram:00050934  add r13,r6
ram:00050936  jmp [r12]
ram:00050938  st.h r0,0x0[r10]
ram:0005093c  st.b r0,0x1[r26]
ram:00050940  st.b r0,0x8[r26]
ram:00050944  jarl 0x0004e1e0,lp
ram:00050948  mov r10,r12
ram:0005094a  ld.w 0x0[r12],r15
ram:0005094e  mov r27,r11
ram:00050950  add r28,r11
ram:00050952  ld.bu 0x1c29[r11],r13
ram:00050956  ld.h 0x10[r15],r14
ram:0005095a  movea 0x1c20,r28,r10
ram:0005095e  add r27,r10
ram:00050960  ld.w 0x14[r15],r11
ram:00050964  mov r14,r6
ram:00050966  add r12,r6
ram:00050968  ld.bu 0xa[r10],r12
ram:0005096c  mov r13,r7
ram:0005096e  mov 0x50978,lp
ram:00050974  mov r12,r8
ram:00050976  jmp [r11]
ram:00050978  jarl 0x0003bd8a,lp
ram:0005097c  mov r10,r6
ram:0005097e  mov 0x2,r7
ram:00050980  jarl 0x0002e1c2,lp
ram:00050984  mov r24,r9
ram:00050986  mov r27,r10
ram:00050988  add r28,r27
ram:0005098a  ld.w 0x1c24[r27],r12
ram:0005098e  add r28,r10
ram:00050990  ld.bu 0x1c29[r10],r7
ram:00050994  ld.bu 0x1c2a[r27],r8
ram:00050998  subr r25,r12
ram:0005099a  st.w r12,0x0[sp]
ram:0005099e  mov 0xc7bc0,r6
ram:000509a4  jarl 0x0002e21e,lp
ram:000509a8  mov 0x1,r23
ram:000509aa  LAB_ram_000509aa: add 0x1,r29
ram:000509ac  zxh r29
ram:000509ae  cmp 0x6,r29
ram:000509b0  bc 0x000508ca
ram:000509b2  mov 0x0,r29
ram:000509b4  LAB_ram_000509b4: mov r29,r27
ram:000509b6  mul 0x64,r27,r0
ram:000509ba  mov r27,r10
ram:000509bc  add r28,r10
ram:000509be  ld.bu 0x2060[r10],r14
ram:000509c2  cmp r0,r14
ram:000509c4  be 0x00050a94
ram:000509c6  mov r27,r10
ram:000509c8  add r28,r10
ram:000509ca  ld.bu 0x2061[r10],r12
ram:000509ce  addi 0x2058,r10,r10
ram:000509d2  cmp 0xc,r12
ram:000509d4  be 0x00050a94
ram:000509d6  mov r10,r13
ram:000509d8  mov r13,r26
ram:000509da  ld.bu 0x9[r26],r12
ram:000509de  cmp 0x4,r12
ram:000509e0  be 0x00050a94
ram:000509e2  cmp 0xb,r12
ram:000509e4  be 0x00050a94
ram:000509e6  cmp 0xd,r12
ram:000509e8  be 0x00050a94
ram:000509ea  ld.w 0x4[r26],r16
ram:000509ee  subr r25,r16
ram:000509f0  addi -0x1f41,r16,r0
ram:000509f4  bc 0x00050a0a
ram:000509f6  addi -0x10,r12,r0
ram:000509fa  bc 0x00050a94
ram:000509fc  mov 0x1,r11
ram:000509fe  shl r12,r11
ram:00050a02  and r24,r11
ram:00050a04  zxh r11
ram:00050a06  cmp r0,r11
ram:00050a08  bne 0x00050a94
ram:00050a0a  LAB_ram_00050a0a: ld.w 0xc[r26],r10
ram:00050a0e  mov r13,r6
ram:00050a10  ld.h 0x8[r10],r13
ram:00050a14  ld.w 0xc[r10],r12
ram:00050a18  mov 0x50a22,lp
ram:00050a1e  add r13,r6
ram:00050a20  jmp [r12]
ram:00050a22  st.h r0,0x0[r10]
ram:00050a26  st.b r0,0x1[r26]
ram:00050a2a  st.b r0,0x8[r26]
ram:00050a2e  jarl 0x0004e1e0,lp
ram:00050a32  mov r10,r12
ram:00050a34  ld.w 0x0[r12],r15
ram:00050a38  mov r27,r11
ram:00050a3a  add r28,r11
ram:00050a3c  ld.bu 0x2061[r11],r13
ram:00050a40  ld.h 0x30[r15],r14
ram:00050a44  movea 0x2058,r28,r10
ram:00050a48  add r27,r10
ram:00050a4a  ld.w 0x34[r15],r11
ram:00050a4e  mov r14,r6
ram:00050a50  add r12,r6
ram:00050a52  ld.bu 0xa[r10],r12
ram:00050a56  mov r13,r7
ram:00050a58  mov 0x50a62,lp
ram:00050a5e  mov r12,r8
ram:00050a60  jmp [r11]
ram:00050a62  jarl 0x0003bd8a,lp
ram:00050a66  mov r10,r6
ram:00050a68  mov 0x2,r7
ram:00050a6a  jarl 0x0002e1c2,lp
ram:00050a6e  mov r24,r9
ram:00050a70  mov r27,r10
ram:00050a72  add r28,r27
ram:00050a74  ld.w 0x205c[r27],r12
ram:00050a78  add r28,r10
ram:00050a7a  ld.bu 0x2061[r10],r7
ram:00050a7e  ld.bu 0x2062[r27],r8
ram:00050a82  subr r25,r12
ram:00050a84  st.w r12,0x0[sp]
ram:00050a88  mov 0xc7bc0,r6
ram:00050a8e  jarl 0x0002e21e,lp
ram:00050a92  mov 0x1,r23
ram:00050a94  LAB_ram_00050a94: add 0x1,r29
ram:00050a96  zxh r29
ram:00050a98  cmp 0x8,r29
ram:00050a9a  bc 0x000509b4
ram:00050a9c  ld.w 0x18[sp],r24
ram:00050aa0  ld.w 0x14[sp],r25
ram:00050aa4  ld.w 0x20[sp],lp
ram:00050aa8  ld.w 0x4[sp],r29
ram:00050aac  ld.w 0x8[sp],r28
ram:00050ab0  ld.w 0xc[sp],r27
ram:00050ab4  ld.w 0x10[sp],r26
ram:00050ab8  mov r23,r10
ram:00050aba  ld.w 0x1c[sp],r23
ram:00050abe  zxb r10
ram:00050ac0  addi 0x24,sp,sp
ram:00050ac4  jmp [lp]
*/
