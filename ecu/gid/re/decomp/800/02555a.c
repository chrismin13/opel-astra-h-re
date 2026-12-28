// FUN_ram_0002555a @ ram:0002555a  (2018 bytes)

void FUN_ram_0002555a(void)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  bool bVar5;
  ushort uStack_22;
  undefined1 auStack_20 [12];
  undefined4 uStack_14;
  undefined1 uStack_10;
  
  eeprom_read(0x92,&uStack_22,2);
  uVar4 = DAT_ram_01003554;
  uVar1 = FUN_ram_00024f00();
  uVar4 = (uVar4 | uVar1) & uStack_22;
  iVar2 = FUN_ram_000a57a2();
  bVar5 = iVar2 == 5;
  if ((uVar4 & 2) == 0) {
    if ((DAT_ram_01044de6 & 2) != 0) {
      uStack_14 = 0x13;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x13);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x13;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x13;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 4) == 0) {
    if ((DAT_ram_01044de6 & 4) != 0) {
      uStack_14 = 0x14;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x14);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x14;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x14;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 8) == 0) {
    if ((DAT_ram_01044de6 & 8) != 0) {
      uStack_14 = 0x15;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x15);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x15;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x15;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x10) == 0) {
    if ((DAT_ram_01044de6 & 0x10) != 0) {
      uStack_14 = 0x16;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x16);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x16;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x16;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x20) == 0) {
    if ((DAT_ram_01044de6 & 0x20) != 0) {
      uStack_14 = 0x17;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x17);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x17;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x17;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x80) == 0) {
    if ((DAT_ram_01044de6 & 0x80) != 0) {
      uStack_14 = 0x18;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x18);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x18;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x18;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x100) == 0) {
    if ((DAT_ram_01044de6 & 0x100) != 0) {
      uStack_14 = 0x19;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x19);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x19;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x19;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x200) == 0) {
    if ((DAT_ram_01044de6 & 0x200) != 0) {
      uStack_14 = 0x1a;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x1a);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1a;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1a;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x400) == 0) {
    if ((DAT_ram_01044de6 & 0x400) != 0) {
      uStack_14 = 0x1b;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x1b);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1b;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1b;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x800) == 0) {
    if ((DAT_ram_01044de6 & 0x800) != 0) {
      uStack_14 = 0x1c;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x1c);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1c;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1c;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x1000) == 0) {
    if ((DAT_ram_01044de6 & 0x1000) != 0) {
      uStack_14 = 0x1d;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x1d);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1d;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1d;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x2000) == 0) {
    if ((DAT_ram_01044de6 & 0x2000) != 0) {
      uStack_14 = 0x1e;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x1e);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1e;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1e;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x4000) == 0) {
    if ((DAT_ram_01044de6 & 0x4000) != 0) {
      uStack_14 = 0x1f;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x1f);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1f;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1f;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x8000) == 0) {
    if ((DAT_ram_01044de6 & 0x8000) != 0) {
      uStack_14 = 0x20;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x20);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x20;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x20;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  return;
}


/* ---- disassembly ----
ram:0002555a  addi -0x24,sp,sp
ram:0002555e  st.w lp,0x20[sp]
ram:00025562  st.w r28,0x1c[sp]
ram:00025566  st.w r29,0x18[sp]
ram:0002556a  movea 0x92,r0,r6
ram:0002556e  movea 0x2,sp,r7
ram:00025572  mov 0x2,r8
ram:00025574  jarl 0x0006aa30,lp
ram:00025578  movhi 0x100,r0,r29
ram:0002557c  ld.hu 0x3554[r29],r29
ram:00025580  jarl 0x00024f00,lp
ram:00025584  or r10,r29
ram:00025586  zxh r29
ram:00025588  movea 0x2,sp,r16
ram:0002558c  addi 0x1,r16,r17
ram:00025590  ld.bu 0x0[r17],r15
ram:00025594  mov r15,r14
ram:00025596  mov r14,r13
ram:00025598  shl 0x8,r13
ram:0002559a  ld.bu 0x2[sp],r12
ram:0002559e  mov r12,r11
ram:000255a0  or r13,r11
ram:000255a2  mov r11,r10
ram:000255a4  zxh r10
ram:000255a6  mov r10,r17
ram:000255a8  mov r17,r16
ram:000255aa  and r16,r29
ram:000255ac  zxh r29
ram:000255ae  jarl 0x000a57a2,lp
ram:000255b2  cmp 0x5,r10
ram:000255b4  setfne r10
ram:000255b8  mov r10,r28
ram:000255ba  andi 0x2,r29,r15
ram:000255be  cmp r0,r15
ram:000255c0  be 0x00025614
ram:000255c2  mov r28,r14
ram:000255c4  cmp r0,r14
ram:000255c6  be 0x000255e6
ram:000255c8  movea 0x13,r0,r13
ram:000255cc  st.w r13,0x10[sp]
ram:000255d0  st.b r0,0x14[sp]
ram:000255d4  movea 0x4,sp,r7
ram:000255d8  movea 0xce,r0,r6
ram:000255dc  movea 0x14,r0,r8
ram:000255e0  jarl 0x0003a4e6,lp
ram:000255e4  br 0x00025642
ram:000255e6  LAB_ram_000255e6: movea 0x13,r0,r6
ram:000255ea  jarl 0x0001e3a4,lp
ram:000255ee  andi 0x2,r10,r10
ram:000255f2  cmp r0,r10
ram:000255f4  bne 0x00025642
ram:000255f6  movea 0x13,r0,r12
ram:000255fa  st.w r12,0x10[sp]
ram:000255fe  st.b r0,0x14[sp]
ram:00025602  movea 0x4,sp,r7
ram:00025606  movea 0xce,r0,r6
ram:0002560a  movea 0x14,r0,r8
ram:0002560e  jarl 0x0003a4e6,lp
ram:00025612  br 0x00025642
ram:00025614  LAB_ram_00025614: movhi 0x104,r0,r10
ram:00025618  ld.hu 0x4de6[r10],r10
ram:0002561c  andi 0x2,r10,r11
ram:00025620  cmp r0,r11
ram:00025622  be 0x00025642
ram:00025624  movea 0x13,r0,r17
ram:00025628  st.w r17,0x10[sp]
ram:0002562c  mov 0x1,r16
ram:0002562e  st.b r16,0x14[sp]
ram:00025632  movea 0x4,sp,r7
ram:00025636  movea 0xce,r0,r6
ram:0002563a  movea 0x14,r0,r8
ram:0002563e  jarl 0x0003a4e6,lp
ram:00025642  LAB_ram_00025642: andi 0x4,r29,r15
ram:00025646  cmp r0,r15
ram:00025648  be 0x0002569c
ram:0002564a  mov r28,r14
ram:0002564c  cmp r0,r14
ram:0002564e  be 0x0002566e
ram:00025650  movea 0x14,r0,r13
ram:00025654  st.w r13,0x10[sp]
ram:00025658  st.b r0,0x14[sp]
ram:0002565c  movea 0x4,sp,r7
ram:00025660  movea 0xce,r0,r6
ram:00025664  movea 0x14,r0,r8
ram:00025668  jarl 0x0003a4e6,lp
ram:0002566c  br 0x000256ca
ram:0002566e  LAB_ram_0002566e: movea 0x14,r0,r6
ram:00025672  jarl 0x0001e3a4,lp
ram:00025676  andi 0x2,r10,r10
ram:0002567a  cmp r0,r10
ram:0002567c  bne 0x000256ca
ram:0002567e  movea 0x14,r0,r12
ram:00025682  st.w r12,0x10[sp]
ram:00025686  st.b r0,0x14[sp]
ram:0002568a  movea 0x4,sp,r7
ram:0002568e  movea 0xce,r0,r6
ram:00025692  movea 0x14,r0,r8
ram:00025696  jarl 0x0003a4e6,lp
ram:0002569a  br 0x000256ca
ram:0002569c  LAB_ram_0002569c: movhi 0x104,r0,r10
ram:000256a0  ld.hu 0x4de6[r10],r10
ram:000256a4  andi 0x4,r10,r11
ram:000256a8  cmp r0,r11
ram:000256aa  be 0x000256ca
ram:000256ac  movea 0x14,r0,r17
ram:000256b0  st.w r17,0x10[sp]
ram:000256b4  mov 0x1,r16
ram:000256b6  st.b r16,0x14[sp]
ram:000256ba  movea 0x4,sp,r7
ram:000256be  movea 0xce,r0,r6
ram:000256c2  movea 0x14,r0,r8
ram:000256c6  jarl 0x0003a4e6,lp
ram:000256ca  LAB_ram_000256ca: andi 0x8,r29,r15
ram:000256ce  cmp r0,r15
ram:000256d0  be 0x00025724
ram:000256d2  mov r28,r14
ram:000256d4  cmp r0,r14
ram:000256d6  be 0x000256f6
ram:000256d8  movea 0x15,r0,r13
ram:000256dc  st.w r13,0x10[sp]
ram:000256e0  st.b r0,0x14[sp]
ram:000256e4  movea 0x4,sp,r7
ram:000256e8  movea 0xce,r0,r6
ram:000256ec  movea 0x14,r0,r8
ram:000256f0  jarl 0x0003a4e6,lp
ram:000256f4  br 0x00025752
ram:000256f6  LAB_ram_000256f6: movea 0x15,r0,r6
ram:000256fa  jarl 0x0001e3a4,lp
ram:000256fe  andi 0x2,r10,r10
ram:00025702  cmp r0,r10
ram:00025704  bne 0x00025752
ram:00025706  movea 0x15,r0,r12
ram:0002570a  st.w r12,0x10[sp]
ram:0002570e  st.b r0,0x14[sp]
ram:00025712  movea 0x4,sp,r7
ram:00025716  movea 0xce,r0,r6
ram:0002571a  movea 0x14,r0,r8
ram:0002571e  jarl 0x0003a4e6,lp
ram:00025722  br 0x00025752
ram:00025724  LAB_ram_00025724: movhi 0x104,r0,r10
ram:00025728  ld.hu 0x4de6[r10],r10
ram:0002572c  andi 0x8,r10,r11
ram:00025730  cmp r0,r11
ram:00025732  be 0x00025752
ram:00025734  movea 0x15,r0,r17
ram:00025738  st.w r17,0x10[sp]
ram:0002573c  mov 0x1,r16
ram:0002573e  st.b r16,0x14[sp]
ram:00025742  movea 0x4,sp,r7
ram:00025746  movea 0xce,r0,r6
ram:0002574a  movea 0x14,r0,r8
ram:0002574e  jarl 0x0003a4e6,lp
ram:00025752  LAB_ram_00025752: andi 0x10,r29,r15
ram:00025756  cmp r0,r15
ram:00025758  be 0x000257ac
ram:0002575a  mov r28,r14
ram:0002575c  cmp r0,r14
ram:0002575e  be 0x0002577e
ram:00025760  movea 0x16,r0,r13
ram:00025764  st.w r13,0x10[sp]
ram:00025768  st.b r0,0x14[sp]
ram:0002576c  movea 0x4,sp,r7
ram:00025770  movea 0xce,r0,r6
ram:00025774  movea 0x14,r0,r8
ram:00025778  jarl 0x0003a4e6,lp
ram:0002577c  br 0x000257da
ram:0002577e  LAB_ram_0002577e: movea 0x16,r0,r6
ram:00025782  jarl 0x0001e3a4,lp
ram:00025786  andi 0x2,r10,r10
ram:0002578a  cmp r0,r10
ram:0002578c  bne 0x000257da
ram:0002578e  movea 0x16,r0,r12
ram:00025792  st.w r12,0x10[sp]
ram:00025796  st.b r0,0x14[sp]
ram:0002579a  movea 0x4,sp,r7
ram:0002579e  movea 0xce,r0,r6
ram:000257a2  movea 0x14,r0,r8
ram:000257a6  jarl 0x0003a4e6,lp
ram:000257aa  br 0x000257da
ram:000257ac  LAB_ram_000257ac: movhi 0x104,r0,r10
ram:000257b0  ld.hu 0x4de6[r10],r10
ram:000257b4  andi 0x10,r10,r11
ram:000257b8  cmp r0,r11
ram:000257ba  be 0x000257da
ram:000257bc  movea 0x16,r0,r17
ram:000257c0  st.w r17,0x10[sp]
ram:000257c4  mov 0x1,r16
ram:000257c6  st.b r16,0x14[sp]
ram:000257ca  movea 0x4,sp,r7
ram:000257ce  movea 0xce,r0,r6
ram:000257d2  movea 0x14,r0,r8
ram:000257d6  jarl 0x0003a4e6,lp
ram:000257da  LAB_ram_000257da: andi 0x20,r29,r15
ram:000257de  cmp r0,r15
ram:000257e0  be 0x00025834
ram:000257e2  mov r28,r14
ram:000257e4  cmp r0,r14
ram:000257e6  be 0x00025806
ram:000257e8  movea 0x17,r0,r13
ram:000257ec  st.w r13,0x10[sp]
ram:000257f0  st.b r0,0x14[sp]
ram:000257f4  movea 0x4,sp,r7
ram:000257f8  movea 0xce,r0,r6
ram:000257fc  movea 0x14,r0,r8
ram:00025800  jarl 0x0003a4e6,lp
ram:00025804  br 0x00025862
ram:00025806  LAB_ram_00025806: movea 0x17,r0,r6
ram:0002580a  jarl 0x0001e3a4,lp
ram:0002580e  andi 0x2,r10,r10
ram:00025812  cmp r0,r10
ram:00025814  bne 0x00025862
ram:00025816  movea 0x17,r0,r12
ram:0002581a  st.w r12,0x10[sp]
ram:0002581e  st.b r0,0x14[sp]
ram:00025822  movea 0x4,sp,r7
ram:00025826  movea 0xce,r0,r6
ram:0002582a  movea 0x14,r0,r8
ram:0002582e  jarl 0x0003a4e6,lp
ram:00025832  br 0x00025862
ram:00025834  LAB_ram_00025834: movhi 0x104,r0,r10
ram:00025838  ld.hu 0x4de6[r10],r10
ram:0002583c  andi 0x20,r10,r11
ram:00025840  cmp r0,r11
ram:00025842  be 0x00025862
ram:00025844  movea 0x17,r0,r17
ram:00025848  st.w r17,0x10[sp]
ram:0002584c  mov 0x1,r16
ram:0002584e  st.b r16,0x14[sp]
ram:00025852  movea 0x4,sp,r7
ram:00025856  movea 0xce,r0,r6
ram:0002585a  movea 0x14,r0,r8
ram:0002585e  jarl 0x0003a4e6,lp
ram:00025862  LAB_ram_00025862: andi 0x80,r29,r15
ram:00025866  cmp r0,r15
ram:00025868  be 0x000258bc
ram:0002586a  mov r28,r14
ram:0002586c  cmp r0,r14
ram:0002586e  be 0x0002588e
ram:00025870  movea 0x18,r0,r13
ram:00025874  st.w r13,0x10[sp]
ram:00025878  st.b r0,0x14[sp]
ram:0002587c  movea 0x4,sp,r7
ram:00025880  movea 0xce,r0,r6
ram:00025884  movea 0x14,r0,r8
ram:00025888  jarl 0x0003a4e6,lp
ram:0002588c  br 0x000258ea
ram:0002588e  LAB_ram_0002588e: movea 0x18,r0,r6
ram:00025892  jarl 0x0001e3a4,lp
ram:00025896  andi 0x2,r10,r10
ram:0002589a  cmp r0,r10
ram:0002589c  bne 0x000258ea
ram:0002589e  movea 0x18,r0,r12
ram:000258a2  st.w r12,0x10[sp]
ram:000258a6  st.b r0,0x14[sp]
ram:000258aa  movea 0x4,sp,r7
ram:000258ae  movea 0xce,r0,r6
ram:000258b2  movea 0x14,r0,r8
ram:000258b6  jarl 0x0003a4e6,lp
ram:000258ba  br 0x000258ea
ram:000258bc  LAB_ram_000258bc: movhi 0x104,r0,r10
ram:000258c0  ld.hu 0x4de6[r10],r10
ram:000258c4  andi 0x80,r10,r11
ram:000258c8  cmp r0,r11
ram:000258ca  be 0x000258ea
ram:000258cc  movea 0x18,r0,r17
ram:000258d0  st.w r17,0x10[sp]
ram:000258d4  mov 0x1,r16
ram:000258d6  st.b r16,0x14[sp]
ram:000258da  movea 0x4,sp,r7
ram:000258de  movea 0xce,r0,r6
ram:000258e2  movea 0x14,r0,r8
ram:000258e6  jarl 0x0003a4e6,lp
ram:000258ea  LAB_ram_000258ea: andi 0x100,r29,r15
ram:000258ee  cmp r0,r15
ram:000258f0  be 0x00025944
ram:000258f2  mov r28,r14
ram:000258f4  cmp r0,r14
ram:000258f6  be 0x00025916
ram:000258f8  movea 0x19,r0,r13
ram:000258fc  st.w r13,0x10[sp]
ram:00025900  st.b r0,0x14[sp]
ram:00025904  movea 0x4,sp,r7
ram:00025908  movea 0xce,r0,r6
ram:0002590c  movea 0x14,r0,r8
ram:00025910  jarl 0x0003a4e6,lp
ram:00025914  br 0x00025972
ram:00025916  LAB_ram_00025916: movea 0x19,r0,r6
ram:0002591a  jarl 0x0001e3a4,lp
ram:0002591e  andi 0x2,r10,r10
ram:00025922  cmp r0,r10
ram:00025924  bne 0x00025972
ram:00025926  movea 0x19,r0,r12
ram:0002592a  st.w r12,0x10[sp]
ram:0002592e  st.b r0,0x14[sp]
ram:00025932  movea 0x4,sp,r7
ram:00025936  movea 0xce,r0,r6
ram:0002593a  movea 0x14,r0,r8
ram:0002593e  jarl 0x0003a4e6,lp
ram:00025942  br 0x00025972
ram:00025944  LAB_ram_00025944: movhi 0x104,r0,r10
ram:00025948  ld.hu 0x4de6[r10],r10
ram:0002594c  andi 0x100,r10,r11
ram:00025950  cmp r0,r11
ram:00025952  be 0x00025972
ram:00025954  movea 0x19,r0,r17
ram:00025958  st.w r17,0x10[sp]
ram:0002595c  mov 0x1,r16
ram:0002595e  st.b r16,0x14[sp]
ram:00025962  movea 0x4,sp,r7
ram:00025966  movea 0xce,r0,r6
ram:0002596a  movea 0x14,r0,r8
ram:0002596e  jarl 0x0003a4e6,lp
ram:00025972  LAB_ram_00025972: andi 0x200,r29,r15
ram:00025976  cmp r0,r15
ram:00025978  be 0x000259cc
ram:0002597a  mov r28,r14
ram:0002597c  cmp r0,r14
ram:0002597e  be 0x0002599e
ram:00025980  movea 0x1a,r0,r13
ram:00025984  st.w r13,0x10[sp]
ram:00025988  st.b r0,0x14[sp]
ram:0002598c  movea 0x4,sp,r7
ram:00025990  movea 0xce,r0,r6
ram:00025994  movea 0x14,r0,r8
ram:00025998  jarl 0x0003a4e6,lp
ram:0002599c  br 0x000259fa
ram:0002599e  LAB_ram_0002599e: movea 0x1a,r0,r6
ram:000259a2  jarl 0x0001e3a4,lp
ram:000259a6  andi 0x2,r10,r10
ram:000259aa  cmp r0,r10
ram:000259ac  bne 0x000259fa
ram:000259ae  movea 0x1a,r0,r12
ram:000259b2  st.w r12,0x10[sp]
ram:000259b6  st.b r0,0x14[sp]
ram:000259ba  movea 0x4,sp,r7
ram:000259be  movea 0xce,r0,r6
ram:000259c2  movea 0x14,r0,r8
ram:000259c6  jarl 0x0003a4e6,lp
ram:000259ca  br 0x000259fa
ram:000259cc  LAB_ram_000259cc: movhi 0x104,r0,r10
ram:000259d0  ld.hu 0x4de6[r10],r10
ram:000259d4  andi 0x200,r10,r11
ram:000259d8  cmp r0,r11
ram:000259da  be 0x000259fa
ram:000259dc  movea 0x1a,r0,r17
ram:000259e0  st.w r17,0x10[sp]
ram:000259e4  mov 0x1,r16
ram:000259e6  st.b r16,0x14[sp]
ram:000259ea  movea 0x4,sp,r7
ram:000259ee  movea 0xce,r0,r6
ram:000259f2  movea 0x14,r0,r8
ram:000259f6  jarl 0x0003a4e6,lp
ram:000259fa  LAB_ram_000259fa: andi 0x400,r29,r15
ram:000259fe  cmp r0,r15
ram:00025a00  be 0x00025a54
ram:00025a02  mov r28,r14
ram:00025a04  cmp r0,r14
ram:00025a06  be 0x00025a26
ram:00025a08  movea 0x1b,r0,r13
ram:00025a0c  st.w r13,0x10[sp]
ram:00025a10  st.b r0,0x14[sp]
ram:00025a14  movea 0x4,sp,r7
ram:00025a18  movea 0xce,r0,r6
ram:00025a1c  movea 0x14,r0,r8
ram:00025a20  jarl 0x0003a4e6,lp
ram:00025a24  br 0x00025a82
ram:00025a26  LAB_ram_00025a26: movea 0x1b,r0,r6
ram:00025a2a  jarl 0x0001e3a4,lp
ram:00025a2e  andi 0x2,r10,r10
ram:00025a32  cmp r0,r10
ram:00025a34  bne 0x00025a82
ram:00025a36  movea 0x1b,r0,r12
ram:00025a3a  st.w r12,0x10[sp]
ram:00025a3e  st.b r0,0x14[sp]
ram:00025a42  movea 0x4,sp,r7
ram:00025a46  movea 0xce,r0,r6
ram:00025a4a  movea 0x14,r0,r8
ram:00025a4e  jarl 0x0003a4e6,lp
ram:00025a52  br 0x00025a82
ram:00025a54  LAB_ram_00025a54: movhi 0x104,r0,r10
ram:00025a58  ld.hu 0x4de6[r10],r10
ram:00025a5c  andi 0x400,r10,r11
ram:00025a60  cmp r0,r11
ram:00025a62  be 0x00025a82
ram:00025a64  movea 0x1b,r0,r17
ram:00025a68  st.w r17,0x10[sp]
ram:00025a6c  mov 0x1,r16
ram:00025a6e  st.b r16,0x14[sp]
ram:00025a72  movea 0x4,sp,r7
ram:00025a76  movea 0xce,r0,r6
ram:00025a7a  movea 0x14,r0,r8
ram:00025a7e  jarl 0x0003a4e6,lp
ram:00025a82  LAB_ram_00025a82: andi 0x800,r29,r15
ram:00025a86  cmp r0,r15
ram:00025a88  be 0x00025adc
ram:00025a8a  mov r28,r14
ram:00025a8c  cmp r0,r14
ram:00025a8e  be 0x00025aae
ram:00025a90  movea 0x1c,r0,r13
ram:00025a94  st.w r13,0x10[sp]
ram:00025a98  st.b r0,0x14[sp]
ram:00025a9c  movea 0x4,sp,r7
ram:00025aa0  movea 0xce,r0,r6
ram:00025aa4  movea 0x14,r0,r8
ram:00025aa8  jarl 0x0003a4e6,lp
ram:00025aac  br 0x00025b0a
ram:00025aae  LAB_ram_00025aae: movea 0x1c,r0,r6
ram:00025ab2  jarl 0x0001e3a4,lp
ram:00025ab6  andi 0x2,r10,r10
ram:00025aba  cmp r0,r10
ram:00025abc  bne 0x00025b0a
ram:00025abe  movea 0x1c,r0,r12
ram:00025ac2  st.w r12,0x10[sp]
ram:00025ac6  st.b r0,0x14[sp]
ram:00025aca  movea 0x4,sp,r7
ram:00025ace  movea 0xce,r0,r6
ram:00025ad2  movea 0x14,r0,r8
ram:00025ad6  jarl 0x0003a4e6,lp
ram:00025ada  br 0x00025b0a
ram:00025adc  LAB_ram_00025adc: movhi 0x104,r0,r10
ram:00025ae0  ld.hu 0x4de6[r10],r10
ram:00025ae4  andi 0x800,r10,r11
ram:00025ae8  cmp r0,r11
ram:00025aea  be 0x00025b0a
ram:00025aec  movea 0x1c,r0,r17
ram:00025af0  st.w r17,0x10[sp]
ram:00025af4  mov 0x1,r16
ram:00025af6  st.b r16,0x14[sp]
ram:00025afa  movea 0x4,sp,r7
ram:00025afe  movea 0xce,r0,r6
ram:00025b02  movea 0x14,r0,r8
ram:00025b06  jarl 0x0003a4e6,lp
ram:00025b0a  LAB_ram_00025b0a: andi 0x1000,r29,r15
ram:00025b0e  cmp r0,r15
ram:00025b10  be 0x00025b64
ram:00025b12  mov r28,r14
ram:00025b14  cmp r0,r14
ram:00025b16  be 0x00025b36
ram:00025b18  movea 0x1d,r0,r13
ram:00025b1c  st.w r13,0x10[sp]
ram:00025b20  st.b r0,0x14[sp]
ram:00025b24  movea 0x4,sp,r7
ram:00025b28  movea 0xce,r0,r6
ram:00025b2c  movea 0x14,r0,r8
ram:00025b30  jarl 0x0003a4e6,lp
ram:00025b34  br 0x00025b92
ram:00025b36  LAB_ram_00025b36: movea 0x1d,r0,r6
ram:00025b3a  jarl 0x0001e3a4,lp
ram:00025b3e  andi 0x2,r10,r10
ram:00025b42  cmp r0,r10
ram:00025b44  bne 0x00025b92
ram:00025b46  movea 0x1d,r0,r12
ram:00025b4a  st.w r12,0x10[sp]
ram:00025b4e  st.b r0,0x14[sp]
ram:00025b52  movea 0x4,sp,r7
ram:00025b56  movea 0xce,r0,r6
ram:00025b5a  movea 0x14,r0,r8
ram:00025b5e  jarl 0x0003a4e6,lp
ram:00025b62  br 0x00025b92
ram:00025b64  LAB_ram_00025b64: movhi 0x104,r0,r10
ram:00025b68  ld.hu 0x4de6[r10],r10
ram:00025b6c  andi 0x1000,r10,r11
ram:00025b70  cmp r0,r11
ram:00025b72  be 0x00025b92
ram:00025b74  movea 0x1d,r0,r17
ram:00025b78  st.w r17,0x10[sp]
ram:00025b7c  mov 0x1,r16
ram:00025b7e  st.b r16,0x14[sp]
ram:00025b82  movea 0x4,sp,r7
ram:00025b86  movea 0xce,r0,r6
ram:00025b8a  movea 0x14,r0,r8
ram:00025b8e  jarl 0x0003a4e6,lp
ram:00025b92  LAB_ram_00025b92: andi 0x2000,r29,r15
ram:00025b96  cmp r0,r15
ram:00025b98  be 0x00025bec
ram:00025b9a  mov r28,r14
ram:00025b9c  cmp r0,r14
ram:00025b9e  be 0x00025bbe
ram:00025ba0  movea 0x1e,r0,r13
ram:00025ba4  st.w r13,0x10[sp]
ram:00025ba8  st.b r0,0x14[sp]
ram:00025bac  movea 0x4,sp,r7
ram:00025bb0  movea 0xce,r0,r6
ram:00025bb4  movea 0x14,r0,r8
ram:00025bb8  jarl 0x0003a4e6,lp
ram:00025bbc  br 0x00025c1a
ram:00025bbe  LAB_ram_00025bbe: movea 0x1e,r0,r6
ram:00025bc2  jarl 0x0001e3a4,lp
ram:00025bc6  andi 0x2,r10,r10
ram:00025bca  cmp r0,r10
ram:00025bcc  bne 0x00025c1a
ram:00025bce  movea 0x1e,r0,r12
ram:00025bd2  st.w r12,0x10[sp]
ram:00025bd6  st.b r0,0x14[sp]
ram:00025bda  movea 0x4,sp,r7
ram:00025bde  movea 0xce,r0,r6
ram:00025be2  movea 0x14,r0,r8
ram:00025be6  jarl 0x0003a4e6,lp
ram:00025bea  br 0x00025c1a
ram:00025bec  LAB_ram_00025bec: movhi 0x104,r0,r10
ram:00025bf0  ld.hu 0x4de6[r10],r10
ram:00025bf4  andi 0x2000,r10,r11
ram:00025bf8  cmp r0,r11
ram:00025bfa  be 0x00025c1a
ram:00025bfc  movea 0x1e,r0,r17
ram:00025c00  st.w r17,0x10[sp]
ram:00025c04  mov 0x1,r16
ram:00025c06  st.b r16,0x14[sp]
ram:00025c0a  movea 0x4,sp,r7
ram:00025c0e  movea 0xce,r0,r6
ram:00025c12  movea 0x14,r0,r8
ram:00025c16  jarl 0x0003a4e6,lp
ram:00025c1a  LAB_ram_00025c1a: andi 0x4000,r29,r15
ram:00025c1e  cmp r0,r15
ram:00025c20  be 0x00025c74
ram:00025c22  mov r28,r14
ram:00025c24  cmp r0,r14
ram:00025c26  be 0x00025c46
ram:00025c28  movea 0x1f,r0,r13
ram:00025c2c  st.w r13,0x10[sp]
ram:00025c30  st.b r0,0x14[sp]
ram:00025c34  movea 0x4,sp,r7
ram:00025c38  movea 0xce,r0,r6
ram:00025c3c  movea 0x14,r0,r8
ram:00025c40  jarl 0x0003a4e6,lp
ram:00025c44  br 0x00025ca2
ram:00025c46  LAB_ram_00025c46: movea 0x1f,r0,r6
ram:00025c4a  jarl 0x0001e3a4,lp
ram:00025c4e  andi 0x2,r10,r10
ram:00025c52  cmp r0,r10
ram:00025c54  bne 0x00025ca2
ram:00025c56  movea 0x1f,r0,r12
ram:00025c5a  st.w r12,0x10[sp]
ram:00025c5e  st.b r0,0x14[sp]
ram:00025c62  movea 0x4,sp,r7
ram:00025c66  movea 0xce,r0,r6
ram:00025c6a  movea 0x14,r0,r8
ram:00025c6e  jarl 0x0003a4e6,lp
ram:00025c72  br 0x00025ca2
ram:00025c74  LAB_ram_00025c74: movhi 0x104,r0,r10
ram:00025c78  ld.hu 0x4de6[r10],r10
ram:00025c7c  andi 0x4000,r10,r11
ram:00025c80  cmp r0,r11
ram:00025c82  be 0x00025ca2
ram:00025c84  movea 0x1f,r0,r17
ram:00025c88  st.w r17,0x10[sp]
ram:00025c8c  mov 0x1,r16
ram:00025c8e  st.b r16,0x14[sp]
ram:00025c92  movea 0x4,sp,r7
ram:00025c96  movea 0xce,r0,r6
ram:00025c9a  movea 0x14,r0,r8
ram:00025c9e  jarl 0x0003a4e6,lp
ram:00025ca2  LAB_ram_00025ca2: andi 0x8000,r29,r15
ram:00025ca6  cmp r0,r15
ram:00025ca8  be 0x00025cfc
ram:00025caa  mov r28,r14
ram:00025cac  cmp r0,r14
ram:00025cae  be 0x00025cce
ram:00025cb0  movea 0x20,r0,r13
ram:00025cb4  st.w r13,0x10[sp]
ram:00025cb8  st.b r0,0x14[sp]
ram:00025cbc  movea 0x4,sp,r7
ram:00025cc0  movea 0xce,r0,r6
ram:00025cc4  movea 0x14,r0,r8
ram:00025cc8  jarl 0x0003a4e6,lp
ram:00025ccc  br 0x00025d2a
ram:00025cce  LAB_ram_00025cce: movea 0x20,r0,r6
ram:00025cd2  jarl 0x0001e3a4,lp
ram:00025cd6  andi 0x2,r10,r10
ram:00025cda  cmp r0,r10
ram:00025cdc  bne 0x00025d2a
ram:00025cde  movea 0x20,r0,r12
ram:00025ce2  st.w r12,0x10[sp]
ram:00025ce6  st.b r0,0x14[sp]
ram:00025cea  movea 0x4,sp,r7
ram:00025cee  movea 0xce,r0,r6
ram:00025cf2  movea 0x14,r0,r8
ram:00025cf6  jarl 0x0003a4e6,lp
ram:00025cfa  br 0x00025d2a
ram:00025cfc  LAB_ram_00025cfc: movhi 0x104,r0,r10
ram:00025d00  ld.hu 0x4de6[r10],r10
ram:00025d04  andi 0x8000,r10,r11
ram:00025d08  cmp r0,r11
ram:00025d0a  be 0x00025d2a
ram:00025d0c  movea 0x20,r0,r17
ram:00025d10  st.w r17,0x10[sp]
ram:00025d14  mov 0x1,r16
ram:00025d16  st.b r16,0x14[sp]
ram:00025d1a  movea 0x4,sp,r7
ram:00025d1e  movea 0xce,r0,r6
ram:00025d22  movea 0x14,r0,r8
ram:00025d26  jarl 0x0003a4e6,lp
ram:00025d2a  LAB_ram_00025d2a: ld.w 0x20[sp],lp
ram:00025d2e  ld.w 0x18[sp],r29
ram:00025d32  ld.w 0x1c[sp],r28
ram:00025d36  addi 0x24,sp,sp
ram:00025d3a  jmp [lp]
*/
