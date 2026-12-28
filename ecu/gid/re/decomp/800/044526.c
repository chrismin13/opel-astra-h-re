// dpid_15_heater @ ram:00044526  (506 bytes)

/* DPID 15 builder */

void dpid_15_heater(undefined1 *param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  short sStack_1a;
  
  iVar7 = 0;
  uVar8 = 2;
  iVar3 = FUN_ram_000428d4();
  if (*(char *)(iVar3 + 0x50) == '\0') {
    iVar3 = FUN_ram_00042984();
    sStack_1a = *(short *)(iVar3 + 0x12e);
  }
  else {
    uVar4 = FUN_ram_00042984();
    sStack_1a = FUN_ram_00043d7e(uVar4);
  }
  iVar6 = (int)sStack_1a;
  uVar4 = FUN_ram_00042984();
  iVar3 = FUN_ram_00043d7e(uVar4);
  uVar5 = iVar6 - iVar3 >> 0x1f;
  uVar5 = ((iVar6 - iVar3 ^ uVar5) - uVar5) * 10 & 0xffff;
  FUN_ram_000441b0(&sStack_1a);
  iVar3 = FUN_ram_00042984();
  if (*(char *)(iVar3 + 0xb4) != '\0') {
    uVar4 = FUN_ram_00042984();
    iVar7 = FUN_ram_00043db4(uVar4);
  }
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00042960(&DAT_ram_01045474);
  }
  cVar1 = DAT_ram_0104548a;
  if (DAT_ram_01045470 == 0) {
    DAT_ram_01045470 = 1;
    FUN_ram_00042960(&DAT_ram_01045474);
  }
  if (DAT_ram_0104548c < 3) {
    if (DAT_ram_0104548c != 0) {
      if (DAT_ram_0104548c == 1) {
        uVar8 = 0;
      }
      else {
        uVar8 = 1;
      }
      goto LAB_ram_0004465e;
    }
  }
  else if (3 < DAT_ram_0104548c) {
    if (DAT_ram_0104548c == 4) {
      uVar8 = 3;
      goto LAB_ram_0004465e;
    }
    if (DAT_ram_0104548c != 5) {
      iVar3 = FUN_ram_00042984();
      FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),2);
      log_printf("Unknown heating phase when compiling DPID 15");
      goto LAB_ram_0004465e;
    }
  }
  uVar8 = 2;
LAB_ram_0004465e:
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = (char)uVar5;
  param_1[3] = (char)(uVar5 >> 8);
  param_1[4] = (char)sStack_1a;
  param_1[5] = (char)((ushort)sStack_1a >> 8);
  param_1[6] = uVar8;
  if (iVar7 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x40;
  }
  param_1[6] = param_1[6] | bVar2;
  if (cVar1 == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = 0x80;
  }
  param_1[6] = param_1[6] | bVar2;
  return;
}


/* ---- disassembly ----
ram:00044526  addi -0x1c,sp,sp
ram:0004452a  st.w lp,0x18[sp]
ram:0004452e  st.w r25,0x14[sp]
ram:00044532  st.w r26,0x10[sp]
ram:00044536  st.w r27,0xc[sp]
ram:0004453a  st.w r28,0x8[sp]
ram:0004453e  st.w r29,0x4[sp]
ram:00044542  mov r6,r29
ram:00044544  mov 0x0,r27
ram:00044546  mov 0x2,r28
ram:00044548  jarl 0x000428d4,lp
ram:0004454c  ld.bu 0x50[r10],r17
ram:00044550  cmp r0,r17
ram:00044552  be 0x00044564
ram:00044554  jarl 0x00042984,lp
ram:00044558  mov r10,r6
ram:0004455a  jarl 0x00043d7e,lp
ram:0004455e  st.h r10,0x2[sp]
ram:00044562  br 0x0004457e
ram:00044564  LAB_ram_00044564: jarl 0x00042984,lp
ram:00044568  movea 0x128,r10,r15
ram:0004456c  addi 0x6,r15,r16
ram:00044570  ld.h 0x0[r16],r14
ram:00044574  mov r14,r13
ram:00044576  sxh r13
ram:00044578  mov r13,r10
ram:0004457a  st.h r10,0x2[sp]
ram:0004457e  LAB_ram_0004457e: ld.h 0x2[sp],r26
ram:00044582  jarl 0x00042984,lp
ram:00044586  mov r10,r6
ram:00044588  jarl 0x00043d7e,lp
ram:0004458c  mov r10,r11
ram:0004458e  mov r26,r10
ram:00044590  sub r11,r10
ram:00044592  mov r10,r11
ram:00044594  sar 0x1f,r11
ram:00044596  mov r10,r12
ram:00044598  xor r11,r12
ram:0004459a  sub r11,r12
ram:0004459c  mov r12,r16
ram:0004459e  mulu 0xa,r16,r0
ram:000445a2  mov r16,r10
ram:000445a4  mov r10,r15
ram:000445a6  zxh r15
ram:000445a8  mov r15,r26
ram:000445aa  movea 0x2,sp,r6
ram:000445ae  jarl 0x000441b0,lp
ram:000445b2  jarl 0x00042984,lp
ram:000445b6  ld.bu 0xb4[r10],r10
ram:000445ba  cmp r0,r10
ram:000445bc  be 0x000445ca
ram:000445be  jarl 0x00042984,lp
ram:000445c2  mov r10,r6
ram:000445c4  jarl 0x00043db4,lp
ram:000445c8  mov r10,r27
ram:000445ca  LAB_ram_000445ca: movhi 0x104,r0,r14
ram:000445ce  ld.w 0x5470[r14],r14
ram:000445d2  cmp r0,r14
ram:000445d4  bne 0x000445ea
ram:000445d6  mov 0x1,r13
ram:000445d8  movhi 0x104,r0,r1
ram:000445dc  st.w r13,0x5470[r1]
ram:000445e0  mov 0x1045474,r6
ram:000445e6  jarl 0x00042960,lp
ram:000445ea  LAB_ram_000445ea: mov 0x1045474,r10
ram:000445f0  ld.bu 0x16[r10],r25
ram:000445f4  movhi 0x104,r0,r12
ram:000445f8  ld.w 0x5470[r12],r12
ram:000445fc  cmp r0,r12
ram:000445fe  bne 0x00044614
ram:00044600  mov 0x1,r11
ram:00044602  movhi 0x104,r0,r1
ram:00044606  st.w r11,0x5470[r1]
ram:0004460a  mov 0x1045474,r6
ram:00044610  jarl 0x00042960,lp
ram:00044614  LAB_ram_00044614: mov 0x1045474,r10
ram:0004461a  ld.w 0x18[r10],r10
ram:0004461e  cmp 0x3,r10
ram:00044620  bnc 0x0004462a
ram:00044622  cmp 0x1,r10
ram:00044624  bc 0x0004463e
ram:00044626  bne 0x0004463a
ram:00044628  br 0x00044636
ram:0004462a  LAB_ram_0004462a: cmp 0x4,r10
ram:0004462c  bc 0x0004463e
ram:0004462e  be 0x00044642
ram:00044630  cmp 0x5,r10
ram:00044632  be 0x0004463e
ram:00044634  br 0x00044646
ram:00044636  LAB_ram_00044636: mov 0x0,r28
ram:00044638  br 0x0004465e
ram:0004463a  LAB_ram_0004463a: mov 0x1,r28
ram:0004463c  br 0x0004465e
ram:0004463e  LAB_ram_0004463e: mov 0x2,r28
ram:00044640  br 0x0004465e
ram:00044642  LAB_ram_00044642: mov 0x3,r28
ram:00044644  br 0x0004465e
ram:00044646  LAB_ram_00044646: jarl 0x00042984,lp
ram:0004464a  ld.w 0x4[r10],r6
ram:0004464e  mov 0x2,r7
ram:00044650  jarl 0x0002ed06,lp
ram:00044654  mov 0xcb640,r6
ram:0004465a  jarl 0x0002ed62,lp
ram:0004465e  LAB_ram_0004465e: st.b r0,0x0[r29]
ram:00044662  addi 0x1,r29,r10
ram:00044666  st.b r0,0x0[r10]
ram:0004466a  addi 0x2,r29,r17
ram:0004466e  mov r26,r16
ram:00044670  andi 0xff,r16,r15
ram:00044674  mov r15,r14
ram:00044676  zxb r14
ram:00044678  st.b r14,0x0[r17]
ram:0004467c  addi 0x3,r29,r13
ram:00044680  mov r26,r12
ram:00044682  mov r12,r11
ram:00044684  sar 0x8,r11
ram:00044686  andi 0xff,r11,r10
ram:0004468a  mov r10,r17
ram:0004468c  zxb r17
ram:0004468e  st.b r17,0x0[r13]
ram:00044692  addi 0x4,r29,r16
ram:00044696  ld.h 0x2[sp],r15
ram:0004469a  andi 0xff,r15,r14
ram:0004469e  mov r14,r13
ram:000446a0  zxb r13
ram:000446a2  st.b r13,0x0[r16]
ram:000446a6  addi 0x5,r29,r12
ram:000446aa  ld.h 0x2[sp],r11
ram:000446ae  mov r11,r10
ram:000446b0  sar 0x8,r10
ram:000446b2  andi 0xff,r10,r17
ram:000446b6  mov r17,r16
ram:000446b8  zxb r16
ram:000446ba  st.b r16,0x0[r12]
ram:000446be  addi 0x6,r29,r15
ram:000446c2  st.b r28,0x0[r15]
ram:000446c6  mov r27,r14
ram:000446c8  cmp r0,r14
ram:000446ca  be 0x000446d2
ram:000446cc  movea 0x40,r0,r10
ram:000446d0  br 0x000446d4
ram:000446d2  LAB_ram_000446d2: mov 0x0,r10
ram:000446d4  LAB_ram_000446d4: mov r10,r13
ram:000446d6  addi 0x6,r29,r12
ram:000446da  ld.bu 0x0[r12],r11
ram:000446de  or r13,r11
ram:000446e0  st.b r11,0x0[r12]
ram:000446e4  mov r25,r10
ram:000446e6  cmp r0,r10
ram:000446e8  be 0x000446f0
ram:000446ea  movea 0x80,r0,r10
ram:000446ee  br 0x000446f2
ram:000446f0  LAB_ram_000446f0: mov 0x0,r10
ram:000446f2  LAB_ram_000446f2: mov r10,r17
ram:000446f4  addi 0x6,r29,r16
ram:000446f8  ld.bu 0x0[r16],r15
ram:000446fc  or r17,r15
ram:000446fe  st.b r15,0x0[r16]
ram:00044702  ld.w 0x18[sp],lp
ram:00044706  ld.w 0x4[sp],r29
ram:0004470a  ld.w 0x8[sp],r28
ram:0004470e  ld.w 0xc[sp],r27
ram:00044712  ld.w 0x10[sp],r26
ram:00044716  ld.w 0x14[sp],r25
ram:0004471a  addi 0x1c,sp,sp
ram:0004471e  jmp [lp]
*/
