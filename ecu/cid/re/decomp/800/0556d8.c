// CMenuCtrlPanel_OnPaint @ ram:000556d8  (402 bytes)

/* Background picture, lines, then the picture of every used menu field */

undefined4 CMenuCtrlPanel_OnPaint(int param_1)

{
  short *psVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined2 local_28;
  undefined2 uStack_26;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  
  if ((DAT_ram_010801c8 & 0x40) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if (((*(char *)(param_1 + 0x69c) == '\0') || ((*(ushort *)(param_1 + 0x18a) & 0x38) == 0)) ||
     ((*(ushort *)(param_1 + 0x18a) & 7) != 0)) {
    psVar1 = (short *)Tpl_PagePicture(&g_template_db,
                                      **(undefined2 **)(*(int *)(param_1 + 0x184) + 0x14));
  }
  else {
    psVar1 = (short *)Tpl_PagePicture(&g_template_db,
                                      *(undefined2 *)
                                       (*(int *)(*(int *)(param_1 + 0x184) + 0x14) + 2));
  }
  if ((psVar1 != (short *)0x0) && (iVar2 = Tpl_Picture(&g_template_db,(int)psVar1[4]), iVar2 != 0))
  {
    GL_DrawBitmap(iVar2,(int)*psVar1,(int)psVar1[1]);
    CMenuCtrlPanel_Kick5ms();
  }
  Page_DrawLines(param_1,*(undefined4 *)(*(int *)(param_1 + 0x184) + 0x24),
                 *(undefined2 *)(*(int *)(param_1 + 0x184) + 0x28));
  uVar5 = (int)*(short *)(param_1 + 0x18a) & 7;
  if (*(char *)(param_1 + 0x69c) != '\0') {
    uVar5 = uVar5 + 1;
  }
  if (5 < uVar5) {
    uVar5 = 5;
  }
  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1 & 0xff) {
    if (((*(int *)(param_1 + 0x184) != 0) &&
        (iVar2 = *(int *)(*(int *)(param_1 + 0x184) + 0x1c), iVar2 != 0)) &&
       ((puVar3 = (undefined2 *)Tpl_MenuStep(&g_template_db,*(undefined2 *)(uVar4 * 2 + iVar2)),
        puVar3 != (undefined2 *)0x0 &&
        (psVar1 = (short *)Tpl_Picture(&g_template_db,(int)(short)puVar3[4]), psVar1 != (short *)0x0
        )))) {
      sStack_20 = puVar3[2];
      sStack_1e = puVar3[3];
      sStack_24 = *psVar1 - sStack_20;
      sStack_22 = psVar1[1] - sStack_1e;
      local_28 = *puVar3;
      uStack_26 = puVar3[1];
      CWnd_DrawBitmapPartAbs(param_1,psVar1,&local_28,&sStack_24);
    }
  }
  if ((DAT_ram_010801c8 & 0x40) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  return 1;
}


/* ---- disassembly ----
ram:000556d8  addi -0x28,sp,sp
ram:000556dc  st.w lp,0x24[sp]
ram:000556e0  st.w r24,0x20[sp]
ram:000556e4  st.w r25,0x1c[sp]
ram:000556e8  st.w r26,0x18[sp]
ram:000556ec  st.w r27,0x14[sp]
ram:000556f0  st.w r28,0x10[sp]
ram:000556f4  st.w r29,0xc[sp]
ram:000556f8  movhi 0x108,r0,r1
ram:000556fc  tst1 0x6,0x1c8[r1]
ram:00055700  mov r6,r29
ram:00055702  be 0x00055710
ram:00055704  clr1 0x5,-0xbde[r0]
ram:00055708  clr1 0x5,-0xbbe[r0]
ram:0005570c  clr1 0x5,-0xbfe[r0]
ram:00055710  LAB_ram_00055710: ld.bu 0x69c[r29],r16
ram:00055714  mov 0x10a9004,r25
ram:0005571a  cmp r0,r16
ram:0005571c  be 0x00055748
ram:0005571e  ld.h 0x18a[r29],r10
ram:00055722  andi 0x38,r10,r12
ram:00055726  shr 0x3,r12
ram:00055728  zxb r12
ram:0005572a  cmp r0,r12
ram:0005572c  be 0x00055748
ram:0005572e  andi 0x7,r10,r17
ram:00055732  bne 0x00055748
ram:00055734  ld.w 0x184[r29],r7
ram:00055738  ld.w 0x14[r7],r7
ram:0005573c  ld.hu 0x2[r7],r7
ram:00055740  mov r25,r6
ram:00055742  jarl 0x0005d656,lp
ram:00055746  br 0x0005575a
ram:00055748  LAB_ram_00055748: ld.w 0x184[r29],r7
ram:0005574c  ld.w 0x14[r7],r7
ram:00055750  ld.hu 0x0[r7],r7
ram:00055754  mov r25,r6
ram:00055756  jarl 0x0005d656,lp
ram:0005575a  LAB_ram_0005575a: mov r10,r28
ram:0005575c  cmp r0,r28
ram:0005575e  be 0x00055780
ram:00055760  ld.h 0x8[r28],r7
ram:00055764  mov r25,r6
ram:00055766  jarl 0x0005d608,lp
ram:0005576a  mov r10,r6
ram:0005576c  cmp r0,r6
ram:0005576e  be 0x00055780
ram:00055770  ld.h 0x2[r28],r8
ram:00055774  ld.h 0x0[r28],r7
ram:00055778  jarl 0x000b0818,lp
ram:0005577c  jarl 0x00055676,lp
ram:00055780  LAB_ram_00055780: ld.w 0x184[r29],r10
ram:00055784  ld.hu 0x28[r10],r8
ram:00055788  ld.w 0x24[r10],r7
ram:0005578c  mov r29,r6
ram:0005578e  jarl 0x0004faec,lp
ram:00055792  ld.h 0x18a[r29],r12
ram:00055796  ld.bu 0x69c[r29],r17
ram:0005579a  andi 0x7,r12,r28
ram:0005579e  cmp r0,r17
ram:000557a0  be 0x000557a6
ram:000557a2  add 0x1,r28
ram:000557a4  zxb r28
ram:000557a6  LAB_ram_000557a6: cmp 0x5,r28
ram:000557a8  bnh 0x000557ac
ram:000557aa  mov 0x5,r28
ram:000557ac  LAB_ram_000557ac: mov 0x0,r27
ram:000557ae  br 0x0005582c
ram:000557b0  LAB_ram_000557b0: ld.w 0x184[r29],r10
ram:000557b4  cmp r0,r10
ram:000557b6  be 0x00055828
ram:000557b8  ld.w 0x1c[r10],r10
ram:000557bc  cmp r0,r10
ram:000557be  be 0x00055828
ram:000557c0  mov r27,r15
ram:000557c2  shl 0x1,r15
ram:000557c4  add r10,r15
ram:000557c6  ld.hu 0x0[r15],r7
ram:000557ca  mov r25,r24
ram:000557cc  mov r24,r6
ram:000557ce  jarl 0x0005d5ca,lp
ram:000557d2  mov r10,r26
ram:000557d4  cmp r0,r26
ram:000557d6  be 0x00055828
ram:000557d8  ld.h 0x8[r26],r7
ram:000557dc  mov r24,r6
ram:000557de  jarl 0x0005d608,lp
ram:000557e2  mov r10,r7
ram:000557e4  cmp r0,r7
ram:000557e6  be 0x00055828
ram:000557e8  ld.hu 0x4[r26],r17
ram:000557ec  ld.hu 0x0[r7],r10
ram:000557f0  ld.hu 0x2[r7],r15
ram:000557f4  ld.hu 0x6[r26],r14
ram:000557f8  st.h r17,0x8[sp]
ram:000557fc  sub r17,r10
ram:000557fe  st.h r10,0x4[sp]
ram:00055802  sub r14,r15
ram:00055804  st.h r15,0x6[sp]
ram:00055808  st.h r14,0xa[sp]
ram:0005580c  ld.h 0x0[r26],r10
ram:00055810  ld.h 0x2[r26],r17
ram:00055814  mov r29,r6
ram:00055816  mov sp,r8
ram:00055818  st.h r10,0x0[sp]
ram:0005581c  st.h r17,0x2[sp]
ram:00055820  movea 0x4,sp,r9
ram:00055824  jarl 0x000674b4,lp
ram:00055828  LAB_ram_00055828: add 0x1,r27
ram:0005582a  zxb r27
ram:0005582c  LAB_ram_0005582c: cmp r28,r27
ram:0005582e  bc 0x000557b0
ram:00055830  movhi 0x108,r0,r1
ram:00055834  tst1 0x6,0x1c8[r1]
ram:00055838  be 0x00055846
ram:0005583a  clr1 0x5,-0xbde[r0]
ram:0005583e  clr1 0x5,-0xbbe[r0]
ram:00055842  set1 0x5,-0xbfe[r0]
ram:00055846  LAB_ram_00055846: ld.w 0x18[sp],r26
ram:0005584a  ld.w 0x24[sp],lp
ram:0005584e  ld.w 0xc[sp],r29
ram:00055852  ld.w 0x10[sp],r28
ram:00055856  ld.w 0x14[sp],r27
ram:0005585a  ld.w 0x1c[sp],r25
ram:0005585e  ld.w 0x20[sp],r24
ram:00055862  mov 0x1,r10
ram:00055864  addi 0x28,sp,sp
ram:00055868  jmp [lp]
*/
