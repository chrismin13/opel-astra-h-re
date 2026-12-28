// FUN_ram_00045442 @ ram:00045442  (372 bytes)

void FUN_ram_00045442(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_29;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined *puStack_1c;
  undefined2 uStack_18;
  undefined *puStack_14;
  undefined2 uStack_10;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar4 = FUN_ram_000452e2();
    FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
    log_printf("CGidBoardTempCalc not initialised!");
  }
  else {
    uVar2 = FUN_ram_000465c6(*(undefined4 *)(param_1 + 0x10));
    iVar4 = FUN_ram_00046954(*(undefined4 *)(param_1 + 0x10));
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x1a) = 1;
    }
    if (uVar2 - 1 < 2) {
      uVar3 = FUN_ram_000456cc(param_1);
      uVar1 = FUN_ram_0004576a(param_1,uVar3);
      *(undefined2 *)(param_1 + 0x14) = uVar1;
    }
    else if (uVar2 - 1 == 2) {
      *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_1 + 0x18);
    }
    else {
      iVar4 = FUN_ram_000452e2();
      FUN_ram_0002ed06(*(undefined4 *)(iVar4 + 4),1);
      log_printf("GidBoardTempCalc: Unknown state for AD value: %d",uVar2 & 0xff);
    }
    uVar1 = FUN_ram_00045a26(param_1,(int)*(short *)(param_1 + 0x14));
    uStack_10 = *(undefined2 *)(param_1 + 0x14);
    puStack_14 = &DAT_ram_000cb824;
    uVar3 = FUN_ram_000452e2();
    FUN_ram_000435e8(uVar3,&puStack_14);
    puStack_1c = &DAT_ram_000cb83c;
    uStack_18 = uVar1;
    uVar3 = FUN_ram_000452e2();
    FUN_ram_000435e8(uVar3,&puStack_1c);
    FUN_ram_000468a0(*(undefined4 *)(param_1 + 0x10),&uStack_29);
    puStack_28 = &DAT_ram_000cb7dc;
    uStack_24 = 2;
    puStack_20 = &uStack_29;
    uVar3 = FUN_ram_000452e2();
    FUN_ram_000435e8(uVar3,&puStack_28);
  }
  return;
}


/* ---- disassembly ----
ram:00045442  addi -0x2c,sp,sp
ram:00045446  st.w lp,0x28[sp]
ram:0004544a  st.w r28,0x24[sp]
ram:0004544e  st.w r29,0x20[sp]
ram:00045452  mov r6,r29
ram:00045454  ld.bu 0x50[r29],r17
ram:00045458  cmp r0,r17
ram:0004545a  bne 0x00045460
ram:0004545c  jr 0x0004558c
ram:00045460  LAB_ram_00045460: addi 0x10,r29,r16
ram:00045464  ld.w 0x0[r16],r6
ram:00045468  jarl 0x000465c6,lp
ram:0004546c  mov r10,r28
ram:0004546e  addi 0x10,r29,r15
ram:00045472  ld.w 0x0[r15],r6
ram:00045476  jarl 0x00046954,lp
ram:0004547a  cmp r0,r10
ram:0004547c  be 0x00045484
ram:0004547e  mov 0x1,r14
ram:00045480  st.b r14,0x1a[r29]
ram:00045484  LAB_ram_00045484: mov r28,r10
ram:00045486  add -0x1,r10
ram:00045488  cmp 0x2,r10
ram:0004548a  bc 0x00045490
ram:0004548c  be 0x000454a8
ram:0004548e  br 0x000454b6
ram:00045490  LAB_ram_00045490: mov r29,r6
ram:00045492  jarl 0x000456cc,lp
ram:00045496  addi 0x10,r29,r28
ram:0004549a  mov r29,r6
ram:0004549c  mov r10,r7
ram:0004549e  jarl 0x0004576a,lp
ram:000454a2  st.h r10,0x4[r28]
ram:000454a6  br 0x000454d6
ram:000454a8  LAB_ram_000454a8: addi 0x10,r29,r13
ram:000454ac  ld.h 0x18[r29],r12
ram:000454b0  st.h r12,0x4[r13]
ram:000454b4  br 0x000454d6
ram:000454b6  LAB_ram_000454b6: jarl 0x000452e2,lp
ram:000454ba  ld.w 0x4[r10],r6
ram:000454be  mov 0x1,r7
ram:000454c0  jarl 0x0002ed06,lp
ram:000454c4  mov r28,r11
ram:000454c6  zxb r11
ram:000454c8  mov r11,r10
ram:000454ca  mov r10,r7
ram:000454cc  mov 0xcb974,r6
ram:000454d2  jarl 0x0002ed62,lp
ram:000454d6  LAB_ram_000454d6: mov r29,r6
ram:000454d8  addi 0x10,r29,r17
ram:000454dc  ld.h 0x4[r17],r16
ram:000454e0  mov r16,r7
ram:000454e2  jarl 0x00045a26,lp
ram:000454e6  mov r10,r28
ram:000454e8  addi 0x10,r29,r15
ram:000454ec  ld.h 0x4[r15],r10
ram:000454f0  mov 0xcb7c4,r14
ram:000454f6  st.w r14,0x18[sp]
ram:000454fa  mov 0xcb824,r13
ram:00045500  st.w r13,0x18[sp]
ram:00045504  st.h r10,0x1c[sp]
ram:00045508  jarl 0x000452e2,lp
ram:0004550c  mov r10,r6
ram:0004550e  movea 0x18,sp,r7
ram:00045512  jarl 0x000435e8,lp
ram:00045516  mov 0xcb7c4,r12
ram:0004551c  st.w r12,0x10[sp]
ram:00045520  mov 0xcb83c,r11
ram:00045526  st.w r11,0x10[sp]
ram:0004552a  st.h r28,0x14[sp]
ram:0004552e  jarl 0x000452e2,lp
ram:00045532  mov r10,r6
ram:00045534  movea 0x10,sp,r7
ram:00045538  jarl 0x000435e8,lp
ram:0004553c  addi 0x10,r29,r10
ram:00045540  ld.w 0x0[r10],r6
ram:00045544  movea 0x3,sp,r7
ram:00045548  jarl 0x000468a0,lp
ram:0004554c  mov 0xcb7c4,r17
ram:00045552  st.w r17,0x4[sp]
ram:00045556  mov 0xcb7dc,r16
ram:0004555c  st.w r16,0x4[sp]
ram:00045560  mov 0x2,r15
ram:00045562  st.w r15,0x8[sp]
ram:00045566  movea 0x3,sp,r14
ram:0004556a  st.w r14,0xc[sp]
ram:0004556e  jarl 0x000452e2,lp
ram:00045572  mov r10,r6
ram:00045574  movea 0x4,sp,r7
ram:00045578  jarl 0x000435e8,lp
ram:0004557c  mov 0xcb7dc,r13
ram:00045582  st.w r13,0x4[sp]
ram:00045586  st.w r0,0xc[sp]
ram:0004558a  br 0x000455a4
ram:0004558c  LAB_ram_0004558c: jarl 0x000452e2,lp
ram:00045590  ld.w 0x4[r10],r6
ram:00045594  mov 0x1,r7
ram:00045596  jarl 0x0002ed06,lp
ram:0004559a  mov 0xcb9a8,r6
ram:000455a0  jarl 0x0002ed62,lp
ram:000455a4  LAB_ram_000455a4: ld.w 0x28[sp],lp
ram:000455a8  ld.w 0x20[sp],r29
ram:000455ac  ld.w 0x24[sp],r28
ram:000455b0  addi 0x2c,sp,sp
ram:000455b4  jmp [lp]
*/
