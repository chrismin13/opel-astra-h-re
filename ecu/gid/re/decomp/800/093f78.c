// FuMain_build_tab_list @ ram:00093f78  (1432 bytes)

/* From the fitted-FU mask */

void FuMain_build_tab_list(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined2 uStack_1e;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  undefined2 uStack_18;
  undefined2 uStack_16;
  
  uStack_1e = DAT_ram_000d9728;
  uStack_1c = DAT_ram_000d972a;
  uStack_1a = DAT_ram_000d972c;
  uStack_18 = DAT_ram_000d972e;
  uStack_16 = DAT_ram_000d9730;
  uVar5 = 1;
  FUN_ram_000abd58(param_1 + 0x2100,0,0x10);
  *(undefined2 *)(param_1 + 0x2110) = 0;
  iVar1 = FUN_ram_0006ebba();
  FUN_ram_00094f04(param_1 + 0xca4);
  FUN_ram_0009516a(param_1 + 0x10f8);
  FUN_ram_00096ce6(param_1 + 0x1274);
  uVar2 = FUN_ram_00039c1c();
  iVar3 = FUN_ram_00039cee();
  if (iVar3 != 0) {
    FUN_ram_00096aac(param_1 + 0x16e8);
    *(undefined1 *)(param_1 + 0xb24) = 1;
    FUN_ram_0008b3de(param_1 + 0xb20,0x8000);
    FUN_ram_0008b59a(param_1 + 0xb20,0,1);
    FUN_ram_0008dd90(param_1 + 0xc38,param_1 + 0xb20);
    FUN_ram_0008dcb6(param_1 + 0xb20,param_1 + 0x16e8);
    FUN_ram_0008ddc2(param_1 + 0xc38,0x6008);
    *(undefined1 *)(param_1 + 0xc3f) = 1;
    menu_set_cursor(param_1 + 0xc38,1);
  }
  iVar3 = FUN_ram_00039cee();
  if (((iVar3 == 0) && (iVar3 = FUN_ram_00039c00(), iVar3 == 0)) ||
     (iVar3 = FUN_ram_00039c46(), iVar3 != 0)) {
    if ((uVar2 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x2100) = 3;
      *(undefined1 *)(param_1 + 0x10) = 1;
      if (iVar1 << 0x1c < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008b3de(param_1 + 0xc,uVar4);
      FUN_ram_0008b59a(param_1 + 0xc,&uStack_1e,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0xc);
      FUN_ram_0008dcb6(param_1 + 0xc,param_1 + 0xca4);
      uVar5 = 2;
    }
    if ((uVar2 & 2) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 7;
      *(char *)(param_1 + 0x128) = (char)uVar5;
      if (iVar1 << 0x18 < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008b3de(param_1 + 0x124,uVar4);
      FUN_ram_0008b59a(param_1 + 0x124,&uStack_1a,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0x124);
      FUN_ram_0008dcb6(param_1 + 0x124,param_1 + 0xe40);
      uVar5 = uVar5 + 1;
    }
    if ((uVar2 & 4) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 9;
      *(char *)(param_1 + 0x240) = (char)uVar5;
      if (iVar1 << 0x16 < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008b3de(param_1 + 0x23c,uVar4);
      FUN_ram_0008b59a(param_1 + 0x23c,&uStack_18,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0x23c);
      FUN_ram_0008dcb6(param_1 + 0x23c,param_1 + 0xf9c);
      uVar5 = uVar5 + 1;
    }
    if ((uVar2 & 8) != 0) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 4;
      *(char *)(param_1 + 0x358) = (char)uVar5;
      if (iVar1 << 0x1b < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008b3de(param_1 + 0x354,uVar4);
      FUN_ram_0008b59a(param_1 + 0x354,&uStack_1c,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0x354);
      FUN_ram_0008dcb6(param_1 + 0x354,param_1 + 0x10f8);
      uVar5 = uVar5 + 1;
    }
    for (; uVar5 < 3; uVar5 = uVar5 + 1 & 0xff) {
      *(undefined4 *)(uVar5 * 4 + param_1 + 0x20fc) = 0;
      *(char *)(uVar5 * 0x118 + param_1 + 0x470) = (char)uVar5;
      if (uVar5 == 1) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008b3de(uVar5 * 0x118 + param_1 + 0x46c,uVar4);
      FUN_ram_0008b59a(uVar5 * 0x118 + param_1 + 0x46c,0,1);
      FUN_ram_0008dd90(param_1 + 0xafc,uVar5 * 0x118 + param_1 + 0x46c);
      *(undefined1 *)(param_1 + 0x13fc) = 5;
      FUN_ram_0008e8f4(param_1 + 0x13f0,1);
      FUN_ram_0008e8dc(param_1 + 0x13f0,0);
      FUN_ram_0008dcb6(uVar5 * 0x118 + param_1 + 0x46c,param_1 + 0x13f0);
    }
    FUN_ram_0008ddc2(param_1 + 0xafc,(uVar5 - 1 & 0x3f) << 10);
  }
  else {
    iVar3 = FUN_ram_00039cee();
    if ((iVar3 == 0) && (iVar3 = FUN_ram_00039c00(), iVar3 != 0)) {
      *(undefined4 *)(param_1 + 0x2100) = 0xd;
      *(undefined1 *)(param_1 + 0x470) = 1;
      FUN_ram_0008b3de(param_1 + 0x46c,0x8000);
      FUN_ram_0008b59a(param_1 + 0x46c,&uStack_16,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0x46c);
      FUN_ram_0008dcb6(param_1 + 0x46c,param_1 + 0x1274);
      *(undefined4 *)(param_1 + 0x2104) = 4;
      *(undefined1 *)(param_1 + 0x358) = 2;
      if (iVar1 << 0x1b < 0) {
        uVar4 = 0x8000;
      }
      else {
        uVar4 = 0x4000;
      }
      FUN_ram_0008b3de(param_1 + 0x354,uVar4);
      FUN_ram_0008b59a(param_1 + 0x354,&uStack_1c,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0x354);
      FUN_ram_0008dcb6(param_1 + 0x354,param_1 + 0x10f8);
      FUN_ram_0008ddc2(param_1 + 0xafc,0x800);
    }
    else {
      FUN_ram_00096412(param_1 + 0x14dc);
      *(undefined4 *)(param_1 + 0x2100) = 0;
      *(undefined1 *)(param_1 + 0x7b8) = 1;
      FUN_ram_0008b3de(param_1 + 0x7b4,0x8000);
      FUN_ram_0008b59a(param_1 + 0x7b4,0,1);
      FUN_ram_0008dd90(param_1 + 0xafc,param_1 + 0x7b4);
      FUN_ram_0008dcb6(param_1 + 0x7b4,param_1 + 0x14dc);
      FUN_ram_0008ddc2(param_1 + 0xafc,0x6200);
    }
  }
  *(undefined1 *)(param_1 + 0xb03) = 1;
  iVar1 = FuMain_fu_to_tab(param_1,3);
  if ((iVar1 == 0) && (iVar1 = FuMain_fu_to_tab(param_1,4), iVar1 == 0)) {
    iVar1 = 1;
  }
  menu_set_cursor(param_1 + 0xafc,iVar1);
  *(undefined1 *)(param_1 + 4) = 0xc;
  *(int *)(param_1 + 8) = param_1 + 0xafc;
  FUN_ram_0008b536(param_1 + 0x1abc,0xc,0x20);
  FUN_ram_0008b536(param_1 + 0x1ccc,0xc,0x21);
  FUN_ram_0008b536(param_1 + 0x1edc,4,1);
  FUN_ram_0008b558(param_1 + 0x20ec,0x21,0);
  *(undefined1 *)(param_1 + 0x20fc) = 1;
  *(undefined1 *)(param_1 + 0x20fd) = 0xc;
  *(undefined1 *)(param_1 + 0x2112) = 0;
  return;
}


/* ---- disassembly ----
ram:00093f78  addi -0x20,sp,sp
ram:00093f7c  st.w lp,0x1c[sp]
ram:00093f80  st.w r26,0x18[sp]
ram:00093f84  st.w r27,0x14[sp]
ram:00093f88  st.w r28,0x10[sp]
ram:00093f8c  st.w r29,0xc[sp]
ram:00093f90  mov r6,r29
ram:00093f92  movhi 0xe,r0,r17
ram:00093f96  ld.hu -0x68d8[r17],r17
ram:00093f9a  st.h r17,0x2[sp]
ram:00093f9e  movhi 0xe,r0,r16
ram:00093fa2  ld.hu -0x68d6[r16],r16
ram:00093fa6  st.h r16,0x4[sp]
ram:00093faa  movhi 0xe,r0,r15
ram:00093fae  ld.hu -0x68d4[r15],r15
ram:00093fb2  st.h r15,0x6[sp]
ram:00093fb6  movhi 0xe,r0,r14
ram:00093fba  ld.hu -0x68d2[r14],r14
ram:00093fbe  st.h r14,0x8[sp]
ram:00093fc2  movhi 0xe,r0,r13
ram:00093fc6  ld.hu -0x68d0[r13],r13
ram:00093fca  st.h r13,0xa[sp]
ram:00093fce  mov 0x1,r28
ram:00093fd0  movea 0x2100,r29,r6
ram:00093fd4  mov 0x0,r7
ram:00093fd6  movea 0x10,r0,r8
ram:00093fda  jarl 0x000abd58,lp
ram:00093fde  st.h r0,0x2110[r29]
ram:00093fe2  jarl 0x0006ebba,lp
ram:00093fe6  mov r10,r26
ram:00093fe8  movea 0xca4,r29,r6
ram:00093fec  jarl 0x00094f04,lp
ram:00093ff0  movea 0x10f8,r29,r6
ram:00093ff4  jarl 0x0009516a,lp
ram:00093ff8  movea 0x1274,r29,r6
ram:00093ffc  jarl 0x00096ce6,lp
ram:00094000  jarl 0x00039c1c,lp
ram:00094004  mov r10,r27
ram:00094006  andi 0xf,r27,r27
ram:0009400a  zxb r27
ram:0009400c  jarl 0x00039cee,lp
ram:00094010  cmp r0,r10
ram:00094012  be 0x0009406e
ram:00094014  movea 0x16e8,r29,r6
ram:00094018  jarl 0x00096aac,lp
ram:0009401c  mov 0x1,r12
ram:0009401e  st.b r12,0xb24[r29]
ram:00094022  movea 0xb20,r29,r6
ram:00094026  ori 0x8000,r0,r7
ram:0009402a  jarl 0x0008b3de,lp
ram:0009402e  movea 0xb20,r29,r6
ram:00094032  mov 0x0,r7
ram:00094034  mov 0x1,r8
ram:00094036  jarl 0x0008b59a,lp
ram:0009403a  movea 0xc38,r29,r6
ram:0009403e  movea 0xb20,r29,r7
ram:00094042  jarl 0x0008dd90,lp
ram:00094046  movea 0xb20,r29,r6
ram:0009404a  movea 0x16e8,r29,r7
ram:0009404e  jarl 0x0008dcb6,lp
ram:00094052  movea 0xc38,r29,r6
ram:00094056  movea 0x6008,r0,r7
ram:0009405a  jarl 0x0008ddc2,lp
ram:0009405e  mov 0x1,r11
ram:00094060  st.b r11,0xc3f[r29]
ram:00094064  movea 0xc38,r29,r6
ram:00094068  mov 0x1,r7
ram:0009406a  jarl 0x0008ddda,lp
ram:0009406e  LAB_ram_0009406e: jarl 0x00039cee,lp
ram:00094072  cmp r0,r10
ram:00094074  bne 0x0009407e
ram:00094076  jarl 0x00039c00,lp
ram:0009407a  cmp r0,r10
ram:0009407c  be 0x0009408a
ram:0009407e  LAB_ram_0009407e: jarl 0x00039c46,lp
ram:00094082  cmp r0,r10
ram:00094084  bne 0x0009408a
ram:00094086  jr 0x00094330
ram:0009408a  LAB_ram_0009408a: andi 0x1,r27,r10
ram:0009408e  cmp r0,r10
ram:00094090  be 0x000940f6
ram:00094092  movea 0x2100,r29,r16
ram:00094096  addi -0x4,r16,r17
ram:0009409a  mov r28,r14
ram:0009409c  shl 0x2,r14
ram:0009409e  mov r14,r15
ram:000940a0  mov r15,r13
ram:000940a2  add r17,r13
ram:000940a4  mov 0x3,r12
ram:000940a6  st.w r12,0x0[r13]
ram:000940aa  st.b r28,0x10[r29]
ram:000940ae  mov r26,r11
ram:000940b0  shl 0x1c,r11
ram:000940b2  shr 0x1f,r11
ram:000940b4  cmp r0,r11
ram:000940b6  be 0x000940be
ram:000940b8  ori 0x8000,r0,r10
ram:000940bc  br 0x000940c2
ram:000940be  LAB_ram_000940be: movea 0x4000,r0,r10
ram:000940c2  LAB_ram_000940c2: movea 0xc,r29,r6
ram:000940c6  mov r10,r7
ram:000940c8  jarl 0x0008b3de,lp
ram:000940cc  movea 0xc,r29,r6
ram:000940d0  movea 0x2,sp,r7
ram:000940d4  mov 0x1,r8
ram:000940d6  jarl 0x0008b59a,lp
ram:000940da  movea 0xafc,r29,r6
ram:000940de  movea 0xc,r29,r7
ram:000940e2  jarl 0x0008dd90,lp
ram:000940e6  movea 0xc,r29,r6
ram:000940ea  movea 0xca4,r29,r7
ram:000940ee  jarl 0x0008dcb6,lp
ram:000940f2  add 0x1,r28
ram:000940f4  zxb r28
ram:000940f6  LAB_ram_000940f6: andi 0x2,r27,r17
ram:000940fa  cmp r0,r17
ram:000940fc  be 0x00094164
ram:000940fe  movea 0x2100,r29,r15
ram:00094102  addi -0x4,r15,r16
ram:00094106  mov r28,r13
ram:00094108  shl 0x2,r13
ram:0009410a  mov r13,r14
ram:0009410c  mov r14,r12
ram:0009410e  add r16,r12
ram:00094110  mov 0x7,r11
ram:00094112  st.w r11,0x0[r12]
ram:00094116  st.b r28,0x128[r29]
ram:0009411a  mov r26,r10
ram:0009411c  shl 0x18,r10
ram:0009411e  shr 0x1f,r10
ram:00094120  cmp r0,r10
ram:00094122  be 0x0009412a
ram:00094124  ori 0x8000,r0,r10
ram:00094128  br 0x0009412e
ram:0009412a  LAB_ram_0009412a: movea 0x4000,r0,r10
ram:0009412e  LAB_ram_0009412e: movea 0x124,r29,r6
ram:00094132  mov r10,r17
ram:00094134  mov r17,r7
ram:00094136  jarl 0x0008b3de,lp
ram:0009413a  movea 0x124,r29,r6
ram:0009413e  movea 0x6,sp,r7
ram:00094142  mov 0x1,r8
ram:00094144  jarl 0x0008b59a,lp
ram:00094148  movea 0xafc,r29,r6
ram:0009414c  movea 0x124,r29,r7
ram:00094150  jarl 0x0008dd90,lp
ram:00094154  movea 0x124,r29,r6
ram:00094158  movea 0xe40,r29,r7
ram:0009415c  jarl 0x0008dcb6,lp
ram:00094160  add 0x1,r28
ram:00094162  zxb r28
ram:00094164  LAB_ram_00094164: andi 0x4,r27,r16
ram:00094168  cmp r0,r16
ram:0009416a  be 0x000941d2
ram:0009416c  movea 0x2100,r29,r14
ram:00094170  addi -0x4,r14,r15
ram:00094174  mov r28,r12
ram:00094176  shl 0x2,r12
ram:00094178  mov r12,r13
ram:0009417a  mov r13,r11
ram:0009417c  add r15,r11
ram:0009417e  mov 0x9,r10
ram:00094180  st.w r10,0x0[r11]
ram:00094184  st.b r28,0x240[r29]
ram:00094188  mov r26,r17
ram:0009418a  shl 0x16,r17
ram:0009418c  shr 0x1f,r17
ram:0009418e  cmp r0,r17
ram:00094190  be 0x00094198
ram:00094192  ori 0x8000,r0,r10
ram:00094196  br 0x0009419c
ram:00094198  LAB_ram_00094198: movea 0x4000,r0,r10
ram:0009419c  LAB_ram_0009419c: movea 0x23c,r29,r6
ram:000941a0  mov r10,r16
ram:000941a2  mov r16,r7
ram:000941a4  jarl 0x0008b3de,lp
ram:000941a8  movea 0x23c,r29,r6
ram:000941ac  movea 0x8,sp,r7
ram:000941b0  mov 0x1,r8
ram:000941b2  jarl 0x0008b59a,lp
ram:000941b6  movea 0xafc,r29,r6
ram:000941ba  movea 0x23c,r29,r7
ram:000941be  jarl 0x0008dd90,lp
ram:000941c2  movea 0x23c,r29,r6
ram:000941c6  movea 0xf9c,r29,r7
ram:000941ca  jarl 0x0008dcb6,lp
ram:000941ce  add 0x1,r28
ram:000941d0  zxb r28
ram:000941d2  LAB_ram_000941d2: andi 0x8,r27,r15
ram:000941d6  cmp r0,r15
ram:000941d8  bne 0x000941de
ram:000941da  jr 0x00094308
ram:000941de  LAB_ram_000941de: movea 0x2100,r29,r13
ram:000941e2  addi -0x4,r13,r14
ram:000941e6  mov r28,r11
ram:000941e8  shl 0x2,r11
ram:000941ea  mov r11,r12
ram:000941ec  mov r12,r10
ram:000941ee  add r14,r10
ram:000941f0  mov 0x4,r17
ram:000941f2  st.w r17,0x0[r10]
ram:000941f6  st.b r28,0x358[r29]
ram:000941fa  mov r26,r16
ram:000941fc  shl 0x1b,r16
ram:000941fe  shr 0x1f,r16
ram:00094200  cmp r0,r16
ram:00094202  be 0x0009420a
ram:00094204  ori 0x8000,r0,r10
ram:00094208  br 0x0009420e
ram:0009420a  LAB_ram_0009420a: movea 0x4000,r0,r10
ram:0009420e  LAB_ram_0009420e: movea 0x354,r29,r6
ram:00094212  mov r10,r15
ram:00094214  mov r15,r7
ram:00094216  jarl 0x0008b3de,lp
ram:0009421a  movea 0x354,r29,r6
ram:0009421e  movea 0x4,sp,r7
ram:00094222  mov 0x1,r8
ram:00094224  jarl 0x0008b59a,lp
ram:00094228  movea 0xafc,r29,r6
ram:0009422c  movea 0x354,r29,r7
ram:00094230  jarl 0x0008dd90,lp
ram:00094234  movea 0x354,r29,r6
ram:00094238  movea 0x10f8,r29,r7
ram:0009423c  jarl 0x0008dcb6,lp
ram:00094240  add 0x1,r28
ram:00094242  zxb r28
ram:00094244  br 0x00094308
ram:00094246  LAB_ram_00094246: movea 0x2100,r29,r13
ram:0009424a  addi -0x4,r13,r14
ram:0009424e  mov r28,r11
ram:00094250  shl 0x2,r11
ram:00094252  mov r11,r12
ram:00094254  mov r12,r10
ram:00094256  add r14,r10
ram:00094258  st.w r0,0x0[r10]
ram:0009425c  movea 0x584,r29,r16
ram:00094260  addi -0x118,r16,r17
ram:00094264  mulhi 0x118,r28,r15
ram:00094268  mov r15,r14
ram:0009426a  add r17,r14
ram:0009426c  mov r14,r10
ram:0009426e  st.b r28,0x4[r10]
ram:00094272  mov r28,r13
ram:00094274  cmp 0x1,r13
ram:00094276  bne 0x0009427e
ram:00094278  ori 0x8000,r0,r13
ram:0009427c  br 0x00094282
ram:0009427e  LAB_ram_0009427e: movea 0x4000,r0,r13
ram:00094282  LAB_ram_00094282: movea 0x584,r29,r11
ram:00094286  addi -0x118,r11,r12
ram:0009428a  mulhi 0x118,r28,r10
ram:0009428e  mov r10,r17
ram:00094290  add r12,r17
ram:00094292  mov r17,r6
ram:00094294  mov r13,r16
ram:00094296  mov r16,r7
ram:00094298  jarl 0x0008b3de,lp
ram:0009429c  movea 0x584,r29,r14
ram:000942a0  addi -0x118,r14,r15
ram:000942a4  mulhi 0x118,r28,r13
ram:000942a8  mov r13,r12
ram:000942aa  add r15,r12
ram:000942ac  mov r12,r6
ram:000942ae  mov 0x0,r7
ram:000942b0  mov 0x1,r8
ram:000942b2  jarl 0x0008b59a,lp
ram:000942b6  movea 0xafc,r29,r6
ram:000942ba  movea 0x584,r29,r10
ram:000942be  addi -0x118,r10,r11
ram:000942c2  mulhi 0x118,r28,r17
ram:000942c6  mov r17,r16
ram:000942c8  add r11,r16
ram:000942ca  mov r16,r7
ram:000942cc  jarl 0x0008dd90,lp
ram:000942d0  mov 0x5,r15
ram:000942d2  st.b r15,0x13fc[r29]
ram:000942d6  movea 0x13f0,r29,r6
ram:000942da  mov 0x1,r7
ram:000942dc  jarl 0x0008e8f4,lp
ram:000942e0  movea 0x13f0,r29,r6
ram:000942e4  mov 0x0,r7
ram:000942e6  jarl 0x0008e8dc,lp
ram:000942ea  movea 0x584,r29,r13
ram:000942ee  addi -0x118,r13,r14
ram:000942f2  mulhi 0x118,r28,r12
ram:000942f6  mov r12,r11
ram:000942f8  add r14,r11
ram:000942fa  mov r11,r6
ram:000942fc  movea 0x13f0,r29,r7
ram:00094300  jarl 0x0008dcb6,lp
ram:00094304  add 0x1,r28
ram:00094306  zxb r28
ram:00094308  LAB_ram_00094308: mov r28,r10
ram:0009430a  cmp 0x3,r10
ram:0009430c  bc 0x00094246
ram:0009430e  add -0x1,r28
ram:00094310  zxb r28
ram:00094312  movea 0xafc,r29,r6
ram:00094316  mov r28,r16
ram:00094318  shl 0x2,r16
ram:0009431a  mov r16,r17
ram:0009431c  mov r17,r15
ram:0009431e  shl 0x8,r15
ram:00094320  mov r15,r14
ram:00094322  zxh r14
ram:00094324  mov r14,r13
ram:00094326  mov r13,r7
ram:00094328  jarl 0x0008ddc2,lp
ram:0009432c  jr 0x0009446e
ram:00094330  LAB_ram_00094330: jarl 0x00039cee,lp
ram:00094334  cmp r0,r10
ram:00094336  bne 0x00094410
ram:00094338  jarl 0x00039c00,lp
ram:0009433c  cmp r0,r10
ram:0009433e  be 0x00094410
ram:00094340  movea 0x2100,r29,r11
ram:00094344  addi -0x4,r11,r12
ram:00094348  mov r28,r17
ram:0009434a  shl 0x2,r17
ram:0009434c  mov r17,r10
ram:0009434e  mov r10,r16
ram:00094350  add r12,r16
ram:00094352  mov 0xd,r15
ram:00094354  st.w r15,0x0[r16]
ram:00094358  st.b r28,0x470[r29]
ram:0009435c  movea 0x46c,r29,r6
ram:00094360  ori 0x8000,r0,r7
ram:00094364  jarl 0x0008b3de,lp
ram:00094368  movea 0x46c,r29,r6
ram:0009436c  movea 0xa,sp,r7
ram:00094370  mov 0x1,r8
ram:00094372  jarl 0x0008b59a,lp
ram:00094376  movea 0xafc,r29,r6
ram:0009437a  movea 0x46c,r29,r7
ram:0009437e  jarl 0x0008dd90,lp
ram:00094382  movea 0x46c,r29,r6
ram:00094386  movea 0x1274,r29,r7
ram:0009438a  jarl 0x0008dcb6,lp
ram:0009438e  add 0x1,r28
ram:00094390  zxb r28
ram:00094392  movea 0x2100,r29,r13
ram:00094396  addi -0x4,r13,r14
ram:0009439a  mov r28,r11
ram:0009439c  shl 0x2,r11
ram:0009439e  mov r11,r12
ram:000943a0  mov r12,r10
ram:000943a2  add r14,r10
ram:000943a4  mov 0x4,r17
ram:000943a6  st.w r17,0x0[r10]
ram:000943aa  st.b r28,0x358[r29]
ram:000943ae  mov r26,r16
ram:000943b0  shl 0x1b,r16
ram:000943b2  shr 0x1f,r16
ram:000943b4  cmp r0,r16
ram:000943b6  be 0x000943be
ram:000943b8  ori 0x8000,r0,r10
ram:000943bc  br 0x000943c2
ram:000943be  LAB_ram_000943be: movea 0x4000,r0,r10
ram:000943c2  LAB_ram_000943c2: movea 0x354,r29,r6
ram:000943c6  mov r10,r15
ram:000943c8  mov r15,r7
ram:000943ca  jarl 0x0008b3de,lp
ram:000943ce  movea 0x354,r29,r6
ram:000943d2  movea 0x4,sp,r7
ram:000943d6  mov 0x1,r8
ram:000943d8  jarl 0x0008b59a,lp
ram:000943dc  movea 0xafc,r29,r6
ram:000943e0  movea 0x354,r29,r7
ram:000943e4  jarl 0x0008dd90,lp
ram:000943e8  movea 0x354,r29,r6
ram:000943ec  movea 0x10f8,r29,r7
ram:000943f0  jarl 0x0008dcb6,lp
ram:000943f4  movea 0xafc,r29,r6
ram:000943f8  mov r28,r13
ram:000943fa  shl 0x2,r13
ram:000943fc  mov r13,r14
ram:000943fe  mov r14,r12
ram:00094400  shl 0x8,r12
ram:00094402  mov r12,r11
ram:00094404  zxh r11
ram:00094406  mov r11,r10
ram:00094408  mov r10,r7
ram:0009440a  jarl 0x0008ddc2,lp
ram:0009440e  br 0x0009446e
ram:00094410  LAB_ram_00094410: movea 0x14dc,r29,r6
ram:00094414  jarl 0x00096412,lp
ram:00094418  movea 0x2100,r29,r16
ram:0009441c  addi -0x4,r16,r17
ram:00094420  mov r28,r14
ram:00094422  shl 0x2,r14
ram:00094424  mov r14,r15
ram:00094426  mov r15,r13
ram:00094428  add r17,r13
ram:0009442a  st.w r0,0x0[r13]
ram:0009442e  st.b r28,0x7b8[r29]
ram:00094432  movea 0x7b4,r29,r6
ram:00094436  ori 0x8000,r0,r7
ram:0009443a  jarl 0x0008b3de,lp
ram:0009443e  movea 0x7b4,r29,r6
ram:00094442  mov 0x0,r7
ram:00094444  mov 0x1,r8
ram:00094446  jarl 0x0008b59a,lp
ram:0009444a  movea 0xafc,r29,r6
ram:0009444e  movea 0x7b4,r29,r7
ram:00094452  jarl 0x0008dd90,lp
ram:00094456  movea 0x7b4,r29,r6
ram:0009445a  movea 0x14dc,r29,r7
ram:0009445e  jarl 0x0008dcb6,lp
ram:00094462  movea 0xafc,r29,r6
ram:00094466  movea 0x6200,r0,r7
ram:0009446a  jarl 0x0008ddc2,lp
ram:0009446e  LAB_ram_0009446e: mov 0x1,r12
ram:00094470  st.b r12,0xb03[r29]
ram:00094474  mov r29,r6
ram:00094476  mov 0x3,r7
ram:00094478  jarl 0x00094b32,lp
ram:0009447c  mov r10,r12
ram:0009447e  mov r12,r11
ram:00094480  cmp r0,r11
ram:00094482  bne 0x00094496
ram:00094484  mov r29,r6
ram:00094486  mov 0x4,r7
ram:00094488  jarl 0x00094b32,lp
ram:0009448c  mov r10,r12
ram:0009448e  mov r12,r10
ram:00094490  cmp r0,r10
ram:00094492  bne 0x00094496
ram:00094494  mov 0x1,r12
ram:00094496  LAB_ram_00094496: movea 0xafc,r29,r6
ram:0009449a  mov r12,r17
ram:0009449c  mov r17,r7
ram:0009449e  jarl 0x0008ddda,lp
ram:000944a2  mov 0xc,r16
ram:000944a4  st.b r16,0x4[r29]
ram:000944a8  movea 0xafc,r29,r15
ram:000944ac  st.w r15,0x8[r29]
ram:000944b0  movea 0x1abc,r29,r6
ram:000944b4  mov 0xc,r7
ram:000944b6  movea 0x20,r0,r8
ram:000944ba  jarl 0x0008b536,lp
ram:000944be  movea 0x1ccc,r29,r6
ram:000944c2  mov 0xc,r7
ram:000944c4  movea 0x21,r0,r8
ram:000944c8  jarl 0x0008b536,lp
ram:000944cc  movea 0x1edc,r29,r6
ram:000944d0  mov 0x4,r7
ram:000944d2  mov 0x1,r8
ram:000944d4  jarl 0x0008b536,lp
ram:000944d8  movea 0x20ec,r29,r6
ram:000944dc  movea 0x21,r0,r7
ram:000944e0  mov 0x0,r8
ram:000944e2  jarl 0x0008b558,lp
ram:000944e6  mov 0x1,r14
ram:000944e8  st.b r14,0x20fc[r29]
ram:000944ec  mov 0xc,r13
ram:000944ee  st.b r13,0x20fd[r29]
ram:000944f2  st.b r0,0x2112[r29]
ram:000944f6  ld.w 0x1c[sp],lp
ram:000944fa  ld.w 0xc[sp],r29
ram:000944fe  ld.w 0x10[sp],r28
ram:00094502  ld.w 0x14[sp],r27
ram:00094506  ld.w 0x18[sp],r26
ram:0009450a  addi 0x20,sp,sp
ram:0009450e  jmp [lp]
*/
