// FUN_ram_00064636 @ ram:00064636  (916 bytes)

void FUN_ram_00064636(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;
  byte abStack_5c [8];
  ushort local_54 [30];
  
  if (*(char *)(param_1 + 0x484) == '\0') {
    return;
  }
  uVar2 = FUN_ram_00064626(param_1,1);
  FUN_ram_00064456(param_1 + 0xbfc,0xf0,0xc,*(undefined4 *)(param_1 + 0x434),0,uVar2);
  uVar7 = 1;
  FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x434),param_1 + 0x80,*(undefined1 *)(param_1 + 0x7e));
  cVar1 = *(char *)(param_1 + 0x185);
  if (cVar1 == '\0') {
    uVar2 = FUN_ram_00064626(param_1,0x20);
    FUN_ram_00064456(param_1 + 0xc10,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar2 = FUN_ram_00064626(param_1,0x80);
    FUN_ram_00064456(param_1 + 0xc24,0xf7,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    uVar7 = 3;
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000d0f54,1);
    uVar5 = 0;
    for (puVar4 = (ushort *)get_string(&DAT_ram_010418a8,0x99); *puVar4 != 0; puVar4 = puVar4 + 1) {
      local_54[uVar5] = *puVar4;
      uVar5 = uVar5 + 1 & 0xffff;
    }
    local_54[uVar5] = 0;
    if (*(short *)(param_1 + 0xc9c) != 0) {
      local_54[uVar5] = 0x20;
      iVar3 = FUN_ram_000bcaae(abStack_5c,&DAT_ram_000d0f5a,*(undefined2 *)(param_1 + 0xc9c));
      for (iVar6 = 0; uVar5 = uVar5 + 1 & 0xffff, iVar6 < iVar3; iVar6 = iVar6 + 1) {
        local_54[uVar5] = (ushort)abStack_5c[iVar6];
      }
    }
    puVar4 = local_54;
    local_54[uVar5] = 0;
    uVar5 = uVar5 & 0xff;
  }
  else if (cVar1 == '\x01') {
    uVar2 = FUN_ram_00064626(param_1,0x20);
    FUN_ram_00064456(param_1 + 0xc10,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar7 = 3;
    uVar2 = FUN_ram_00064626(param_1,0x40);
    FUN_ram_00064456(param_1 + 0xc24,0xf6,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000d0f54,1);
    puVar4 = (ushort *)get_string(&DAT_ram_010418a8,0x29);
    uVar2 = get_string(&DAT_ram_010418a8,0x29);
    uVar5 = FUN_ram_00038eca(uVar2);
  }
  else {
    if (cVar1 != '\x02') goto LAB_ram_000649a8;
    uVar2 = FUN_ram_00064626(param_1,2);
    FUN_ram_00064456(param_1 + 0xc10,0xf1,6,*(undefined4 *)(param_1 + 0x41c),
                     *(undefined2 *)
                      (&DAT_ram_000d0fa0 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2),uVar2);
    uVar2 = FUN_ram_00064626(param_1,4);
    FUN_ram_00064456(param_1 + 0xc24,0xf2,7,*(undefined4 *)(param_1 + 0x420),
                     *(undefined2 *)
                      (&DAT_ram_000d0fa0 + ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2
                      ),uVar2);
    uVar2 = FUN_ram_00064626(param_1,8);
    FUN_ram_00064456(param_1 + 0xc38,0xf3,4,*(undefined4 *)(param_1 + 0x414),0,uVar2);
    uVar2 = FUN_ram_00064626(param_1,0x10);
    FUN_ram_00064456(param_1 + 0xc4c,0xf4,5,*(undefined4 *)(param_1 + 0x418),0,uVar2);
    uVar2 = FUN_ram_00064626(param_1,0x20);
    FUN_ram_00064456(param_1 + 0xc60,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar2 = FUN_ram_00064626(param_1,0x40);
    FUN_ram_00064456(param_1 + 0xc74,0xf6,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    uVar7 = 7;
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x41c),
                     &UNK_ram_000d0f60 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2,1);
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x420),
                     &UNK_ram_000d0f80 + ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2,1
                    );
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x414),&DAT_ram_000d0f56,1);
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x418),&DAT_ram_000d0f58,1);
    FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000d0f54,1);
    puVar4 = (ushort *)get_string(&DAT_ram_010418a8,0x29);
    uVar2 = get_string(&DAT_ram_010418a8,0x29);
    uVar5 = FUN_ram_00038eca(uVar2);
  }
  FUN_ram_000614c6(*(undefined4 *)(param_1 + 0x424),puVar4,uVar5);
LAB_ram_000649a8:
  *(undefined1 *)(param_1 + 0x48f) = uVar7;
  return;
}


/* ---- disassembly ----
ram:00064636  addi -0x64,sp,sp
ram:0006463a  st.w lp,0x60[sp]
ram:0006463e  st.w r25,0x5c[sp]
ram:00064642  st.w r26,0x58[sp]
ram:00064646  st.w r27,0x54[sp]
ram:0006464a  st.w r28,0x50[sp]
ram:0006464e  st.w r29,0x4c[sp]
ram:00064652  mov r6,r29
ram:00064654  ld.bu 0x484[r29],r17
ram:00064658  mov 0x0,r28
ram:0006465a  cmp r0,r17
ram:0006465c  bne 0x00064662
ram:0006465e  jr 0x000649ac
ram:00064662  LAB_ram_00064662: mov 0xd0f54,r25
ram:00064668  mov 0x10418a8,r26
ram:0006466e  mov 0x1,r7
ram:00064670  jarl 0x00064626,lp
ram:00064674  movea 0xbfc,r29,r6
ram:00064678  ld.w 0x434[r29],r9
ram:0006467c  st.w r0,0x0[sp]
ram:00064680  st.w r10,0x4[sp]
ram:00064684  movea 0xf0,r0,r7
ram:00064688  mov 0xc,r8
ram:0006468a  jarl 0x00064456,lp
ram:0006468e  ld.bu 0x7e[r29],r8
ram:00064692  ld.w 0x434[r29],r6
ram:00064696  mov 0x1,r28
ram:00064698  zxb r28
ram:0006469a  movea 0x80,r29,r7
ram:0006469e  jarl 0x000614c6,lp
ram:000646a2  ld.bu 0x185[r29],r10
ram:000646a6  cmp 0x1,r10
ram:000646a8  bc 0x000646bc
ram:000646aa  bne 0x000646b0
ram:000646ac  jr 0x000647aa
ram:000646b0  LAB_ram_000646b0: cmp 0x2,r10
ram:000646b2  bne 0x000646b8
ram:000646b4  jr 0x00064824
ram:000646b8  LAB_ram_000646b8: jr 0x000649a8
ram:000646bc  LAB_ram_000646bc: mov r29,r6
ram:000646be  movea 0x20,r0,r7
ram:000646c2  jarl 0x00064626,lp
ram:000646c6  movea 0xc10,r29,r6
ram:000646ca  ld.w 0x410[r29],r9
ram:000646ce  st.w r0,0x0[sp]
ram:000646d2  st.w r10,0x4[sp]
ram:000646d6  movea 0xf5,r0,r7
ram:000646da  mov 0x3,r8
ram:000646dc  jarl 0x00064456,lp
ram:000646e0  add 0x2,r28
ram:000646e2  mov r29,r6
ram:000646e4  movea 0x80,r0,r7
ram:000646e8  jarl 0x00064626,lp
ram:000646ec  movea 0xc24,r29,r6
ram:000646f0  ld.w 0x424[r29],r9
ram:000646f4  st.w r0,0x0[sp]
ram:000646f8  st.w r10,0x4[sp]
ram:000646fc  movea 0xf7,r0,r7
ram:00064700  mov 0x8,r8
ram:00064702  jarl 0x00064456,lp
ram:00064706  ld.w 0x410[r29],r6
ram:0006470a  zxb r28
ram:0006470c  mov r25,r7
ram:0006470e  mov 0x1,r8
ram:00064710  jarl 0x000614c6,lp
ram:00064714  mov 0x0,r27
ram:00064716  mov r26,r6
ram:00064718  movea 0x99,r0,r7
ram:0006471c  jarl 0x000a48be,lp
ram:00064720  br 0x00064732
ram:00064722  LAB_ram_00064722: mov r27,r11
ram:00064724  shl 0x1,r11
ram:00064726  add sp,r11
ram:00064728  st.h r12,0x10[r11]
ram:0006472c  add 0x2,r10
ram:0006472e  add 0x1,r27
ram:00064730  zxh r27
ram:00064732  LAB_ram_00064732: ld.hu 0x0[r10],r12
ram:00064736  mov r12,r11
ram:00064738  cmp r0,r11
ram:0006473a  bne 0x00064722
ram:0006473c  mov r27,r13
ram:0006473e  shl 0x1,r13
ram:00064740  add sp,r13
ram:00064742  st.h r11,0x10[r13]
ram:00064746  ld.hu 0xc9c[r29],r11
ram:0006474a  addi 0x10,r13,r13
ram:0006474e  cmp r0,r11
ram:00064750  be 0x00064794
ram:00064752  add 0x1,r27
ram:00064754  movea 0x20,r0,r10
ram:00064758  st.h r10,0x0[r13]
ram:0006475c  ld.hu 0xc9c[r29],r8
ram:00064760  zxh r27
ram:00064762  movea 0x8,sp,r6
ram:00064766  mov 0xd0f5a,r7
ram:0006476c  jarl 0x000bcaae,lp
ram:00064770  mov r10,r15
ram:00064772  mov 0x0,r14
ram:00064774  br 0x00064790
ram:00064776  LAB_ram_00064776: mov r14,r12
ram:00064778  add sp,r12
ram:0006477a  ld.b 0x8[r12],r10
ram:0006477e  mov r27,r16
ram:00064780  shl 0x1,r16
ram:00064782  add sp,r16
ram:00064784  zxb r10
ram:00064786  st.h r10,0x10[r16]
ram:0006478a  add 0x1,r27
ram:0006478c  zxh r27
ram:0006478e  add 0x1,r14
ram:00064790  LAB_ram_00064790: cmp r15,r14
ram:00064792  blt 0x00064776
ram:00064794  LAB_ram_00064794: mov r27,r16
ram:00064796  shl 0x1,r16
ram:00064798  movea 0x10,sp,r25
ram:0006479c  add sp,r16
ram:0006479e  st.h r0,0x10[r16]
ram:000647a2  mov r27,r8
ram:000647a4  zxb r8
ram:000647a6  jr 0x0006499e
ram:000647aa  LAB_ram_000647aa: mov r29,r6
ram:000647ac  movea 0x20,r0,r7
ram:000647b0  jarl 0x00064626,lp
ram:000647b4  movea 0xc10,r29,r6
ram:000647b8  ld.w 0x410[r29],r9
ram:000647bc  st.w r0,0x0[sp]
ram:000647c0  st.w r10,0x4[sp]
ram:000647c4  movea 0xf5,r0,r7
ram:000647c8  mov 0x3,r8
ram:000647ca  jarl 0x00064456,lp
ram:000647ce  add 0x2,r28
ram:000647d0  mov r29,r6
ram:000647d2  movea 0x40,r0,r7
ram:000647d6  jarl 0x00064626,lp
ram:000647da  movea 0xc24,r29,r6
ram:000647de  ld.w 0x424[r29],r9
ram:000647e2  st.w r0,0x0[sp]
ram:000647e6  st.w r10,0x4[sp]
ram:000647ea  movea 0xf6,r0,r7
ram:000647ee  mov 0x8,r8
ram:000647f0  jarl 0x00064456,lp
ram:000647f4  ld.w 0x410[r29],r6
ram:000647f8  zxb r28
ram:000647fa  mov r25,r7
ram:000647fc  mov 0x1,r8
ram:000647fe  jarl 0x000614c6,lp
ram:00064802  mov r26,r6
ram:00064804  movea 0x29,r0,r7
ram:00064808  jarl 0x000a48be,lp
ram:0006480c  mov r10,r25
ram:0006480e  mov r26,r6
ram:00064810  movea 0x29,r0,r7
ram:00064814  jarl 0x000a48be,lp
ram:00064818  mov r10,r6
ram:0006481a  jarl 0x00038eca,lp
ram:0006481e  mov r10,r8
ram:00064820  jr 0x0006499e
ram:00064824  LAB_ram_00064824: mov 0xd0f60,r27
ram:0006482a  mov r29,r6
ram:0006482c  mov 0x2,r7
ram:0006482e  jarl 0x00064626,lp
ram:00064832  ld.b 0xc9f[r29],r13
ram:00064836  movea 0xc10,r29,r6
ram:0006483a  ld.w 0x41c[r29],r9
ram:0006483e  andi 0xf,r13,r12
ram:00064842  shl 0x1,r12
ram:00064844  add r27,r12
ram:00064846  ld.hu 0x40[r12],r15
ram:0006484a  movea 0xf1,r0,r7
ram:0006484e  st.w r10,0x4[sp]
ram:00064852  mov 0x6,r8
ram:00064854  st.w r15,0x0[sp]
ram:00064858  jarl 0x00064456,lp
ram:0006485c  add 0x6,r28
ram:0006485e  mov r29,r6
ram:00064860  mov 0x4,r7
ram:00064862  jarl 0x00064626,lp
ram:00064866  ld.b 0xc9f[r29],r12
ram:0006486a  ld.w 0x420[r29],r9
ram:0006486e  movea 0xc24,r29,r6
ram:00064872  andi 0xf0,r12,r16
ram:00064876  sar 0x4,r16
ram:00064878  shl 0x1,r16
ram:0006487a  add r27,r16
ram:0006487c  ld.hu 0x40[r16],r12
ram:00064880  mov 0x7,r8
ram:00064882  st.w r10,0x4[sp]
ram:00064886  movea 0xf2,r0,r7
ram:0006488a  st.w r12,0x0[sp]
ram:0006488e  jarl 0x00064456,lp
ram:00064892  mov r29,r6
ram:00064894  mov 0x8,r7
ram:00064896  jarl 0x00064626,lp
ram:0006489a  movea 0xc38,r29,r6
ram:0006489e  ld.w 0x414[r29],r9
ram:000648a2  st.w r0,0x0[sp]
ram:000648a6  st.w r10,0x4[sp]
ram:000648aa  movea 0xf3,r0,r7
ram:000648ae  mov 0x4,r8
ram:000648b0  jarl 0x00064456,lp
ram:000648b4  mov r29,r6
ram:000648b6  movea 0x10,r0,r7
ram:000648ba  jarl 0x00064626,lp
ram:000648be  movea 0xc4c,r29,r6
ram:000648c2  ld.w 0x418[r29],r9
ram:000648c6  st.w r0,0x0[sp]
ram:000648ca  st.w r10,0x4[sp]
ram:000648ce  movea 0xf4,r0,r7
ram:000648d2  mov 0x5,r8
ram:000648d4  jarl 0x00064456,lp
ram:000648d8  mov r29,r6
ram:000648da  movea 0x20,r0,r7
ram:000648de  jarl 0x00064626,lp
ram:000648e2  movea 0xc60,r29,r6
ram:000648e6  ld.w 0x410[r29],r9
ram:000648ea  st.w r0,0x0[sp]
ram:000648ee  st.w r10,0x4[sp]
ram:000648f2  movea 0xf5,r0,r7
ram:000648f6  mov 0x3,r8
ram:000648f8  jarl 0x00064456,lp
ram:000648fc  mov r29,r6
ram:000648fe  movea 0x40,r0,r7
ram:00064902  jarl 0x00064626,lp
ram:00064906  movea 0xc74,r29,r6
ram:0006490a  ld.w 0x424[r29],r9
ram:0006490e  st.w r0,0x0[sp]
ram:00064912  st.w r10,0x4[sp]
ram:00064916  movea 0xf6,r0,r7
ram:0006491a  mov 0x8,r8
ram:0006491c  jarl 0x00064456,lp
ram:00064920  ld.b 0xc9f[r29],r11
ram:00064924  zxb r28
ram:00064926  ld.w 0x41c[r29],r6
ram:0006492a  mov 0x1,r8
ram:0006492c  andi 0xf,r11,r7
ram:00064930  shl 0x1,r7
ram:00064932  add r27,r7
ram:00064934  jarl 0x000614c6,lp
ram:00064938  ld.b 0xc9f[r29],r12
ram:0006493c  ld.w 0x420[r29],r6
ram:00064940  mov 0x1,r8
ram:00064942  addi 0x20,r27,r7
ram:00064946  andi 0xf0,r12,r16
ram:0006494a  sar 0x4,r16
ram:0006494c  shl 0x1,r16
ram:0006494e  add r16,r7
ram:00064950  jarl 0x000614c6,lp
ram:00064954  ld.w 0x414[r29],r6
ram:00064958  mov 0x1,r8
ram:0006495a  mov 0xd0f56,r7
ram:00064960  jarl 0x000614c6,lp
ram:00064964  ld.w 0x418[r29],r6
ram:00064968  mov 0x1,r8
ram:0006496a  mov 0xd0f58,r7
ram:00064970  jarl 0x000614c6,lp
ram:00064974  ld.w 0x410[r29],r6
ram:00064978  mov 0x1,r8
ram:0006497a  mov r25,r7
ram:0006497c  jarl 0x000614c6,lp
ram:00064980  mov r26,r6
ram:00064982  movea 0x29,r0,r7
ram:00064986  jarl 0x000a48be,lp
ram:0006498a  mov r10,r25
ram:0006498c  mov r26,r6
ram:0006498e  movea 0x29,r0,r7
ram:00064992  jarl 0x000a48be,lp
ram:00064996  mov r10,r6
ram:00064998  jarl 0x00038eca,lp
ram:0006499c  mov r10,r8
ram:0006499e  LAB_ram_0006499e: ld.w 0x424[r29],r6
ram:000649a2  mov r25,r7
ram:000649a4  jarl 0x000614c6,lp
ram:000649a8  LAB_ram_000649a8: st.b r28,0x48f[r29]
ram:000649ac  LAB_ram_000649ac: ld.w 0x5c[sp],r25
ram:000649b0  ld.w 0x58[sp],r26
ram:000649b4  ld.w 0x54[sp],r27
ram:000649b8  ld.w 0x50[sp],r28
ram:000649bc  ld.w 0x4c[sp],r29
ram:000649c0  ld.w 0x60[sp],lp
ram:000649c4  addi 0x64,sp,sp
ram:000649c8  jmp [lp]
*/
