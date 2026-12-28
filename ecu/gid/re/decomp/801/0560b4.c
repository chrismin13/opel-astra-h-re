// FUN_ram_000560b4 @ ram:000560b4  (710 bytes)

undefined4 FUN_ram_000560b4(int param_1,int *param_2)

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
  
  FUN_ram_00055a36();
  FUN_ram_0002ea64(DAT_ram_01000430,8);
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
    FUN_ram_0004ce36(param_1 + 0xf8,&uStack_20);
    bVar1 = (byte)*(undefined2 *)(param_2[1] + 0x2c);
    *(byte *)(param_1 + 0x1d9) = bVar1;
    uVar6 = (uint)bVar1;
    *(uint *)(param_1 + 0x6f8) = uVar6;
    FUN_ram_00054aec(param_1 + 0x6ec,0);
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
      FUN_ram_0004ce36(param_1 + 0x1dc + iVar7,&uStack_20);
      FUN_ram_0004cc5e(param_1 + 0x1dc + iVar7,0);
      *(undefined1 *)(iVar7 + param_1 + 0x267) = 1;
    }
    uVar2 = FUN_ram_0005f26a(&DAT_ram_01028ae4,param_2[1]);
    uVar3 = FUN_ram_0005f256(&DAT_ram_01028ae4,param_2[1]);
    FUN_ram_0005518e(param_1 + 0x7c,uVar2,uVar3,param_2[1] + 0x1e,uVar6,param_1);
  }
  else {
    FUN_ram_00054aec(param_1 + 0x6ec,0);
    iStack_1c = param_2[1];
    *(undefined1 *)(param_1 + 0x6fe) = 1;
    *(undefined1 *)(param_1 + 0x915) = 0;
    uStack_20 = 1;
    FUN_ram_0004ce36(param_1 + 0xf8,&uStack_20);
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
    FUN_ram_0004ce36(param_1 + 0x1dc,&uStack_28);
    FUN_ram_0004cc5e(param_1 + 0x1dc,0);
    *(undefined1 *)(param_1 + 0x267) = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:000560b4  addi -0x34,sp,sp
ram:000560b8  st.w lp,0x30[sp]
ram:000560bc  st.w r25,0x2c[sp]
ram:000560c0  st.w r26,0x28[sp]
ram:000560c4  st.w r27,0x24[sp]
ram:000560c8  st.w r29,0x1c[sp]
ram:000560cc  mov r6,r29
ram:000560ce  st.w r28,0x20[sp]
ram:000560d2  mov r7,r28
ram:000560d4  jarl 0x00055a36,lp
ram:000560d8  movhi 0x100,r0,r6
ram:000560dc  ld.w 0x430[r6],r6
ram:000560e0  mov 0x8,r7
ram:000560e2  jarl 0x0002ea64,lp
ram:000560e6  mov 0xcf7bc,r6
ram:000560ec  jarl 0x0002eac0,lp
ram:000560f0  ld.w 0x0[r28],r17
ram:000560f4  cmp 0x6,r17
ram:000560f6  be 0x000560fc
ram:000560f8  jr 0x00056272
ram:000560fc  LAB_ram_000560fc: ld.w 0x4[r28],r15
ram:00056100  mov 0x1,r16
ram:00056102  movea 0x8,r15,r10
ram:00056106  st.w r10,0x18[sp]
ram:0005610a  ld.hu 0xe[r15],r14
ram:0005610e  st.w r16,0x14[sp]
ram:00056112  cmp r0,r14
ram:00056114  be 0x00056166
ram:00056116  ld.h 0x14[r15],r11
ram:0005611a  st.h r11,0xec[r29]
ram:0005611e  ld.h 0x16[r15],r10
ram:00056122  st.h r10,0xee[r29]
ram:00056126  ld.h 0x18[r15],r17
ram:0005612a  st.h r17,0xf0[r29]
ram:0005612e  ld.h 0x1a[r15],r16
ram:00056132  st.h r16,0xf2[r29]
ram:00056136  ld.h 0x8[r15],r13
ram:0005613a  st.h r13,0xe0[r29]
ram:0005613e  ld.h 0xa[r15],r12
ram:00056142  st.h r12,0xe2[r29]
ram:00056146  ld.h 0xc[r15],r11
ram:0005614a  st.h r11,0xe4[r29]
ram:0005614e  ld.h 0xe[r15],r10
ram:00056152  st.h r10,0xe6[r29]
ram:00056156  ld.h 0x10[r15],r17
ram:0005615a  st.h r17,0xe8[r29]
ram:0005615e  ld.h 0x12[r15],r16
ram:00056162  st.h r16,0xea[r29]
ram:00056166  LAB_ram_00056166: mov 0x3,r15
ram:00056168  st.w r15,0x14[sp]
ram:0005616c  movea 0xe0,r29,r14
ram:00056170  st.w r14,0x18[sp]
ram:00056174  movea 0xf8,r29,r6
ram:00056178  movea 0x14,sp,r7
ram:0005617c  jarl 0x0004ce36,lp
ram:00056180  ld.w 0x4[r28],r10
ram:00056184  ld.hu 0x2c[r10],r10
ram:00056188  movea 0x6ec,r29,r6
ram:0005618c  mov 0x0,r7
ram:0005618e  st.b r10,0x1d9[r29]
ram:00056192  mov r10,r25
ram:00056194  zxb r25
ram:00056196  st.w r25,0x6f8[r29]
ram:0005619a  jarl 0x00054aec,lp
ram:0005619e  ld.bu 0x1d9[r29],r10
ram:000561a2  cmp 0x1,r10
ram:000561a4  bne 0x000561ae
ram:000561a6  st.b r10,0x6fe[r29]
ram:000561aa  mov 0x1,r11
ram:000561ac  br 0x000561b4
ram:000561ae  LAB_ram_000561ae: mov r0,r11
ram:000561b0  st.b r0,0x6fe[r29]
ram:000561b4  LAB_ram_000561b4: st.b r11,0x915[r29]
ram:000561b8  mov 0x0,r27
ram:000561ba  br 0x00056234
ram:000561bc  LAB_ram_000561bc: mulhi 0xd8,r27,r26
ram:000561c0  movea 0x1dc,r29,r17
ram:000561c4  mov r17,r16
ram:000561c6  mov r26,r10
ram:000561c8  add r29,r10
ram:000561ca  ld.w 0x208[r10],r10
ram:000561ce  add r26,r16
ram:000561d0  mov 0x0,r7
ram:000561d2  mov 0x0,r8
ram:000561d4  ld.h 0x50[r10],r13
ram:000561d8  st.w r0,0x0[sp]
ram:000561dc  st.w r0,0x4[sp]
ram:000561e0  st.w r29,0x8[sp]
ram:000561e4  mov r13,r6
ram:000561e6  ld.w 0x54[r10],r12
ram:000561ea  mov 0x561f6,lp
ram:000561f0  mov 0x0,r9
ram:000561f2  add r16,r6
ram:000561f4  jmp [r12]
ram:000561f6  ld.w 0x4[r28],r17
ram:000561fa  mov 0x3,r16
ram:000561fc  st.w r16,0x14[sp]
ram:00056200  movea 0x1dc,r29,r6
ram:00056204  ld.w 0x28[r17],r17
ram:00056208  mulhi 0x16,r27,r10
ram:0005620c  add r26,r6
ram:0005620e  movea 0x14,sp,r7
ram:00056212  add r17,r10
ram:00056214  st.w r10,0x18[sp]
ram:00056218  jarl 0x0004ce36,lp
ram:0005621c  movea 0x1dc,r29,r6
ram:00056220  add r26,r6
ram:00056222  mov 0x0,r7
ram:00056224  jarl 0x0004cc5e,lp
ram:00056228  add r29,r26
ram:0005622a  mov 0x1,r17
ram:0005622c  st.b r17,0x267[r26]
ram:00056230  add 0x1,r27
ram:00056232  zxb r27
ram:00056234  LAB_ram_00056234: cmp r25,r27
ram:00056236  bc 0x000561bc
ram:00056238  ld.w 0x4[r28],r7
ram:0005623c  mov 0x1028ae4,r27
ram:00056242  mov r27,r6
ram:00056244  jarl 0x0005f26a,lp
ram:00056248  ld.w 0x4[r28],r7
ram:0005624c  mov r27,r6
ram:0005624e  mov r10,r26
ram:00056250  jarl 0x0005f256,lp
ram:00056254  ld.w 0x4[r28],r14
ram:00056258  movea 0x7c,r29,r6
ram:0005625c  mov r26,r7
ram:0005625e  mov r10,r8
ram:00056260  movea 0x1e,r14,r9
ram:00056264  st.w r25,0x0[sp]
ram:00056268  st.w r29,0x4[sp]
ram:0005626c  jarl 0x0005518e,lp
ram:00056270  br 0x0005635a
ram:00056272  LAB_ram_00056272: movea 0x6ec,r29,r6
ram:00056276  mov 0x0,r7
ram:00056278  jarl 0x00054aec,lp
ram:0005627c  mov 0x1,r12
ram:0005627e  ld.w 0x4[r28],r10
ram:00056282  st.b r12,0x6fe[r29]
ram:00056286  st.b r0,0x915[r29]
ram:0005628a  st.w r12,0x14[sp]
ram:0005628e  st.w r10,0x18[sp]
ram:00056292  movea 0xf8,r29,r6
ram:00056296  movea 0x14,sp,r7
ram:0005629a  jarl 0x0004ce36,lp
ram:0005629e  mov 0x1,r17
ram:000562a0  andi 0xff,r17,r10
ram:000562a4  st.w r10,0x6f8[r29]
ram:000562a8  ld.w 0x4[r28],r10
ram:000562ac  st.h r0,0x92e[r29]
ram:000562b0  st.b r17,0x1d9[r29]
ram:000562b4  ld.h 0xc[r10],r14
ram:000562b8  st.h r14,0x926[r29]
ram:000562bc  ld.h 0xe[r10],r13
ram:000562c0  st.h r13,0x928[r29]
ram:000562c4  ld.h 0x10[r10],r12
ram:000562c8  st.h r12,0x92a[r29]
ram:000562cc  ld.h 0x12[r10],r11
ram:000562d0  st.h r11,0x92c[r29]
ram:000562d4  ld.h 0x0[r10],r16
ram:000562d8  st.h r16,0x91a[r29]
ram:000562dc  ld.h 0x2[r10],r15
ram:000562e0  st.h r15,0x91c[r29]
ram:000562e4  ld.h 0x4[r10],r14
ram:000562e8  st.h r14,0x91e[r29]
ram:000562ec  ld.h 0x6[r10],r13
ram:000562f0  st.h r13,0x920[r29]
ram:000562f4  ld.h 0x8[r10],r12
ram:000562f8  st.h r12,0x922[r29]
ram:000562fc  ld.h 0xa[r10],r11
ram:00056300  mov 0x3,r10
ram:00056302  movea 0x91a,r29,r17
ram:00056306  movea 0x1dc,r29,r6
ram:0005630a  st.h r11,0x924[r29]
ram:0005630e  st.w r10,0xc[sp]
ram:00056312  ld.w 0x208[r29],r10
ram:00056316  mov 0x0,r7
ram:00056318  mov 0x0,r8
ram:0005631a  mov 0x0,r9
ram:0005631c  ld.h 0x50[r10],r15
ram:00056320  st.w r0,0x0[sp]
ram:00056324  st.w r0,0x4[sp]
ram:00056328  st.w r29,0x8[sp]
ram:0005632c  ld.w 0x54[r10],r13
ram:00056330  add r15,r6
ram:00056332  st.w r17,0x10[sp]
ram:00056336  mov 0x5633e,lp
ram:0005633c  jmp [r13]
ram:0005633e  movea 0x1dc,r29,r6
ram:00056342  movea 0xc,sp,r7
ram:00056346  jarl 0x0004ce36,lp
ram:0005634a  movea 0x1dc,r29,r6
ram:0005634e  mov 0x0,r7
ram:00056350  jarl 0x0004cc5e,lp
ram:00056354  mov 0x1,r12
ram:00056356  st.b r12,0x267[r29]
ram:0005635a  LAB_ram_0005635a: ld.w 0x24[sp],r27
ram:0005635e  ld.w 0x30[sp],lp
ram:00056362  ld.w 0x1c[sp],r29
ram:00056366  ld.w 0x20[sp],r28
ram:0005636a  ld.w 0x28[sp],r26
ram:0005636e  ld.w 0x2c[sp],r25
ram:00056372  mov 0x1,r10
ram:00056374  addi 0x34,sp,sp
ram:00056378  jmp [lp]
*/
