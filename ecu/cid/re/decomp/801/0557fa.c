// CMenuCtrlPanel_OnPaint @ ram:000557fa  (402 bytes)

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
ram:000557fa  addi -0x28,sp,sp
ram:000557fe  st.w lp,0x24[sp]
ram:00055802  st.w r24,0x20[sp]
ram:00055806  st.w r25,0x1c[sp]
ram:0005580a  st.w r26,0x18[sp]
ram:0005580e  st.w r27,0x14[sp]
ram:00055812  st.w r28,0x10[sp]
ram:00055816  st.w r29,0xc[sp]
ram:0005581a  movhi 0x108,r0,r1
ram:0005581e  tst1 0x6,0x1c8[r1]
ram:00055822  mov r6,r29
ram:00055824  be 0x00055832
ram:00055826  clr1 0x5,-0xbde[r0]
ram:0005582a  clr1 0x5,-0xbbe[r0]
ram:0005582e  clr1 0x5,-0xbfe[r0]
ram:00055832  LAB_ram_00055832: ld.bu 0x69c[r29],r16
ram:00055836  mov 0x10a9130,r25
ram:0005583c  cmp r0,r16
ram:0005583e  be 0x0005586a
ram:00055840  ld.h 0x18a[r29],r10
ram:00055844  andi 0x38,r10,r12
ram:00055848  shr 0x3,r12
ram:0005584a  zxb r12
ram:0005584c  cmp r0,r12
ram:0005584e  be 0x0005586a
ram:00055850  andi 0x7,r10,r17
ram:00055854  bne 0x0005586a
ram:00055856  ld.w 0x184[r29],r7
ram:0005585a  ld.w 0x14[r7],r7
ram:0005585e  ld.hu 0x2[r7],r7
ram:00055862  mov r25,r6
ram:00055864  jarl 0x0005d778,lp
ram:00055868  br 0x0005587c
ram:0005586a  LAB_ram_0005586a: ld.w 0x184[r29],r7
ram:0005586e  ld.w 0x14[r7],r7
ram:00055872  ld.hu 0x0[r7],r7
ram:00055876  mov r25,r6
ram:00055878  jarl 0x0005d778,lp
ram:0005587c  LAB_ram_0005587c: mov r10,r28
ram:0005587e  cmp r0,r28
ram:00055880  be 0x000558a2
ram:00055882  ld.h 0x8[r28],r7
ram:00055886  mov r25,r6
ram:00055888  jarl 0x0005d72a,lp
ram:0005588c  mov r10,r6
ram:0005588e  cmp r0,r6
ram:00055890  be 0x000558a2
ram:00055892  ld.h 0x2[r28],r8
ram:00055896  ld.h 0x0[r28],r7
ram:0005589a  jarl 0x000b16c8,lp
ram:0005589e  jarl 0x00055798,lp
ram:000558a2  LAB_ram_000558a2: ld.w 0x184[r29],r10
ram:000558a6  ld.hu 0x28[r10],r8
ram:000558aa  ld.w 0x24[r10],r7
ram:000558ae  mov r29,r6
ram:000558b0  jarl 0x0004fbf6,lp
ram:000558b4  ld.h 0x18a[r29],r12
ram:000558b8  ld.bu 0x69c[r29],r17
ram:000558bc  andi 0x7,r12,r28
ram:000558c0  cmp r0,r17
ram:000558c2  be 0x000558c8
ram:000558c4  add 0x1,r28
ram:000558c6  zxb r28
ram:000558c8  LAB_ram_000558c8: cmp 0x5,r28
ram:000558ca  bnh 0x000558ce
ram:000558cc  mov 0x5,r28
ram:000558ce  LAB_ram_000558ce: mov 0x0,r27
ram:000558d0  br 0x0005594e
ram:000558d2  LAB_ram_000558d2: ld.w 0x184[r29],r10
ram:000558d6  cmp r0,r10
ram:000558d8  be 0x0005594a
ram:000558da  ld.w 0x1c[r10],r10
ram:000558de  cmp r0,r10
ram:000558e0  be 0x0005594a
ram:000558e2  mov r27,r15
ram:000558e4  shl 0x1,r15
ram:000558e6  add r10,r15
ram:000558e8  ld.hu 0x0[r15],r7
ram:000558ec  mov r25,r24
ram:000558ee  mov r24,r6
ram:000558f0  jarl 0x0005d6ec,lp
ram:000558f4  mov r10,r26
ram:000558f6  cmp r0,r26
ram:000558f8  be 0x0005594a
ram:000558fa  ld.h 0x8[r26],r7
ram:000558fe  mov r24,r6
ram:00055900  jarl 0x0005d72a,lp
ram:00055904  mov r10,r7
ram:00055906  cmp r0,r7
ram:00055908  be 0x0005594a
ram:0005590a  ld.hu 0x4[r26],r17
ram:0005590e  ld.hu 0x0[r7],r10
ram:00055912  ld.hu 0x2[r7],r15
ram:00055916  ld.hu 0x6[r26],r14
ram:0005591a  st.h r17,0x8[sp]
ram:0005591e  sub r17,r10
ram:00055920  st.h r10,0x4[sp]
ram:00055924  sub r14,r15
ram:00055926  st.h r15,0x6[sp]
ram:0005592a  st.h r14,0xa[sp]
ram:0005592e  ld.h 0x0[r26],r10
ram:00055932  ld.h 0x2[r26],r17
ram:00055936  mov r29,r6
ram:00055938  mov sp,r8
ram:0005593a  st.h r10,0x0[sp]
ram:0005593e  st.h r17,0x2[sp]
ram:00055942  movea 0x4,sp,r9
ram:00055946  jarl 0x000675d6,lp
ram:0005594a  LAB_ram_0005594a: add 0x1,r27
ram:0005594c  zxb r27
ram:0005594e  LAB_ram_0005594e: cmp r28,r27
ram:00055950  bc 0x000558d2
ram:00055952  movhi 0x108,r0,r1
ram:00055956  tst1 0x6,0x1c8[r1]
ram:0005595a  be 0x00055968
ram:0005595c  clr1 0x5,-0xbde[r0]
ram:00055960  clr1 0x5,-0xbbe[r0]
ram:00055964  set1 0x5,-0xbfe[r0]
ram:00055968  LAB_ram_00055968: ld.w 0x18[sp],r26
ram:0005596c  ld.w 0x24[sp],lp
ram:00055970  ld.w 0xc[sp],r29
ram:00055974  ld.w 0x10[sp],r28
ram:00055978  ld.w 0x14[sp],r27
ram:0005597c  ld.w 0x1c[sp],r25
ram:00055980  ld.w 0x20[sp],r24
ram:00055984  mov 0x1,r10
ram:00055986  addi 0x28,sp,sp
ram:0005598a  jmp [lp]
*/
