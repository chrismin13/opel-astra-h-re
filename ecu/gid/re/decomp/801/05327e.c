// FUN_ram_0005327e @ ram:0005327e  (320 bytes)

undefined4 FUN_ram_0005327e(undefined4 param_1,undefined1 param_2,int param_3,uint param_4)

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
    iVar3 = FUN_ram_00053006(&DAT_ram_010255b4,param_2,uVar7);
    if (iVar3 == 0) {
      uVar2 = FUN_ram_0003c54a();
      FUN_ram_0002ea64(uVar2,2);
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
      piVar5 = (int *)FUN_ram_00050760();
      (**(code **)(*piVar5 + 0x14))((int)*(short *)(*piVar5 + 0x10) + (int)piVar5,param_2,uVar7);
    }
    else {
      piVar5 = (int *)FUN_ram_00050760();
      (**(code **)(*piVar5 + 0x34))((int)*(short *)(*piVar5 + 0x30) + (int)piVar5,param_2,uVar7);
    }
    uVar6 = uVar6 + 1 & 0xffff;
  }
  uVar2 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar2,2);
  log_printf("Illegal infostring type: 0x%x",uVar7);
  return 0;
}


/* ---- disassembly ----
ram:0005327e  addi -0x1c,sp,sp
ram:00053282  st.w lp,0x18[sp]
ram:00053286  st.w r24,0x14[sp]
ram:0005328a  st.w r25,0x10[sp]
ram:0005328e  st.w r26,0xc[sp]
ram:00053292  st.w r27,0x8[sp]
ram:00053296  st.w r28,0x4[sp]
ram:0005329a  st.w r29,0x0[sp]
ram:0005329e  mov r7,r27
ram:000532a0  zxb r27
ram:000532a2  mov r8,r24
ram:000532a4  mov r9,r25
ram:000532a6  zxh r25
ram:000532a8  mov 0x0,r28
ram:000532aa  br 0x00053396
ram:000532ac  LAB_ram_000532ac: mov r28,r17
ram:000532ae  add r24,r17
ram:000532b0  ld.bu 0x0[r17],r29
ram:000532b4  addi -0x36,r29,r16
ram:000532b8  addi -0x4a,r16,r0
ram:000532bc  bnc 0x000532ce
ram:000532be  addi -0x80,r29,r0
ram:000532c2  bnc 0x000532ea
ram:000532c4  addi -0x80,r29,r13
ram:000532c8  addi -0x35,r13,r0
ram:000532cc  ble 0x000532ea
ram:000532ce  LAB_ram_000532ce: jarl 0x0003c54a,lp
ram:000532d2  mov r10,r6
ram:000532d4  mov 0x2,r7
ram:000532d6  jarl 0x0002ea64,lp
ram:000532da  mov r29,r7
ram:000532dc  mov 0xcf1cc,r6
ram:000532e2  jarl 0x0002eac0,lp
ram:000532e6  mov 0x0,r10
ram:000532e8  br 0x0005339c
ram:000532ea  LAB_ram_000532ea: mov r27,r7
ram:000532ec  mov r29,r8
ram:000532ee  mov 0x10255b4,r6
ram:000532f4  jarl 0x00053006,lp
ram:000532f8  mov r10,r26
ram:000532fa  cmp r0,r26
ram:000532fc  bne 0x0005331c
ram:000532fe  jarl 0x0003c54a,lp
ram:00053302  mov r10,r6
ram:00053304  mov 0x2,r7
ram:00053306  jarl 0x0002ea64,lp
ram:0005330a  mov r29,r7
ram:0005330c  mov r27,r8
ram:0005330e  mov 0xcf198,r6
ram:00053314  jarl 0x0002eac0,lp
ram:00053318  mov 0x0,r10
ram:0005331a  br 0x0005339c
ram:0005331c  LAB_ram_0005331c: ld.w 0xc[r26],r10
ram:00053320  ld.h 0x8[r10],r14
ram:00053324  ld.w 0xc[r10],r13
ram:00053328  mov 0x53334,lp
ram:0005332e  mov r14,r6
ram:00053330  add r26,r6
ram:00053332  jmp [r13]
ram:00053334  st.h r0,0x0[r10]
ram:00053338  st.b r0,0x1[r26]
ram:0005333c  st.b r0,0x8[r26]
ram:00053340  andi 0x80,r29,r12
ram:00053344  be 0x0005336c
ram:00053346  jarl 0x00050760,lp
ram:0005334a  ld.w 0x0[r10],r14
ram:0005334e  ld.h 0x30[r14],r13
ram:00053352  mov r29,r11
ram:00053354  mov r27,r12
ram:00053356  mov r13,r6
ram:00053358  add r10,r6
ram:0005335a  ld.w 0x34[r14],r10
ram:0005335e  mov 0x5336a,lp
ram:00053364  mov r11,r8
ram:00053366  mov r12,r7
ram:00053368  jmp [r10]
ram:0005336a  br 0x00053392
ram:0005336c  LAB_ram_0005336c: jarl 0x00050760,lp
ram:00053370  mov r10,r11
ram:00053372  ld.w 0x0[r11],r10
ram:00053376  mov r27,r15
ram:00053378  mov r15,r7
ram:0005337a  ld.h 0x10[r10],r16
ram:0005337e  ld.w 0x14[r10],r13
ram:00053382  mov 0x53392,lp
ram:00053388  mov r29,r14
ram:0005338a  mov r16,r6
ram:0005338c  add r11,r6
ram:0005338e  mov r14,r8
ram:00053390  jmp [r13]
ram:00053392  LAB_ram_00053392: add 0x1,r28
ram:00053394  zxh r28
ram:00053396  LAB_ram_00053396: cmp r25,r28
ram:00053398  bc 0x000532ac
ram:0005339a  mov 0x1,r10
ram:0005339c  LAB_ram_0005339c: ld.w 0x14[sp],r24
ram:000533a0  ld.w 0x10[sp],r25
ram:000533a4  ld.w 0xc[sp],r26
ram:000533a8  ld.w 0x8[sp],r27
ram:000533ac  ld.w 0x4[sp],r28
ram:000533b0  ld.w 0x0[sp],r29
ram:000533b4  ld.w 0x18[sp],lp
ram:000533b8  addi 0x1c,sp,sp
ram:000533bc  jmp [lp]
*/
