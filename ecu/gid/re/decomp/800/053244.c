// FUN_ram_00053244 @ ram:00053244  (320 bytes)

undefined4 FUN_ram_00053244(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined2 *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = 0;
  while( true ) {
    if ((param_4 & 0xffff) <= uVar6) {
      return 1;
    }
    bVar1 = *(byte *)(uVar6 + param_3);
    uVar7 = (uint)bVar1;
    if ((uVar7 - 0x36 < 0x4a) || ((0x7f < uVar7 && (0x34 < (int)(uVar7 - 0x80) && uVar7 != 0xb5))))
    break;
    iVar3 = FUN_ram_00052fcc(&DAT_ram_010255b0,param_2,uVar7);
    if (iVar3 == 0) {
      uVar2 = FUN_ram_0003c7e0();
      FUN_ram_0002ed06(uVar2,2);
      log_printf("Infostring type (0x%x) not valid for this FU (0x%x)",uVar7,param_2);
      return 0;
    }
    puVar4 = (undefined2 *)
             (**(code **)(*(int *)(iVar3 + 0xc) + 0xc))
                       (*(short *)(*(int *)(iVar3 + 0xc) + 8) + iVar3);
    *puVar4 = 0;
    *(undefined1 *)(iVar3 + 1) = 0;
    *(undefined1 *)(iVar3 + 8) = 0;
    if ((bVar1 & 0x80) == 0) {
      piVar5 = (int *)FUN_ram_0005073e();
      (**(code **)(*piVar5 + 0x14))((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,param_2,uVar7);
    }
    else {
      piVar5 = (int *)FUN_ram_0005073e();
      (**(code **)(*piVar5 + 0x34))((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,param_2,uVar7);
    }
    uVar6 = uVar6 + 1 & 0xffff;
  }
  uVar2 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar2,2);
  log_printf("Illegal infostring type: 0x%x",uVar7);
  return 0;
}


/* ---- disassembly ----
ram:00053244  addi -0x1c,sp,sp
ram:00053248  st.w lp,0x18[sp]
ram:0005324c  st.w r24,0x14[sp]
ram:00053250  st.w r25,0x10[sp]
ram:00053254  st.w r26,0xc[sp]
ram:00053258  st.w r27,0x8[sp]
ram:0005325c  st.w r28,0x4[sp]
ram:00053260  st.w r29,0x0[sp]
ram:00053264  mov r7,r27
ram:00053266  zxb r27
ram:00053268  mov r8,r24
ram:0005326a  mov r9,r25
ram:0005326c  zxh r25
ram:0005326e  mov 0x0,r28
ram:00053270  br 0x0005335c
ram:00053272  LAB_ram_00053272: mov r28,r17
ram:00053274  add r24,r17
ram:00053276  ld.bu 0x0[r17],r29
ram:0005327a  addi -0x36,r29,r16
ram:0005327e  addi -0x4a,r16,r0
ram:00053282  bnc 0x00053294
ram:00053284  addi -0x80,r29,r0
ram:00053288  bnc 0x000532b0
ram:0005328a  addi -0x80,r29,r13
ram:0005328e  addi -0x35,r13,r0
ram:00053292  ble 0x000532b0
ram:00053294  LAB_ram_00053294: jarl 0x0003c7e0,lp
ram:00053298  mov r10,r6
ram:0005329a  mov 0x2,r7
ram:0005329c  jarl 0x0002ed06,lp
ram:000532a0  mov r29,r7
ram:000532a2  mov 0xce1a8,r6
ram:000532a8  jarl 0x0002ed62,lp
ram:000532ac  mov 0x0,r10
ram:000532ae  br 0x00053362
ram:000532b0  LAB_ram_000532b0: mov r27,r7
ram:000532b2  mov r29,r8
ram:000532b4  mov 0x10255b0,r6
ram:000532ba  jarl 0x00052fcc,lp
ram:000532be  mov r10,r26
ram:000532c0  cmp r0,r26
ram:000532c2  bne 0x000532e2
ram:000532c4  jarl 0x0003c7e0,lp
ram:000532c8  mov r10,r6
ram:000532ca  mov 0x2,r7
ram:000532cc  jarl 0x0002ed06,lp
ram:000532d0  mov r29,r7
ram:000532d2  mov r27,r8
ram:000532d4  mov 0xce174,r6
ram:000532da  jarl 0x0002ed62,lp
ram:000532de  mov 0x0,r10
ram:000532e0  br 0x00053362
ram:000532e2  LAB_ram_000532e2: ld.w 0xc[r26],r10
ram:000532e6  ld.h 0x8[r10],r14
ram:000532ea  ld.w 0xc[r10],r13
ram:000532ee  mov 0x532fa,lp
ram:000532f4  mov r14,r6
ram:000532f6  add r26,r6
ram:000532f8  jmp [r13]
ram:000532fa  st.h r0,0x0[r10]
ram:000532fe  st.b r0,0x1[r26]
ram:00053302  st.b r0,0x8[r26]
ram:00053306  andi 0x80,r29,r12
ram:0005330a  be 0x00053332
ram:0005330c  jarl 0x0005073e,lp
ram:00053310  ld.w 0x0[r10],r14
ram:00053314  ld.h 0x30[r14],r13
ram:00053318  mov r29,r11
ram:0005331a  mov r27,r12
ram:0005331c  mov r13,r6
ram:0005331e  add r10,r6
ram:00053320  ld.w 0x34[r14],r10
ram:00053324  mov 0x53330,lp
ram:0005332a  mov r11,r8
ram:0005332c  mov r12,r7
ram:0005332e  jmp [r10]
ram:00053330  br 0x00053358
ram:00053332  LAB_ram_00053332: jarl 0x0005073e,lp
ram:00053336  mov r10,r11
ram:00053338  ld.w 0x0[r11],r10
ram:0005333c  mov r27,r15
ram:0005333e  mov r15,r7
ram:00053340  ld.h 0x10[r10],r16
ram:00053344  ld.w 0x14[r10],r13
ram:00053348  mov 0x53358,lp
ram:0005334e  mov r29,r14
ram:00053350  mov r16,r6
ram:00053352  add r11,r6
ram:00053354  mov r14,r8
ram:00053356  jmp [r13]
ram:00053358  LAB_ram_00053358: add 0x1,r28
ram:0005335a  zxh r28
ram:0005335c  LAB_ram_0005335c: cmp r25,r28
ram:0005335e  bc 0x00053272
ram:00053360  mov 0x1,r10
ram:00053362  LAB_ram_00053362: ld.w 0x14[sp],r24
ram:00053366  ld.w 0x10[sp],r25
ram:0005336a  ld.w 0xc[sp],r26
ram:0005336e  ld.w 0x8[sp],r27
ram:00053372  ld.w 0x4[sp],r28
ram:00053376  ld.w 0x0[sp],r29
ram:0005337a  ld.w 0x18[sp],lp
ram:0005337e  addi 0x1c,sp,sp
ram:00053382  jmp [lp]
*/
