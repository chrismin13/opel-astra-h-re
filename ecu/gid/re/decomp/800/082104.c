// FUN_ram_00082104 @ ram:00082104  (762 bytes)

void FUN_ram_00082104(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar2 = FUN_ram_00070e28(param_1);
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
          *(uint *)(param_1 + 0x4bc) = DAT_ram_01044de0;
          *(undefined4 *)(param_1 + 0x4b8) = 1;
        }
      }
      else if (*(int *)(param_1 + 0x4bc) + 1000U <= DAT_ram_01044de0) {
        iVar2 = FUN_ram_00081aa0(param_1);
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
      iVar2 = FUN_ram_00082080(param_1);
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
          uVar4 = FUN_ram_0008250e(param_1);
          uVar5 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x4ac));
          uVar5 = FUN_ram_000bf688(*(undefined4 *)(param_1 + 0x47c),uVar5);
          iVar2 = FUN_ram_000bf890(uVar4,uVar5);
          if (iVar2 < 0) {
            uVar5 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x4ac));
            uVar5 = FUN_ram_000bf684(*(undefined4 *)(param_1 + 0x47c),uVar5);
            iVar2 = FUN_ram_000bf890(uVar4,uVar5);
            if ((0 < iVar2) &&
               (iVar2 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x47c),0), iVar2 != 0)) {
              *(undefined4 *)(param_1 + 0x4b8) = 5;
              FUN_ram_000710d4(param_1,2);
              goto LAB_ram_00082374;
            }
          }
          *(undefined4 *)(param_1 + 0x4b8) = 3;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
      }
    }
    else if (uVar3 == 3) {
      iVar2 = FUN_ram_00082080(param_1);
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
          uVar4 = FUN_ram_0008250e(param_1);
          *(undefined4 *)(param_1 + 0x480) = uVar4;
          *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
          FUN_ram_00082caa(param_1);
          *(undefined4 *)(param_1 + 0x4b8) = 5;
          CRange_calc_range(param_1);
          FUN_ram_000710d4(param_1,2);
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
      }
    }
    else if (uVar3 == 4) {
      iVar2 = FUN_ram_00082080(param_1);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x4bc) = DAT_ram_01044de0;
        *(undefined4 *)(param_1 + 0x4b8) = 1;
      }
    }
    else {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("Unknown AutoRefillState: %d",*(undefined4 *)(param_1 + 0x4b8));
    }
  }
LAB_ram_00082374:
  FUN_ram_0002ed1a(0xf,8);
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
ram:00082104  add -0xc,sp
ram:00082106  st.w lp,0x8[sp]
ram:0008210a  st.w r28,0x4[sp]
ram:0008210e  st.w r29,0x0[sp]
ram:00082112  mov r6,r29
ram:00082114  mov r29,r6
ram:00082116  jarl 0x00070e28,lp
ram:0008211a  cmp 0x1,r10
ram:0008211c  bne 0x00082134
ram:0008211e  mov 0x1,r17
ram:00082120  st.w r17,0x4b4[r29]
ram:00082124  st.w r0,0x4b8[r29]
ram:00082128  st.b r0,0x557[r29]
ram:0008212c  st.b r0,0x556[r29]
ram:00082130  jr 0x00082374
ram:00082134  LAB_ram_00082134: ld.w 0x4b8[r29],r10
ram:00082138  cmp 0x2,r10
ram:0008213a  bnc 0x00082142
ram:0008213c  cmp 0x1,r10
ram:0008213e  bnc 0x0008217e
ram:00082140  br 0x00082158
ram:00082142  LAB_ram_00082142: cmp 0x3,r10
ram:00082144  bc 0x000821de
ram:00082146  bne 0x0008214c
ram:00082148  jr 0x000822ba
ram:0008214c  LAB_ram_0008214c: cmp 0x4,r10
ram:0008214e  bne 0x00082154
ram:00082150  jr 0x00082340
ram:00082154  LAB_ram_00082154: jr 0x0008235e
ram:00082158  LAB_ram_00082158: ld.w 0x4b4[r29],r16
ram:0008215c  cmp 0x1,r16
ram:0008215e  be 0x00082164
ram:00082160  jr 0x00082374
ram:00082164  LAB_ram_00082164: st.w r0,0x4b4[r29]
ram:00082168  movhi 0x104,r0,r15
ram:0008216c  ld.w 0x4de0[r15],r15
ram:00082170  st.w r15,0x4bc[r29]
ram:00082174  mov 0x1,r14
ram:00082176  st.w r14,0x4b8[r29]
ram:0008217a  jr 0x00082374
ram:0008217e  LAB_ram_0008217e: ld.w 0x4bc[r29],r13
ram:00082182  addi 0x3e8,r13,r13
ram:00082186  movhi 0x104,r0,r12
ram:0008218a  ld.w 0x4de0[r12],r12
ram:0008218e  cmp r12,r13
ram:00082190  bnh 0x00082196
ram:00082192  jr 0x00082374
ram:00082196  LAB_ram_00082196: mov r29,r6
ram:00082198  jarl 0x00081aa0,lp
ram:0008219c  cmp r0,r10
ram:0008219e  be 0x000821ac
ram:000821a0  mov 0x3,r11
ram:000821a2  st.w r11,0x4b8[r29]
ram:000821a6  st.b r0,0x470[r29]
ram:000821aa  br 0x000821b6
ram:000821ac  LAB_ram_000821ac: mov 0x2,r10
ram:000821ae  st.w r10,0x4b8[r29]
ram:000821b2  st.b r0,0x470[r29]
ram:000821b6  LAB_ram_000821b6: ld.bu 0x470[r29],r10
ram:000821ba  mov r10,r11
ram:000821bc  zxb r11
ram:000821be  add 0x1,r10
ram:000821c0  st.b r10,0x470[r29]
ram:000821c4  mov r11,r10
ram:000821c6  shl 0x2,r10
ram:000821c8  movea 0x74,r29,r11
ram:000821cc  mov r10,r28
ram:000821ce  add r11,r28
ram:000821d0  mov r29,r6
ram:000821d2  jarl 0x00081daa,lp
ram:000821d6  st.w r10,0x0[r28]
ram:000821da  jr 0x00082374
ram:000821de  LAB_ram_000821de: mov r29,r6
ram:000821e0  jarl 0x00082080,lp
ram:000821e4  cmp r0,r10
ram:000821e6  be 0x000822a0
ram:000821e8  ld.bu 0x470[r29],r10
ram:000821ec  mov r10,r11
ram:000821ee  zxb r11
ram:000821f0  add 0x1,r10
ram:000821f2  st.b r10,0x470[r29]
ram:000821f6  mov r11,r10
ram:000821f8  shl 0x2,r10
ram:000821fa  movea 0x74,r29,r11
ram:000821fe  mov r10,r28
ram:00082200  add r11,r28
ram:00082202  mov r29,r6
ram:00082204  jarl 0x00081daa,lp
ram:00082208  st.w r10,0x0[r28]
ram:0008220c  ld.bu 0x470[r29],r17
ram:00082210  ld.bu 0x4a8[r29],r16
ram:00082214  cmp r16,r17
ram:00082216  bnc 0x0008221c
ram:00082218  jr 0x00082374
ram:0008221c  LAB_ram_0008221c: mov r29,r6
ram:0008221e  jarl 0x0008250e,lp
ram:00082222  mov r10,r11
ram:00082224  mov r11,r28
ram:00082226  ld.w 0x4ac[r29],r11
ram:0008222a  mov r11,r6
ram:0008222c  jarl 0x000be9d0,lp
ram:00082230  mov r10,r11
ram:00082232  ld.w 0x47c[r29],r12
ram:00082236  mov r11,r7
ram:00082238  mov r12,r6
ram:0008223a  jarl 0x000bf688,lp
ram:0008223e  mov r10,r11
ram:00082240  mov r11,r7
ram:00082242  mov r28,r6
ram:00082244  jarl 0x000bf890,lp
ram:00082248  mov r10,r11
ram:0008224a  cmp r0,r11
ram:0008224c  bge 0x00082284
ram:0008224e  ld.w 0x4ac[r29],r11
ram:00082252  mov r11,r6
ram:00082254  jarl 0x000be9d0,lp
ram:00082258  mov r10,r11
ram:0008225a  ld.w 0x47c[r29],r12
ram:0008225e  mov r11,r7
ram:00082260  mov r12,r6
ram:00082262  jarl 0x000bf684,lp
ram:00082266  mov r10,r7
ram:00082268  mov r28,r6
ram:0008226a  jarl 0x000bf890,lp
ram:0008226e  cmp r0,r10
ram:00082270  ble 0x00082284
ram:00082272  mov 0x0,r10
ram:00082274  ld.w 0x47c[r29],r11
ram:00082278  mov r10,r7
ram:0008227a  mov r11,r6
ram:0008227c  jarl 0x000bf890,lp
ram:00082280  cmp r0,r10
ram:00082282  bne 0x00082290
ram:00082284  LAB_ram_00082284: mov 0x3,r15
ram:00082286  st.w r15,0x4b8[r29]
ram:0008228a  st.b r0,0x470[r29]
ram:0008228e  br 0x00082374
ram:00082290  LAB_ram_00082290: mov 0x5,r14
ram:00082292  st.w r14,0x4b8[r29]
ram:00082296  mov r29,r6
ram:00082298  mov 0x2,r7
ram:0008229a  jarl 0x000710d4,lp
ram:0008229e  br 0x00082374
ram:000822a0  LAB_ram_000822a0: ld.bu 0x557[r29],r10
ram:000822a4  add 0x1,r10
ram:000822a6  zxb r10
ram:000822a8  st.b r10,0x557[r29]
ram:000822ac  mov r10,r13
ram:000822ae  cmp 0x2,r13
ram:000822b0  bnh 0x00082374
ram:000822b2  mov 0x4,r12
ram:000822b4  st.w r12,0x4b8[r29]
ram:000822b8  br 0x00082374
ram:000822ba  LAB_ram_000822ba: mov r29,r6
ram:000822bc  jarl 0x00082080,lp
ram:000822c0  cmp r0,r10
ram:000822c2  be 0x00082326
ram:000822c4  ld.bu 0x470[r29],r10
ram:000822c8  mov r10,r11
ram:000822ca  zxb r11
ram:000822cc  add 0x1,r10
ram:000822ce  st.b r10,0x470[r29]
ram:000822d2  mov r11,r10
ram:000822d4  shl 0x2,r10
ram:000822d6  movea 0x74,r29,r11
ram:000822da  mov r10,r28
ram:000822dc  add r11,r28
ram:000822de  mov r29,r6
ram:000822e0  jarl 0x00081daa,lp
ram:000822e4  st.w r10,0x0[r28]
ram:000822e8  ld.bu 0x470[r29],r11
ram:000822ec  ld.bu 0x4a9[r29],r10
ram:000822f0  cmp r10,r11
ram:000822f2  bc 0x00082374
ram:000822f4  mov r29,r6
ram:000822f6  jarl 0x0008250e,lp
ram:000822fa  st.w r10,0x480[r29]
ram:000822fe  ld.w 0x480[r29],r17
ram:00082302  st.w r17,0x47c[r29]
ram:00082306  mov r29,r6
ram:00082308  jarl 0x00082caa,lp
ram:0008230c  mov 0x5,r16
ram:0008230e  st.w r16,0x4b8[r29]
ram:00082312  mov r29,r6
ram:00082314  jarl 0x000810ac,lp
ram:00082318  mov r29,r6
ram:0008231a  mov 0x2,r7
ram:0008231c  jarl 0x000710d4,lp
ram:00082320  st.b r0,0x470[r29]
ram:00082324  br 0x00082374
ram:00082326  LAB_ram_00082326: ld.bu 0x556[r29],r10
ram:0008232a  add 0x1,r10
ram:0008232c  zxb r10
ram:0008232e  st.b r10,0x556[r29]
ram:00082332  mov r10,r15
ram:00082334  cmp 0x2,r15
ram:00082336  bnh 0x00082374
ram:00082338  mov 0x4,r14
ram:0008233a  st.w r14,0x4b8[r29]
ram:0008233e  br 0x00082374
ram:00082340  LAB_ram_00082340: mov r29,r6
ram:00082342  jarl 0x00082080,lp
ram:00082346  cmp r0,r10
ram:00082348  be 0x00082374
ram:0008234a  movhi 0x104,r0,r13
ram:0008234e  ld.w 0x4de0[r13],r13
ram:00082352  st.w r13,0x4bc[r29]
ram:00082356  mov 0x1,r12
ram:00082358  st.w r12,0x4b8[r29]
ram:0008235c  br 0x00082374
ram:0008235e  LAB_ram_0008235e: mov 0xf,r6
ram:00082360  mov 0x1,r7
ram:00082362  jarl 0x0002ed1a,lp
ram:00082366  ld.w 0x4b8[r29],r7
ram:0008236a  mov 0xd66b4,r6
ram:00082370  jarl 0x0002ed62,lp
ram:00082374  LAB_ram_00082374: mov 0xf,r6
ram:00082376  mov 0x8,r7
ram:00082378  jarl 0x0002ed1a,lp
ram:0008237c  ld.w 0x4b8[r29],r11
ram:00082380  cmp r0,r11
ram:00082382  bne 0x0008238c
ram:00082384  mov 0xd66a4,r10
ram:0008238a  br 0x000823e2
ram:0008238c  LAB_ram_0008238c: ld.w 0x4b8[r29],r10
ram:00082390  cmp 0x1,r10
ram:00082392  bne 0x0008239c
ram:00082394  mov 0xd66d0,r10
ram:0008239a  br 0x000823e2
ram:0008239c  LAB_ram_0008239c: ld.w 0x4b8[r29],r17
ram:000823a0  cmp 0x2,r17
ram:000823a2  bne 0x000823ac
ram:000823a4  mov 0xd6718,r10
ram:000823aa  br 0x000823e2
ram:000823ac  LAB_ram_000823ac: ld.w 0x4b8[r29],r16
ram:000823b0  cmp 0x3,r16
ram:000823b2  bne 0x000823bc
ram:000823b4  mov 0xd6740,r10
ram:000823ba  br 0x000823e2
ram:000823bc  LAB_ram_000823bc: ld.w 0x4b8[r29],r15
ram:000823c0  cmp 0x4,r15
ram:000823c2  bne 0x000823cc
ram:000823c4  mov 0xd66e4,r10
ram:000823ca  br 0x000823e2
ram:000823cc  LAB_ram_000823cc: ld.w 0x4b8[r29],r14
ram:000823d0  cmp 0x5,r14
ram:000823d2  bne 0x000823dc
ram:000823d4  mov 0xd66ac,r10
ram:000823da  br 0x000823e2
ram:000823dc  LAB_ram_000823dc: mov 0xd6768,r10
ram:000823e2  LAB_ram_000823e2: mov r10,r7
ram:000823e4  mov 0xd6700,r6
ram:000823ea  jarl 0x0002ed62,lp
ram:000823ee  ld.w 0x8[sp],lp
ram:000823f2  ld.w 0x0[sp],r29
ram:000823f6  ld.w 0x4[sp],r28
ram:000823fa  add 0xc,sp
ram:000823fc  jmp [lp]
*/
