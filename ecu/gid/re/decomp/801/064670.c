// FUN_ram_00064670 @ ram:00064670  (916 bytes)

void FUN_ram_00064670(int param_1)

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
  uVar2 = FUN_ram_00064660(param_1,1);
  FUN_ram_00064490(param_1 + 0xbfc,0xf0,0xc,*(undefined4 *)(param_1 + 0x434),0,uVar2);
  uVar7 = 1;
  FUN_ram_00061500(*(undefined4 *)(param_1 + 0x434),param_1 + 0x80,*(undefined1 *)(param_1 + 0x7e));
  cVar1 = *(char *)(param_1 + 0x185);
  if (cVar1 == '\0') {
    uVar2 = FUN_ram_00064660(param_1,0x20);
    FUN_ram_00064490(param_1 + 0xc10,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar2 = FUN_ram_00064660(param_1,0x80);
    FUN_ram_00064490(param_1 + 0xc24,0xf7,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    uVar7 = 3;
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000d1f78,1);
    uVar5 = 0;
    for (puVar4 = (ushort *)get_string(&DAT_ram_010421d0,0x99); *puVar4 != 0; puVar4 = puVar4 + 1) {
      local_54[uVar5] = *puVar4;
      uVar5 = uVar5 + 1 & 0xffff;
    }
    local_54[uVar5] = 0;
    if (*(short *)(param_1 + 0xc9c) != 0) {
      local_54[uVar5] = 0x20;
      iVar3 = FUN_ram_000bd96e(abStack_5c,&DAT_ram_000d1f7e,*(undefined2 *)(param_1 + 0xc9c));
      for (iVar6 = 0; uVar5 = uVar5 + 1 & 0xffff, iVar6 < iVar3; iVar6 = iVar6 + 1) {
        local_54[uVar5] = (ushort)abStack_5c[iVar6];
      }
    }
    puVar4 = local_54;
    local_54[uVar5] = 0;
    uVar5 = uVar5 & 0xff;
  }
  else if (cVar1 == '\x01') {
    uVar2 = FUN_ram_00064660(param_1,0x20);
    FUN_ram_00064490(param_1 + 0xc10,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar7 = 3;
    uVar2 = FUN_ram_00064660(param_1,0x40);
    FUN_ram_00064490(param_1 + 0xc24,0xf6,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000d1f78,1);
    puVar4 = (ushort *)get_string(&DAT_ram_010421d0,0x29);
    uVar2 = get_string(&DAT_ram_010421d0,0x29);
    uVar5 = FUN_ram_00038c28(uVar2);
  }
  else {
    if (cVar1 != '\x02') goto LAB_ram_000649e2;
    uVar2 = FUN_ram_00064660(param_1,2);
    FUN_ram_00064490(param_1 + 0xc10,0xf1,6,*(undefined4 *)(param_1 + 0x41c),
                     *(undefined2 *)
                      (&DAT_ram_000d1fc4 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2),uVar2);
    uVar2 = FUN_ram_00064660(param_1,4);
    FUN_ram_00064490(param_1 + 0xc24,0xf2,7,*(undefined4 *)(param_1 + 0x420),
                     *(undefined2 *)
                      (&DAT_ram_000d1fc4 + ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2
                      ),uVar2);
    uVar2 = FUN_ram_00064660(param_1,8);
    FUN_ram_00064490(param_1 + 0xc38,0xf3,4,*(undefined4 *)(param_1 + 0x414),0,uVar2);
    uVar2 = FUN_ram_00064660(param_1,0x10);
    FUN_ram_00064490(param_1 + 0xc4c,0xf4,5,*(undefined4 *)(param_1 + 0x418),0,uVar2);
    uVar2 = FUN_ram_00064660(param_1,0x20);
    FUN_ram_00064490(param_1 + 0xc60,0xf5,3,*(undefined4 *)(param_1 + 0x410),0,uVar2);
    uVar2 = FUN_ram_00064660(param_1,0x40);
    FUN_ram_00064490(param_1 + 0xc74,0xf6,8,*(undefined4 *)(param_1 + 0x424),0,uVar2);
    uVar7 = 7;
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x41c),
                     &UNK_ram_000d1f84 + ((int)*(char *)(param_1 + 0xc9f) & 0xfU) * 2,1);
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x420),
                     &UNK_ram_000d1fa4 + ((int)((int)*(char *)(param_1 + 0xc9f) & 0xf0U) >> 4) * 2,1
                    );
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x414),&DAT_ram_000d1f7a,1);
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x418),&DAT_ram_000d1f7c,1);
    FUN_ram_00061500(*(undefined4 *)(param_1 + 0x410),&DAT_ram_000d1f78,1);
    puVar4 = (ushort *)get_string(&DAT_ram_010421d0,0x29);
    uVar2 = get_string(&DAT_ram_010421d0,0x29);
    uVar5 = FUN_ram_00038c28(uVar2);
  }
  FUN_ram_00061500(*(undefined4 *)(param_1 + 0x424),puVar4,uVar5);
LAB_ram_000649e2:
  *(undefined1 *)(param_1 + 0x48f) = uVar7;
  return;
}


/* ---- disassembly ----
ram:00064670  addi -0x64,sp,sp
ram:00064674  st.w lp,0x60[sp]
ram:00064678  st.w r25,0x5c[sp]
ram:0006467c  st.w r26,0x58[sp]
ram:00064680  st.w r27,0x54[sp]
ram:00064684  st.w r28,0x50[sp]
ram:00064688  st.w r29,0x4c[sp]
ram:0006468c  mov r6,r29
ram:0006468e  ld.bu 0x484[r29],r17
ram:00064692  mov 0x0,r28
ram:00064694  cmp r0,r17
ram:00064696  bne 0x0006469c
ram:00064698  jr 0x000649e6
ram:0006469c  LAB_ram_0006469c: mov 0xd1f78,r25
ram:000646a2  mov 0x10421d0,r26
ram:000646a8  mov 0x1,r7
ram:000646aa  jarl 0x00064660,lp
ram:000646ae  movea 0xbfc,r29,r6
ram:000646b2  ld.w 0x434[r29],r9
ram:000646b6  st.w r0,0x0[sp]
ram:000646ba  st.w r10,0x4[sp]
ram:000646be  movea 0xf0,r0,r7
ram:000646c2  mov 0xc,r8
ram:000646c4  jarl 0x00064490,lp
ram:000646c8  ld.bu 0x7e[r29],r8
ram:000646cc  ld.w 0x434[r29],r6
ram:000646d0  mov 0x1,r28
ram:000646d2  zxb r28
ram:000646d4  movea 0x80,r29,r7
ram:000646d8  jarl 0x00061500,lp
ram:000646dc  ld.bu 0x185[r29],r10
ram:000646e0  cmp 0x1,r10
ram:000646e2  bc 0x000646f6
ram:000646e4  bne 0x000646ea
ram:000646e6  jr 0x000647e4
ram:000646ea  LAB_ram_000646ea: cmp 0x2,r10
ram:000646ec  bne 0x000646f2
ram:000646ee  jr 0x0006485e
ram:000646f2  LAB_ram_000646f2: jr 0x000649e2
ram:000646f6  LAB_ram_000646f6: mov r29,r6
ram:000646f8  movea 0x20,r0,r7
ram:000646fc  jarl 0x00064660,lp
ram:00064700  movea 0xc10,r29,r6
ram:00064704  ld.w 0x410[r29],r9
ram:00064708  st.w r0,0x0[sp]
ram:0006470c  st.w r10,0x4[sp]
ram:00064710  movea 0xf5,r0,r7
ram:00064714  mov 0x3,r8
ram:00064716  jarl 0x00064490,lp
ram:0006471a  add 0x2,r28
ram:0006471c  mov r29,r6
ram:0006471e  movea 0x80,r0,r7
ram:00064722  jarl 0x00064660,lp
ram:00064726  movea 0xc24,r29,r6
ram:0006472a  ld.w 0x424[r29],r9
ram:0006472e  st.w r0,0x0[sp]
ram:00064732  st.w r10,0x4[sp]
ram:00064736  movea 0xf7,r0,r7
ram:0006473a  mov 0x8,r8
ram:0006473c  jarl 0x00064490,lp
ram:00064740  ld.w 0x410[r29],r6
ram:00064744  zxb r28
ram:00064746  mov r25,r7
ram:00064748  mov 0x1,r8
ram:0006474a  jarl 0x00061500,lp
ram:0006474e  mov 0x0,r27
ram:00064750  mov r26,r6
ram:00064752  movea 0x99,r0,r7
ram:00064756  jarl 0x000a5688,lp
ram:0006475a  br 0x0006476c
ram:0006475c  LAB_ram_0006475c: mov r27,r11
ram:0006475e  shl 0x1,r11
ram:00064760  add sp,r11
ram:00064762  st.h r12,0x10[r11]
ram:00064766  add 0x2,r10
ram:00064768  add 0x1,r27
ram:0006476a  zxh r27
ram:0006476c  LAB_ram_0006476c: ld.hu 0x0[r10],r12
ram:00064770  mov r12,r11
ram:00064772  cmp r0,r11
ram:00064774  bne 0x0006475c
ram:00064776  mov r27,r13
ram:00064778  shl 0x1,r13
ram:0006477a  add sp,r13
ram:0006477c  st.h r11,0x10[r13]
ram:00064780  ld.hu 0xc9c[r29],r11
ram:00064784  addi 0x10,r13,r13
ram:00064788  cmp r0,r11
ram:0006478a  be 0x000647ce
ram:0006478c  add 0x1,r27
ram:0006478e  movea 0x20,r0,r10
ram:00064792  st.h r10,0x0[r13]
ram:00064796  ld.hu 0xc9c[r29],r8
ram:0006479a  zxh r27
ram:0006479c  movea 0x8,sp,r6
ram:000647a0  mov 0xd1f7e,r7
ram:000647a6  jarl 0x000bd96e,lp
ram:000647aa  mov r10,r15
ram:000647ac  mov 0x0,r14
ram:000647ae  br 0x000647ca
ram:000647b0  LAB_ram_000647b0: mov r14,r12
ram:000647b2  add sp,r12
ram:000647b4  ld.b 0x8[r12],r10
ram:000647b8  mov r27,r16
ram:000647ba  shl 0x1,r16
ram:000647bc  add sp,r16
ram:000647be  zxb r10
ram:000647c0  st.h r10,0x10[r16]
ram:000647c4  add 0x1,r27
ram:000647c6  zxh r27
ram:000647c8  add 0x1,r14
ram:000647ca  LAB_ram_000647ca: cmp r15,r14
ram:000647cc  blt 0x000647b0
ram:000647ce  LAB_ram_000647ce: mov r27,r16
ram:000647d0  shl 0x1,r16
ram:000647d2  movea 0x10,sp,r25
ram:000647d6  add sp,r16
ram:000647d8  st.h r0,0x10[r16]
ram:000647dc  mov r27,r8
ram:000647de  zxb r8
ram:000647e0  jr 0x000649d8
ram:000647e4  LAB_ram_000647e4: mov r29,r6
ram:000647e6  movea 0x20,r0,r7
ram:000647ea  jarl 0x00064660,lp
ram:000647ee  movea 0xc10,r29,r6
ram:000647f2  ld.w 0x410[r29],r9
ram:000647f6  st.w r0,0x0[sp]
ram:000647fa  st.w r10,0x4[sp]
ram:000647fe  movea 0xf5,r0,r7
ram:00064802  mov 0x3,r8
ram:00064804  jarl 0x00064490,lp
ram:00064808  add 0x2,r28
ram:0006480a  mov r29,r6
ram:0006480c  movea 0x40,r0,r7
ram:00064810  jarl 0x00064660,lp
ram:00064814  movea 0xc24,r29,r6
ram:00064818  ld.w 0x424[r29],r9
ram:0006481c  st.w r0,0x0[sp]
ram:00064820  st.w r10,0x4[sp]
ram:00064824  movea 0xf6,r0,r7
ram:00064828  mov 0x8,r8
ram:0006482a  jarl 0x00064490,lp
ram:0006482e  ld.w 0x410[r29],r6
ram:00064832  zxb r28
ram:00064834  mov r25,r7
ram:00064836  mov 0x1,r8
ram:00064838  jarl 0x00061500,lp
ram:0006483c  mov r26,r6
ram:0006483e  movea 0x29,r0,r7
ram:00064842  jarl 0x000a5688,lp
ram:00064846  mov r10,r25
ram:00064848  mov r26,r6
ram:0006484a  movea 0x29,r0,r7
ram:0006484e  jarl 0x000a5688,lp
ram:00064852  mov r10,r6
ram:00064854  jarl 0x00038c28,lp
ram:00064858  mov r10,r8
ram:0006485a  jr 0x000649d8
ram:0006485e  LAB_ram_0006485e: mov 0xd1f84,r27
ram:00064864  mov r29,r6
ram:00064866  mov 0x2,r7
ram:00064868  jarl 0x00064660,lp
ram:0006486c  ld.b 0xc9f[r29],r13
ram:00064870  movea 0xc10,r29,r6
ram:00064874  ld.w 0x41c[r29],r9
ram:00064878  andi 0xf,r13,r12
ram:0006487c  shl 0x1,r12
ram:0006487e  add r27,r12
ram:00064880  ld.hu 0x40[r12],r15
ram:00064884  movea 0xf1,r0,r7
ram:00064888  st.w r10,0x4[sp]
ram:0006488c  mov 0x6,r8
ram:0006488e  st.w r15,0x0[sp]
ram:00064892  jarl 0x00064490,lp
ram:00064896  add 0x6,r28
ram:00064898  mov r29,r6
ram:0006489a  mov 0x4,r7
ram:0006489c  jarl 0x00064660,lp
ram:000648a0  ld.b 0xc9f[r29],r12
ram:000648a4  ld.w 0x420[r29],r9
ram:000648a8  movea 0xc24,r29,r6
ram:000648ac  andi 0xf0,r12,r16
ram:000648b0  sar 0x4,r16
ram:000648b2  shl 0x1,r16
ram:000648b4  add r27,r16
ram:000648b6  ld.hu 0x40[r16],r12
ram:000648ba  mov 0x7,r8
ram:000648bc  st.w r10,0x4[sp]
ram:000648c0  movea 0xf2,r0,r7
ram:000648c4  st.w r12,0x0[sp]
ram:000648c8  jarl 0x00064490,lp
ram:000648cc  mov r29,r6
ram:000648ce  mov 0x8,r7
ram:000648d0  jarl 0x00064660,lp
ram:000648d4  movea 0xc38,r29,r6
ram:000648d8  ld.w 0x414[r29],r9
ram:000648dc  st.w r0,0x0[sp]
ram:000648e0  st.w r10,0x4[sp]
ram:000648e4  movea 0xf3,r0,r7
ram:000648e8  mov 0x4,r8
ram:000648ea  jarl 0x00064490,lp
ram:000648ee  mov r29,r6
ram:000648f0  movea 0x10,r0,r7
ram:000648f4  jarl 0x00064660,lp
ram:000648f8  movea 0xc4c,r29,r6
ram:000648fc  ld.w 0x418[r29],r9
ram:00064900  st.w r0,0x0[sp]
ram:00064904  st.w r10,0x4[sp]
ram:00064908  movea 0xf4,r0,r7
ram:0006490c  mov 0x5,r8
ram:0006490e  jarl 0x00064490,lp
ram:00064912  mov r29,r6
ram:00064914  movea 0x20,r0,r7
ram:00064918  jarl 0x00064660,lp
ram:0006491c  movea 0xc60,r29,r6
ram:00064920  ld.w 0x410[r29],r9
ram:00064924  st.w r0,0x0[sp]
ram:00064928  st.w r10,0x4[sp]
ram:0006492c  movea 0xf5,r0,r7
ram:00064930  mov 0x3,r8
ram:00064932  jarl 0x00064490,lp
ram:00064936  mov r29,r6
ram:00064938  movea 0x40,r0,r7
ram:0006493c  jarl 0x00064660,lp
ram:00064940  movea 0xc74,r29,r6
ram:00064944  ld.w 0x424[r29],r9
ram:00064948  st.w r0,0x0[sp]
ram:0006494c  st.w r10,0x4[sp]
ram:00064950  movea 0xf6,r0,r7
ram:00064954  mov 0x8,r8
ram:00064956  jarl 0x00064490,lp
ram:0006495a  ld.b 0xc9f[r29],r11
ram:0006495e  zxb r28
ram:00064960  ld.w 0x41c[r29],r6
ram:00064964  mov 0x1,r8
ram:00064966  andi 0xf,r11,r7
ram:0006496a  shl 0x1,r7
ram:0006496c  add r27,r7
ram:0006496e  jarl 0x00061500,lp
ram:00064972  ld.b 0xc9f[r29],r12
ram:00064976  ld.w 0x420[r29],r6
ram:0006497a  mov 0x1,r8
ram:0006497c  addi 0x20,r27,r7
ram:00064980  andi 0xf0,r12,r16
ram:00064984  sar 0x4,r16
ram:00064986  shl 0x1,r16
ram:00064988  add r16,r7
ram:0006498a  jarl 0x00061500,lp
ram:0006498e  ld.w 0x414[r29],r6
ram:00064992  mov 0x1,r8
ram:00064994  mov 0xd1f7a,r7
ram:0006499a  jarl 0x00061500,lp
ram:0006499e  ld.w 0x418[r29],r6
ram:000649a2  mov 0x1,r8
ram:000649a4  mov 0xd1f7c,r7
ram:000649aa  jarl 0x00061500,lp
ram:000649ae  ld.w 0x410[r29],r6
ram:000649b2  mov 0x1,r8
ram:000649b4  mov r25,r7
ram:000649b6  jarl 0x00061500,lp
ram:000649ba  mov r26,r6
ram:000649bc  movea 0x29,r0,r7
ram:000649c0  jarl 0x000a5688,lp
ram:000649c4  mov r10,r25
ram:000649c6  mov r26,r6
ram:000649c8  movea 0x29,r0,r7
ram:000649cc  jarl 0x000a5688,lp
ram:000649d0  mov r10,r6
ram:000649d2  jarl 0x00038c28,lp
ram:000649d6  mov r10,r8
ram:000649d8  LAB_ram_000649d8: ld.w 0x424[r29],r6
ram:000649dc  mov r25,r7
ram:000649de  jarl 0x00061500,lp
ram:000649e2  LAB_ram_000649e2: st.b r28,0x48f[r29]
ram:000649e6  LAB_ram_000649e6: ld.w 0x5c[sp],r25
ram:000649ea  ld.w 0x58[sp],r26
ram:000649ee  ld.w 0x54[sp],r27
ram:000649f2  ld.w 0x50[sp],r28
ram:000649f6  ld.w 0x4c[sp],r29
ram:000649fa  ld.w 0x60[sp],lp
ram:000649fe  addi 0x64,sp,sp
ram:00064a02  jmp [lp]
*/
