// FUN_ram_000825a6 @ ram:000825a6  (762 bytes)

void FUN_ram_000825a6(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar2 = FUN_ram_00070ee4(param_1);
  if (iVar2 == 1) {
    *(undefined4 *)(param_1 + 0x4b4) = 1;
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    *(undefined1 *)(param_1 + 0x557) = 0;
    *(undefined1 *)(param_1 + 0x556) = 0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x4b8);
    if (uVar3 < 2) {
      if (uVar3 == 0) {
        if (*(int *)(param_1 + 0x4b4) == 1) {
          *(undefined4 *)(param_1 + 0x4b4) = 0;
          *(uint *)(param_1 + 0x4bc) = DAT_ram_01045708;
          *(undefined4 *)(param_1 + 0x4b8) = 1;
        }
      }
      else if (*(int *)(param_1 + 0x4bc) + 1000U <= DAT_ram_01045708) {
        iVar2 = FUN_ram_00081f42(param_1);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x4b8) = 2;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x4b8) = 3;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
        bVar1 = *(byte *)(param_1 + 0x470);
        *(byte *)(param_1 + 0x470) = bVar1 + 1;
        uVar4 = CRange_calc_tank_content(param_1);
        *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x74) = uVar4;
      }
    }
    else if (uVar3 < 3) {
      iVar2 = FUN_ram_00082522(param_1);
      if (iVar2 == 0) {
        bVar1 = *(char *)(param_1 + 0x557) + 1;
        *(byte *)(param_1 + 0x557) = bVar1;
        if (2 < bVar1) {
          *(undefined4 *)(param_1 + 0x4b8) = 4;
        }
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x470);
        *(byte *)(param_1 + 0x470) = bVar1 + 1;
        uVar4 = CRange_calc_tank_content(param_1);
        *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x74) = uVar4;
        if (*(byte *)(param_1 + 0x4a8) <= *(byte *)(param_1 + 0x470)) {
          uVar4 = FUN_ram_000829b0(param_1);
          uVar5 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x4ac));
          uVar5 = FUN_ram_000c0548(*(undefined4 *)(param_1 + 0x47c),uVar5);
          iVar2 = FUN_ram_000c0750(uVar4,uVar5);
          if (iVar2 < 0) {
            uVar5 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x4ac));
            uVar5 = FUN_ram_000c0544(*(undefined4 *)(param_1 + 0x47c),uVar5);
            iVar2 = FUN_ram_000c0750(uVar4,uVar5);
            if ((0 < iVar2) &&
               (iVar2 = FUN_ram_000c0750(*(undefined4 *)(param_1 + 0x47c),0), iVar2 != 0)) {
              *(undefined4 *)(param_1 + 0x4b8) = 5;
              FUN_ram_00071190(param_1,2);
              goto LAB_ram_00082816;
            }
          }
          *(undefined4 *)(param_1 + 0x4b8) = 3;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
      }
    }
    else if (uVar3 == 3) {
      iVar2 = FUN_ram_00082522(param_1);
      if (iVar2 == 0) {
        bVar1 = *(char *)(param_1 + 0x556) + 1;
        *(byte *)(param_1 + 0x556) = bVar1;
        if (2 < bVar1) {
          *(undefined4 *)(param_1 + 0x4b8) = 4;
        }
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x470);
        *(byte *)(param_1 + 0x470) = bVar1 + 1;
        uVar4 = CRange_calc_tank_content(param_1);
        *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x74) = uVar4;
        if (*(byte *)(param_1 + 0x4a9) <= *(byte *)(param_1 + 0x470)) {
          uVar4 = FUN_ram_000829b0(param_1);
          *(undefined4 *)(param_1 + 0x480) = uVar4;
          *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
          FUN_ram_0008314c(param_1);
          *(undefined4 *)(param_1 + 0x4b8) = 5;
          CRange_calc_range(param_1);
          FUN_ram_00071190(param_1,2);
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
      }
    }
    else if (uVar3 == 4) {
      iVar2 = FUN_ram_00082522(param_1);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x4bc) = DAT_ram_01045708;
        *(undefined4 *)(param_1 + 0x4b8) = 1;
      }
    }
    else {
      FUN_ram_0002ea78(0xf,1);
      log_printf("Unknown AutoRefillState: %d",*(undefined4 *)(param_1 + 0x4b8));
    }
  }
LAB_ram_00082816:
  FUN_ram_0002ea78(0xf,8);
  if (*(int *)(param_1 + 0x4b8) == 0) {
    pcVar6 = "NO_INIT";
  }
  else if (*(int *)(param_1 + 0x4b8) == 1) {
    pcVar6 = "DEAD_TIME_EXPIRED";
  }
  else if (*(int *)(param_1 + 0x4b8) == 2) {
    pcVar6 = "CALCULATING_DEBOUNCED_TANK_CONTENT_X";
  }
  else if (*(int *)(param_1 + 0x4b8) == 3) {
    pcVar6 = "CALCULATING_DEBOUNCED_TANK_CONTENT_Y";
  }
  else if (*(int *)(param_1 + 0x4b8) == 4) {
    pcVar6 = "REFILL_RECOGNITION_FAILED";
  }
  else if (*(int *)(param_1 + 0x4b8) == 5) {
    pcVar6 = "DONE";
  }
  else {
    pcVar6 = "UNKOWN STATE";
  }
  log_printf("Auto Refill state = %s",pcVar6);
  return;
}


/* ---- disassembly ----
ram:000825a6  add -0xc,sp
ram:000825a8  st.w lp,0x8[sp]
ram:000825ac  st.w r28,0x4[sp]
ram:000825b0  st.w r29,0x0[sp]
ram:000825b4  mov r6,r29
ram:000825b6  mov r29,r6
ram:000825b8  jarl 0x00070ee4,lp
ram:000825bc  cmp 0x1,r10
ram:000825be  bne 0x000825d6
ram:000825c0  mov 0x1,r17
ram:000825c2  st.w r17,0x4b4[r29]
ram:000825c6  st.w r0,0x4b8[r29]
ram:000825ca  st.b r0,0x557[r29]
ram:000825ce  st.b r0,0x556[r29]
ram:000825d2  jr 0x00082816
ram:000825d6  LAB_ram_000825d6: ld.w 0x4b8[r29],r10
ram:000825da  cmp 0x2,r10
ram:000825dc  bnc 0x000825e4
ram:000825de  cmp 0x1,r10
ram:000825e0  bnc 0x00082620
ram:000825e2  br 0x000825fa
ram:000825e4  LAB_ram_000825e4: cmp 0x3,r10
ram:000825e6  bc 0x00082680
ram:000825e8  bne 0x000825ee
ram:000825ea  jr 0x0008275c
ram:000825ee  LAB_ram_000825ee: cmp 0x4,r10
ram:000825f0  bne 0x000825f6
ram:000825f2  jr 0x000827e2
ram:000825f6  LAB_ram_000825f6: jr 0x00082800
ram:000825fa  LAB_ram_000825fa: ld.w 0x4b4[r29],r16
ram:000825fe  cmp 0x1,r16
ram:00082600  be 0x00082606
ram:00082602  jr 0x00082816
ram:00082606  LAB_ram_00082606: st.w r0,0x4b4[r29]
ram:0008260a  movhi 0x104,r0,r15
ram:0008260e  ld.w 0x5708[r15],r15
ram:00082612  st.w r15,0x4bc[r29]
ram:00082616  mov 0x1,r14
ram:00082618  st.w r14,0x4b8[r29]
ram:0008261c  jr 0x00082816
ram:00082620  LAB_ram_00082620: ld.w 0x4bc[r29],r13
ram:00082624  addi 0x3e8,r13,r13
ram:00082628  movhi 0x104,r0,r12
ram:0008262c  ld.w 0x5708[r12],r12
ram:00082630  cmp r12,r13
ram:00082632  bnh 0x00082638
ram:00082634  jr 0x00082816
ram:00082638  LAB_ram_00082638: mov r29,r6
ram:0008263a  jarl 0x00081f42,lp
ram:0008263e  cmp r0,r10
ram:00082640  be 0x0008264e
ram:00082642  mov 0x3,r11
ram:00082644  st.w r11,0x4b8[r29]
ram:00082648  st.b r0,0x470[r29]
ram:0008264c  br 0x00082658
ram:0008264e  LAB_ram_0008264e: mov 0x2,r10
ram:00082650  st.w r10,0x4b8[r29]
ram:00082654  st.b r0,0x470[r29]
ram:00082658  LAB_ram_00082658: ld.bu 0x470[r29],r10
ram:0008265c  mov r10,r11
ram:0008265e  zxb r11
ram:00082660  add 0x1,r10
ram:00082662  st.b r10,0x470[r29]
ram:00082666  mov r11,r10
ram:00082668  shl 0x2,r10
ram:0008266a  movea 0x74,r29,r11
ram:0008266e  mov r10,r28
ram:00082670  add r11,r28
ram:00082672  mov r29,r6
ram:00082674  jarl 0x0008224c,lp
ram:00082678  st.w r10,0x0[r28]
ram:0008267c  jr 0x00082816
ram:00082680  LAB_ram_00082680: mov r29,r6
ram:00082682  jarl 0x00082522,lp
ram:00082686  cmp r0,r10
ram:00082688  be 0x00082742
ram:0008268a  ld.bu 0x470[r29],r10
ram:0008268e  mov r10,r11
ram:00082690  zxb r11
ram:00082692  add 0x1,r10
ram:00082694  st.b r10,0x470[r29]
ram:00082698  mov r11,r10
ram:0008269a  shl 0x2,r10
ram:0008269c  movea 0x74,r29,r11
ram:000826a0  mov r10,r28
ram:000826a2  add r11,r28
ram:000826a4  mov r29,r6
ram:000826a6  jarl 0x0008224c,lp
ram:000826aa  st.w r10,0x0[r28]
ram:000826ae  ld.bu 0x470[r29],r17
ram:000826b2  ld.bu 0x4a8[r29],r16
ram:000826b6  cmp r16,r17
ram:000826b8  bnc 0x000826be
ram:000826ba  jr 0x00082816
ram:000826be  LAB_ram_000826be: mov r29,r6
ram:000826c0  jarl 0x000829b0,lp
ram:000826c4  mov r10,r11
ram:000826c6  mov r11,r28
ram:000826c8  ld.w 0x4ac[r29],r11
ram:000826cc  mov r11,r6
ram:000826ce  jarl 0x000bf890,lp
ram:000826d2  mov r10,r11
ram:000826d4  ld.w 0x47c[r29],r12
ram:000826d8  mov r11,r7
ram:000826da  mov r12,r6
ram:000826dc  jarl 0x000c0548,lp
ram:000826e0  mov r10,r11
ram:000826e2  mov r11,r7
ram:000826e4  mov r28,r6
ram:000826e6  jarl 0x000c0750,lp
ram:000826ea  mov r10,r11
ram:000826ec  cmp r0,r11
ram:000826ee  bge 0x00082726
ram:000826f0  ld.w 0x4ac[r29],r11
ram:000826f4  mov r11,r6
ram:000826f6  jarl 0x000bf890,lp
ram:000826fa  mov r10,r11
ram:000826fc  ld.w 0x47c[r29],r12
ram:00082700  mov r11,r7
ram:00082702  mov r12,r6
ram:00082704  jarl 0x000c0544,lp
ram:00082708  mov r10,r7
ram:0008270a  mov r28,r6
ram:0008270c  jarl 0x000c0750,lp
ram:00082710  cmp r0,r10
ram:00082712  ble 0x00082726
ram:00082714  mov 0x0,r10
ram:00082716  ld.w 0x47c[r29],r11
ram:0008271a  mov r10,r7
ram:0008271c  mov r11,r6
ram:0008271e  jarl 0x000c0750,lp
ram:00082722  cmp r0,r10
ram:00082724  bne 0x00082732
ram:00082726  LAB_ram_00082726: mov 0x3,r15
ram:00082728  st.w r15,0x4b8[r29]
ram:0008272c  st.b r0,0x470[r29]
ram:00082730  br 0x00082816
ram:00082732  LAB_ram_00082732: mov 0x5,r14
ram:00082734  st.w r14,0x4b8[r29]
ram:00082738  mov r29,r6
ram:0008273a  mov 0x2,r7
ram:0008273c  jarl 0x00071190,lp
ram:00082740  br 0x00082816
ram:00082742  LAB_ram_00082742: ld.bu 0x557[r29],r10
ram:00082746  add 0x1,r10
ram:00082748  zxb r10
ram:0008274a  st.b r10,0x557[r29]
ram:0008274e  mov r10,r13
ram:00082750  cmp 0x2,r13
ram:00082752  bnh 0x00082816
ram:00082754  mov 0x4,r12
ram:00082756  st.w r12,0x4b8[r29]
ram:0008275a  br 0x00082816
ram:0008275c  LAB_ram_0008275c: mov r29,r6
ram:0008275e  jarl 0x00082522,lp
ram:00082762  cmp r0,r10
ram:00082764  be 0x000827c8
ram:00082766  ld.bu 0x470[r29],r10
ram:0008276a  mov r10,r11
ram:0008276c  zxb r11
ram:0008276e  add 0x1,r10
ram:00082770  st.b r10,0x470[r29]
ram:00082774  mov r11,r10
ram:00082776  shl 0x2,r10
ram:00082778  movea 0x74,r29,r11
ram:0008277c  mov r10,r28
ram:0008277e  add r11,r28
ram:00082780  mov r29,r6
ram:00082782  jarl 0x0008224c,lp
ram:00082786  st.w r10,0x0[r28]
ram:0008278a  ld.bu 0x470[r29],r11
ram:0008278e  ld.bu 0x4a9[r29],r10
ram:00082792  cmp r10,r11
ram:00082794  bc 0x00082816
ram:00082796  mov r29,r6
ram:00082798  jarl 0x000829b0,lp
ram:0008279c  st.w r10,0x480[r29]
ram:000827a0  ld.w 0x480[r29],r17
ram:000827a4  st.w r17,0x47c[r29]
ram:000827a8  mov r29,r6
ram:000827aa  jarl 0x0008314c,lp
ram:000827ae  mov 0x5,r16
ram:000827b0  st.w r16,0x4b8[r29]
ram:000827b4  mov r29,r6
ram:000827b6  jarl 0x0008154e,lp
ram:000827ba  mov r29,r6
ram:000827bc  mov 0x2,r7
ram:000827be  jarl 0x00071190,lp
ram:000827c2  st.b r0,0x470[r29]
ram:000827c6  br 0x00082816
ram:000827c8  LAB_ram_000827c8: ld.bu 0x556[r29],r10
ram:000827cc  add 0x1,r10
ram:000827ce  zxb r10
ram:000827d0  st.b r10,0x556[r29]
ram:000827d4  mov r10,r15
ram:000827d6  cmp 0x2,r15
ram:000827d8  bnh 0x00082816
ram:000827da  mov 0x4,r14
ram:000827dc  st.w r14,0x4b8[r29]
ram:000827e0  br 0x00082816
ram:000827e2  LAB_ram_000827e2: mov r29,r6
ram:000827e4  jarl 0x00082522,lp
ram:000827e8  cmp r0,r10
ram:000827ea  be 0x00082816
ram:000827ec  movhi 0x104,r0,r13
ram:000827f0  ld.w 0x5708[r13],r13
ram:000827f4  st.w r13,0x4bc[r29]
ram:000827f8  mov 0x1,r12
ram:000827fa  st.w r12,0x4b8[r29]
ram:000827fe  br 0x00082816
ram:00082800  LAB_ram_00082800: mov 0xf,r6
ram:00082802  mov 0x1,r7
ram:00082804  jarl 0x0002ea78,lp
ram:00082808  ld.w 0x4b8[r29],r7
ram:0008280c  mov 0xd77f0,r6
ram:00082812  jarl 0x0002eac0,lp
ram:00082816  LAB_ram_00082816: mov 0xf,r6
ram:00082818  mov 0x8,r7
ram:0008281a  jarl 0x0002ea78,lp
ram:0008281e  ld.w 0x4b8[r29],r11
ram:00082822  cmp r0,r11
ram:00082824  bne 0x0008282e
ram:00082826  mov 0xd77e0,r10
ram:0008282c  br 0x00082884
ram:0008282e  LAB_ram_0008282e: ld.w 0x4b8[r29],r10
ram:00082832  cmp 0x1,r10
ram:00082834  bne 0x0008283e
ram:00082836  mov 0xd780c,r10
ram:0008283c  br 0x00082884
ram:0008283e  LAB_ram_0008283e: ld.w 0x4b8[r29],r17
ram:00082842  cmp 0x2,r17
ram:00082844  bne 0x0008284e
ram:00082846  mov 0xd7854,r10
ram:0008284c  br 0x00082884
ram:0008284e  LAB_ram_0008284e: ld.w 0x4b8[r29],r16
ram:00082852  cmp 0x3,r16
ram:00082854  bne 0x0008285e
ram:00082856  mov 0xd787c,r10
ram:0008285c  br 0x00082884
ram:0008285e  LAB_ram_0008285e: ld.w 0x4b8[r29],r15
ram:00082862  cmp 0x4,r15
ram:00082864  bne 0x0008286e
ram:00082866  mov 0xd7820,r10
ram:0008286c  br 0x00082884
ram:0008286e  LAB_ram_0008286e: ld.w 0x4b8[r29],r14
ram:00082872  cmp 0x5,r14
ram:00082874  bne 0x0008287e
ram:00082876  mov 0xd77e8,r10
ram:0008287c  br 0x00082884
ram:0008287e  LAB_ram_0008287e: mov 0xd78a4,r10
ram:00082884  LAB_ram_00082884: mov r10,r7
ram:00082886  mov 0xd783c,r6
ram:0008288c  jarl 0x0002eac0,lp
ram:00082890  ld.w 0x8[sp],lp
ram:00082894  ld.w 0x0[sp],r29
ram:00082898  ld.w 0x4[sp],r28
ram:0008289c  add 0xc,sp
ram:0008289e  jmp [lp]
*/
