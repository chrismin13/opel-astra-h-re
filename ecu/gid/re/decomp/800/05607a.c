// FUN_ram_0005607a @ ram:0005607a  (710 bytes)

undefined4 FUN_ram_0005607a(int param_1,int *param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  
  FUN_ram_000559fc();
  FUN_ram_0002ed06(DAT_ram_0100042c,8);
  log_printf("HandleTemplate()\r\n");
  if (*param_2 == 6) {
    iVar5 = param_2[1];
    if (*(short *)(iVar5 + 0xe) != 0) {
      *(undefined2 *)(param_1 + 0xec) = *(undefined2 *)(iVar5 + 0x14);
      *(undefined2 *)(param_1 + 0xee) = *(undefined2 *)(iVar5 + 0x16);
      *(undefined2 *)(param_1 + 0xf0) = *(undefined2 *)(iVar5 + 0x18);
      *(undefined2 *)(param_1 + 0xf2) = *(undefined2 *)(iVar5 + 0x1a);
      *(undefined2 *)(param_1 + 0xe0) = *(undefined2 *)(iVar5 + 8);
      *(undefined2 *)(param_1 + 0xe2) = *(undefined2 *)(iVar5 + 10);
      *(undefined2 *)(param_1 + 0xe4) = *(undefined2 *)(iVar5 + 0xc);
      *(undefined2 *)(param_1 + 0xe6) = *(undefined2 *)(iVar5 + 0xe);
      *(undefined2 *)(param_1 + 0xe8) = *(undefined2 *)(iVar5 + 0x10);
      *(undefined2 *)(param_1 + 0xea) = *(undefined2 *)(iVar5 + 0x12);
    }
    uStack_20 = 3;
    iStack_1c = param_1 + 0xe0;
    FUN_ram_0004ce14(param_1 + 0xf8,&uStack_20);
    bVar1 = (byte)*(undefined2 *)(param_2[1] + 0x2c);
    *(byte *)(param_1 + 0x1d9) = bVar1;
    uVar6 = (uint)bVar1;
    *(uint *)(param_1 + 0x6f8) = uVar6;
    FUN_ram_00054ab2(param_1 + 0x6ec,0);
    bVar9 = *(char *)(param_1 + 0x1d9) != '\x01';
    if (bVar9) {
      *(undefined1 *)(param_1 + 0x6fe) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 0x6fe) = 1;
    }
    *(bool *)(param_1 + 0x915) = !bVar9;
    for (uVar8 = 0; uVar8 < uVar6; uVar8 = uVar8 + 1 & 0xff) {
      iVar7 = uVar8 * 0xd8;
      iVar5 = *(int *)(iVar7 + param_1 + 0x208);
      (**(code **)(iVar5 + 0x54))
                ((int)*(short *)(iVar5 + 0x50) + param_1 + 0x1dc + iVar7,0,0,0,0,0,param_1);
      uStack_20 = 3;
      iStack_1c = uVar8 * 0x16 + *(int *)(param_2[1] + 0x28);
      FUN_ram_0004ce14(param_1 + 0x1dc + iVar7,&uStack_20);
      FUN_ram_0004cc3c(param_1 + 0x1dc + iVar7,0);
      *(undefined1 *)(iVar7 + param_1 + 0x267) = 1;
    }
    uVar2 = FUN_ram_0005f230(&DAT_ram_010289b4,param_2[1]);
    uVar3 = FUN_ram_0005f21c(&DAT_ram_010289b4,param_2[1]);
    FUN_ram_00055154(param_1 + 0x7c,uVar2,uVar3,param_2[1] + 0x1e,uVar6,param_1);
  }
  else {
    FUN_ram_00054ab2(param_1 + 0x6ec,0);
    iStack_1c = param_2[1];
    *(undefined1 *)(param_1 + 0x6fe) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    uStack_20 = 1;
    FUN_ram_0004ce14(param_1 + 0xf8,&uStack_20);
    *(undefined4 *)(param_1 + 0x6f8) = 1;
    puVar4 = (undefined2 *)param_2[1];
    *(undefined2 *)(param_1 + 0x92e) = 0;
    *(undefined1 *)(param_1 + 0x1d9) = 1;
    *(undefined2 *)(param_1 + 0x926) = puVar4[6];
    *(undefined2 *)(param_1 + 0x928) = puVar4[7];
    *(undefined2 *)(param_1 + 0x92a) = puVar4[8];
    *(undefined2 *)(param_1 + 0x92c) = puVar4[9];
    *(undefined2 *)(param_1 + 0x91a) = *puVar4;
    *(undefined2 *)(param_1 + 0x91c) = puVar4[1];
    *(undefined2 *)(param_1 + 0x91e) = puVar4[2];
    *(undefined2 *)(param_1 + 0x920) = puVar4[3];
    *(undefined2 *)(param_1 + 0x922) = puVar4[4];
    iStack_24 = param_1 + 0x91a;
    *(undefined2 *)(param_1 + 0x924) = puVar4[5];
    uStack_28 = 3;
    (**(code **)(*(int *)(param_1 + 0x208) + 0x54))
              (param_1 + 0x1dc + (int)*(short *)(*(int *)(param_1 + 0x208) + 0x50),0,0,0,0,0,param_1
              );
    FUN_ram_0004ce14(param_1 + 0x1dc,&uStack_28);
    FUN_ram_0004cc3c(param_1 + 0x1dc,0);
    *(undefined1 *)(param_1 + 0x267) = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005607a  addi -0x34,sp,sp
ram:0005607e  st.w lp,0x30[sp]
ram:00056082  st.w r25,0x2c[sp]
ram:00056086  st.w r26,0x28[sp]
ram:0005608a  st.w r27,0x24[sp]
ram:0005608e  st.w r29,0x1c[sp]
ram:00056092  mov r6,r29
ram:00056094  st.w r28,0x20[sp]
ram:00056098  mov r7,r28
ram:0005609a  jarl 0x000559fc,lp
ram:0005609e  movhi 0x100,r0,r6
ram:000560a2  ld.w 0x42c[r6],r6
ram:000560a6  mov 0x8,r7
ram:000560a8  jarl 0x0002ed06,lp
ram:000560ac  mov 0xce798,r6
ram:000560b2  jarl 0x0002ed62,lp
ram:000560b6  ld.w 0x0[r28],r17
ram:000560ba  cmp 0x6,r17
ram:000560bc  be 0x000560c2
ram:000560be  jr 0x00056238
ram:000560c2  LAB_ram_000560c2: ld.w 0x4[r28],r15
ram:000560c6  mov 0x1,r16
ram:000560c8  movea 0x8,r15,r10
ram:000560cc  st.w r10,0x18[sp]
ram:000560d0  ld.hu 0xe[r15],r14
ram:000560d4  st.w r16,0x14[sp]
ram:000560d8  cmp r0,r14
ram:000560da  be 0x0005612c
ram:000560dc  ld.h 0x14[r15],r11
ram:000560e0  st.h r11,0xec[r29]
ram:000560e4  ld.h 0x16[r15],r10
ram:000560e8  st.h r10,0xee[r29]
ram:000560ec  ld.h 0x18[r15],r17
ram:000560f0  st.h r17,0xf0[r29]
ram:000560f4  ld.h 0x1a[r15],r16
ram:000560f8  st.h r16,0xf2[r29]
ram:000560fc  ld.h 0x8[r15],r13
ram:00056100  st.h r13,0xe0[r29]
ram:00056104  ld.h 0xa[r15],r12
ram:00056108  st.h r12,0xe2[r29]
ram:0005610c  ld.h 0xc[r15],r11
ram:00056110  st.h r11,0xe4[r29]
ram:00056114  ld.h 0xe[r15],r10
ram:00056118  st.h r10,0xe6[r29]
ram:0005611c  ld.h 0x10[r15],r17
ram:00056120  st.h r17,0xe8[r29]
ram:00056124  ld.h 0x12[r15],r16
ram:00056128  st.h r16,0xea[r29]
ram:0005612c  LAB_ram_0005612c: mov 0x3,r15
ram:0005612e  st.w r15,0x14[sp]
ram:00056132  movea 0xe0,r29,r14
ram:00056136  st.w r14,0x18[sp]
ram:0005613a  movea 0xf8,r29,r6
ram:0005613e  movea 0x14,sp,r7
ram:00056142  jarl 0x0004ce14,lp
ram:00056146  ld.w 0x4[r28],r10
ram:0005614a  ld.hu 0x2c[r10],r10
ram:0005614e  movea 0x6ec,r29,r6
ram:00056152  mov 0x0,r7
ram:00056154  st.b r10,0x1d9[r29]
ram:00056158  mov r10,r25
ram:0005615a  zxb r25
ram:0005615c  st.w r25,0x6f8[r29]
ram:00056160  jarl 0x00054ab2,lp
ram:00056164  ld.bu 0x1d9[r29],r10
ram:00056168  cmp 0x1,r10
ram:0005616a  bne 0x00056174
ram:0005616c  st.b r10,0x6fe[r29]
ram:00056170  mov 0x1,r11
ram:00056172  br 0x0005617a
ram:00056174  LAB_ram_00056174: mov r0,r11
ram:00056176  st.b r0,0x6fe[r29]
ram:0005617a  LAB_ram_0005617a: st.b r11,0x915[r29]
ram:0005617e  mov 0x0,r27
ram:00056180  br 0x000561fa
ram:00056182  LAB_ram_00056182: mulhi 0xd8,r27,r26
ram:00056186  movea 0x1dc,r29,r17
ram:0005618a  mov r17,r16
ram:0005618c  mov r26,r10
ram:0005618e  add r29,r10
ram:00056190  ld.w 0x208[r10],r10
ram:00056194  add r26,r16
ram:00056196  mov 0x0,r7
ram:00056198  mov 0x0,r8
ram:0005619a  ld.h 0x50[r10],r13
ram:0005619e  st.w r0,0x0[sp]
ram:000561a2  st.w r0,0x4[sp]
ram:000561a6  st.w r29,0x8[sp]
ram:000561aa  mov r13,r6
ram:000561ac  ld.w 0x54[r10],r12
ram:000561b0  mov 0x561bc,lp
ram:000561b6  mov 0x0,r9
ram:000561b8  add r16,r6
ram:000561ba  jmp [r12]
ram:000561bc  ld.w 0x4[r28],r17
ram:000561c0  mov 0x3,r16
ram:000561c2  st.w r16,0x14[sp]
ram:000561c6  movea 0x1dc,r29,r6
ram:000561ca  ld.w 0x28[r17],r17
ram:000561ce  mulhi 0x16,r27,r10
ram:000561d2  add r26,r6
ram:000561d4  movea 0x14,sp,r7
ram:000561d8  add r17,r10
ram:000561da  st.w r10,0x18[sp]
ram:000561de  jarl 0x0004ce14,lp
ram:000561e2  movea 0x1dc,r29,r6
ram:000561e6  add r26,r6
ram:000561e8  mov 0x0,r7
ram:000561ea  jarl 0x0004cc3c,lp
ram:000561ee  add r29,r26
ram:000561f0  mov 0x1,r17
ram:000561f2  st.b r17,0x267[r26]
ram:000561f6  add 0x1,r27
ram:000561f8  zxb r27
ram:000561fa  LAB_ram_000561fa: cmp r25,r27
ram:000561fc  bc 0x00056182
ram:000561fe  ld.w 0x4[r28],r7
ram:00056202  mov 0x10289b4,r27
ram:00056208  mov r27,r6
ram:0005620a  jarl 0x0005f230,lp
ram:0005620e  ld.w 0x4[r28],r7
ram:00056212  mov r27,r6
ram:00056214  mov r10,r26
ram:00056216  jarl 0x0005f21c,lp
ram:0005621a  ld.w 0x4[r28],r14
ram:0005621e  movea 0x7c,r29,r6
ram:00056222  mov r26,r7
ram:00056224  mov r10,r8
ram:00056226  movea 0x1e,r14,r9
ram:0005622a  st.w r25,0x0[sp]
ram:0005622e  st.w r29,0x4[sp]
ram:00056232  jarl 0x00055154,lp
ram:00056236  br 0x00056320
ram:00056238  LAB_ram_00056238: movea 0x6ec,r29,r6
ram:0005623c  mov 0x0,r7
ram:0005623e  jarl 0x00054ab2,lp
ram:00056242  mov 0x1,r12
ram:00056244  ld.w 0x4[r28],r10
ram:00056248  st.b r12,0x6fe[r29]
ram:0005624c  st.b r0,0x915[r29]
ram:00056250  st.w r12,0x14[sp]
ram:00056254  st.w r10,0x18[sp]
ram:00056258  movea 0xf8,r29,r6
ram:0005625c  movea 0x14,sp,r7
ram:00056260  jarl 0x0004ce14,lp
ram:00056264  mov 0x1,r17
ram:00056266  andi 0xff,r17,r10
ram:0005626a  st.w r10,0x6f8[r29]
ram:0005626e  ld.w 0x4[r28],r10
ram:00056272  st.h r0,0x92e[r29]
ram:00056276  st.b r17,0x1d9[r29]
ram:0005627a  ld.h 0xc[r10],r14
ram:0005627e  st.h r14,0x926[r29]
ram:00056282  ld.h 0xe[r10],r13
ram:00056286  st.h r13,0x928[r29]
ram:0005628a  ld.h 0x10[r10],r12
ram:0005628e  st.h r12,0x92a[r29]
ram:00056292  ld.h 0x12[r10],r11
ram:00056296  st.h r11,0x92c[r29]
ram:0005629a  ld.h 0x0[r10],r16
ram:0005629e  st.h r16,0x91a[r29]
ram:000562a2  ld.h 0x2[r10],r15
ram:000562a6  st.h r15,0x91c[r29]
ram:000562aa  ld.h 0x4[r10],r14
ram:000562ae  st.h r14,0x91e[r29]
ram:000562b2  ld.h 0x6[r10],r13
ram:000562b6  st.h r13,0x920[r29]
ram:000562ba  ld.h 0x8[r10],r12
ram:000562be  st.h r12,0x922[r29]
ram:000562c2  ld.h 0xa[r10],r11
ram:000562c6  mov 0x3,r10
ram:000562c8  movea 0x91a,r29,r17
ram:000562cc  movea 0x1dc,r29,r6
ram:000562d0  st.h r11,0x924[r29]
ram:000562d4  st.w r10,0xc[sp]
ram:000562d8  ld.w 0x208[r29],r10
ram:000562dc  mov 0x0,r7
ram:000562de  mov 0x0,r8
ram:000562e0  mov 0x0,r9
ram:000562e2  ld.h 0x50[r10],r15
ram:000562e6  st.w r0,0x0[sp]
ram:000562ea  st.w r0,0x4[sp]
ram:000562ee  st.w r29,0x8[sp]
ram:000562f2  ld.w 0x54[r10],r13
ram:000562f6  add r15,r6
ram:000562f8  st.w r17,0x10[sp]
ram:000562fc  mov 0x56304,lp
ram:00056302  jmp [r13]
ram:00056304  movea 0x1dc,r29,r6
ram:00056308  movea 0xc,sp,r7
ram:0005630c  jarl 0x0004ce14,lp
ram:00056310  movea 0x1dc,r29,r6
ram:00056314  mov 0x0,r7
ram:00056316  jarl 0x0004cc3c,lp
ram:0005631a  mov 0x1,r12
ram:0005631c  st.b r12,0x267[r29]
ram:00056320  LAB_ram_00056320: ld.w 0x24[sp],r27
ram:00056324  ld.w 0x30[sp],lp
ram:00056328  ld.w 0x1c[sp],r29
ram:0005632c  ld.w 0x20[sp],r28
ram:00056330  ld.w 0x28[sp],r26
ram:00056334  ld.w 0x2c[sp],r25
ram:00056338  mov 0x1,r10
ram:0005633a  addi 0x34,sp,sp
ram:0005633e  jmp [lp]
*/
