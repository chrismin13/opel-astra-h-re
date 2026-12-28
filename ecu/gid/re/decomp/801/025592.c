// FUN_ram_00025592 @ ram:00025592  (2018 bytes)

void FUN_ram_00025592(void)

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
  uVar4 = DAT_ram_01003558;
  uVar1 = FUN_ram_00024f38();
  uVar4 = (uVar4 | uVar1) & uStack_22;
  iVar2 = FUN_ram_000a661a();
  bVar5 = iVar2 == 5;
  if ((uVar4 & 2) == 0) {
    if ((DAT_ram_0104570e & 2) != 0) {
      uStack_14 = 0x12;
      uStack_10 = 1;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = FUN_ram_0001e3a4(0x12);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x12;
      uStack_10 = 0;
      cs_post_message(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x12;
    uStack_10 = 0;
    cs_post_message(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 4) == 0) {
    if ((DAT_ram_0104570e & 4) != 0) {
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
  if ((uVar4 & 8) == 0) {
    if ((DAT_ram_0104570e & 8) != 0) {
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
  if ((uVar4 & 0x10) == 0) {
    if ((DAT_ram_0104570e & 0x10) != 0) {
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
  if ((uVar4 & 0x20) == 0) {
    if ((DAT_ram_0104570e & 0x20) != 0) {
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
  if ((uVar4 & 0x80) == 0) {
    if ((DAT_ram_0104570e & 0x80) != 0) {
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
  if ((uVar4 & 0x100) == 0) {
    if ((DAT_ram_0104570e & 0x100) != 0) {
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
  if ((uVar4 & 0x200) == 0) {
    if ((DAT_ram_0104570e & 0x200) != 0) {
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
  if ((uVar4 & 0x400) == 0) {
    if ((DAT_ram_0104570e & 0x400) != 0) {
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
  if ((uVar4 & 0x800) == 0) {
    if ((DAT_ram_0104570e & 0x800) != 0) {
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
  if ((uVar4 & 0x1000) == 0) {
    if ((DAT_ram_0104570e & 0x1000) != 0) {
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
  if ((uVar4 & 0x2000) == 0) {
    if ((DAT_ram_0104570e & 0x2000) != 0) {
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
  if ((uVar4 & 0x4000) == 0) {
    if ((DAT_ram_0104570e & 0x4000) != 0) {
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
  if ((uVar4 & 0x8000) == 0) {
    if ((DAT_ram_0104570e & 0x8000) != 0) {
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
  return;
}


/* ---- disassembly ----
ram:00025592  addi -0x24,sp,sp
ram:00025596  st.w lp,0x20[sp]
ram:0002559a  st.w r28,0x1c[sp]
ram:0002559e  st.w r29,0x18[sp]
ram:000255a2  movea 0x92,r0,r6
ram:000255a6  movea 0x2,sp,r7
ram:000255aa  mov 0x2,r8
ram:000255ac  jarl 0x0006aab0,lp
ram:000255b0  movhi 0x100,r0,r29
ram:000255b4  ld.hu 0x3558[r29],r29
ram:000255b8  jarl 0x00024f38,lp
ram:000255bc  or r10,r29
ram:000255be  zxh r29
ram:000255c0  movea 0x2,sp,r16
ram:000255c4  addi 0x1,r16,r17
ram:000255c8  ld.bu 0x0[r17],r15
ram:000255cc  mov r15,r14
ram:000255ce  mov r14,r13
ram:000255d0  shl 0x8,r13
ram:000255d2  ld.bu 0x2[sp],r12
ram:000255d6  mov r12,r11
ram:000255d8  or r13,r11
ram:000255da  mov r11,r10
ram:000255dc  zxh r10
ram:000255de  mov r10,r17
ram:000255e0  mov r17,r16
ram:000255e2  and r16,r29
ram:000255e4  zxh r29
ram:000255e6  jarl 0x000a661a,lp
ram:000255ea  cmp 0x5,r10
ram:000255ec  setfne r10
ram:000255f0  mov r10,r28
ram:000255f2  andi 0x2,r29,r15
ram:000255f6  cmp r0,r15
ram:000255f8  be 0x0002564c
ram:000255fa  mov r28,r14
ram:000255fc  cmp r0,r14
ram:000255fe  be 0x0002561e
ram:00025600  movea 0x12,r0,r13
ram:00025604  st.w r13,0x10[sp]
ram:00025608  st.b r0,0x14[sp]
ram:0002560c  movea 0x4,sp,r7
ram:00025610  movea 0xce,r0,r6
ram:00025614  movea 0x14,r0,r8
ram:00025618  jarl 0x0003a250,lp
ram:0002561c  br 0x0002567a
ram:0002561e  LAB_ram_0002561e: movea 0x12,r0,r6
ram:00025622  jarl 0x0001e3a4,lp
ram:00025626  andi 0x2,r10,r10
ram:0002562a  cmp r0,r10
ram:0002562c  bne 0x0002567a
ram:0002562e  movea 0x12,r0,r12
ram:00025632  st.w r12,0x10[sp]
ram:00025636  st.b r0,0x14[sp]
ram:0002563a  movea 0x4,sp,r7
ram:0002563e  movea 0xce,r0,r6
ram:00025642  movea 0x14,r0,r8
ram:00025646  jarl 0x0003a250,lp
ram:0002564a  br 0x0002567a
ram:0002564c  LAB_ram_0002564c: movhi 0x104,r0,r10
ram:00025650  ld.hu 0x570e[r10],r10
ram:00025654  andi 0x2,r10,r11
ram:00025658  cmp r0,r11
ram:0002565a  be 0x0002567a
ram:0002565c  movea 0x12,r0,r17
ram:00025660  st.w r17,0x10[sp]
ram:00025664  mov 0x1,r16
ram:00025666  st.b r16,0x14[sp]
ram:0002566a  movea 0x4,sp,r7
ram:0002566e  movea 0xce,r0,r6
ram:00025672  movea 0x14,r0,r8
ram:00025676  jarl 0x0003a250,lp
ram:0002567a  LAB_ram_0002567a: andi 0x4,r29,r15
ram:0002567e  cmp r0,r15
ram:00025680  be 0x000256d4
ram:00025682  mov r28,r14
ram:00025684  cmp r0,r14
ram:00025686  be 0x000256a6
ram:00025688  movea 0x13,r0,r13
ram:0002568c  st.w r13,0x10[sp]
ram:00025690  st.b r0,0x14[sp]
ram:00025694  movea 0x4,sp,r7
ram:00025698  movea 0xce,r0,r6
ram:0002569c  movea 0x14,r0,r8
ram:000256a0  jarl 0x0003a250,lp
ram:000256a4  br 0x00025702
ram:000256a6  LAB_ram_000256a6: movea 0x13,r0,r6
ram:000256aa  jarl 0x0001e3a4,lp
ram:000256ae  andi 0x2,r10,r10
ram:000256b2  cmp r0,r10
ram:000256b4  bne 0x00025702
ram:000256b6  movea 0x13,r0,r12
ram:000256ba  st.w r12,0x10[sp]
ram:000256be  st.b r0,0x14[sp]
ram:000256c2  movea 0x4,sp,r7
ram:000256c6  movea 0xce,r0,r6
ram:000256ca  movea 0x14,r0,r8
ram:000256ce  jarl 0x0003a250,lp
ram:000256d2  br 0x00025702
ram:000256d4  LAB_ram_000256d4: movhi 0x104,r0,r10
ram:000256d8  ld.hu 0x570e[r10],r10
ram:000256dc  andi 0x4,r10,r11
ram:000256e0  cmp r0,r11
ram:000256e2  be 0x00025702
ram:000256e4  movea 0x13,r0,r17
ram:000256e8  st.w r17,0x10[sp]
ram:000256ec  mov 0x1,r16
ram:000256ee  st.b r16,0x14[sp]
ram:000256f2  movea 0x4,sp,r7
ram:000256f6  movea 0xce,r0,r6
ram:000256fa  movea 0x14,r0,r8
ram:000256fe  jarl 0x0003a250,lp
ram:00025702  LAB_ram_00025702: andi 0x8,r29,r15
ram:00025706  cmp r0,r15
ram:00025708  be 0x0002575c
ram:0002570a  mov r28,r14
ram:0002570c  cmp r0,r14
ram:0002570e  be 0x0002572e
ram:00025710  movea 0x14,r0,r13
ram:00025714  st.w r13,0x10[sp]
ram:00025718  st.b r0,0x14[sp]
ram:0002571c  movea 0x4,sp,r7
ram:00025720  movea 0xce,r0,r6
ram:00025724  movea 0x14,r0,r8
ram:00025728  jarl 0x0003a250,lp
ram:0002572c  br 0x0002578a
ram:0002572e  LAB_ram_0002572e: movea 0x14,r0,r6
ram:00025732  jarl 0x0001e3a4,lp
ram:00025736  andi 0x2,r10,r10
ram:0002573a  cmp r0,r10
ram:0002573c  bne 0x0002578a
ram:0002573e  movea 0x14,r0,r12
ram:00025742  st.w r12,0x10[sp]
ram:00025746  st.b r0,0x14[sp]
ram:0002574a  movea 0x4,sp,r7
ram:0002574e  movea 0xce,r0,r6
ram:00025752  movea 0x14,r0,r8
ram:00025756  jarl 0x0003a250,lp
ram:0002575a  br 0x0002578a
ram:0002575c  LAB_ram_0002575c: movhi 0x104,r0,r10
ram:00025760  ld.hu 0x570e[r10],r10
ram:00025764  andi 0x8,r10,r11
ram:00025768  cmp r0,r11
ram:0002576a  be 0x0002578a
ram:0002576c  movea 0x14,r0,r17
ram:00025770  st.w r17,0x10[sp]
ram:00025774  mov 0x1,r16
ram:00025776  st.b r16,0x14[sp]
ram:0002577a  movea 0x4,sp,r7
ram:0002577e  movea 0xce,r0,r6
ram:00025782  movea 0x14,r0,r8
ram:00025786  jarl 0x0003a250,lp
ram:0002578a  LAB_ram_0002578a: andi 0x10,r29,r15
ram:0002578e  cmp r0,r15
ram:00025790  be 0x000257e4
ram:00025792  mov r28,r14
ram:00025794  cmp r0,r14
ram:00025796  be 0x000257b6
ram:00025798  movea 0x15,r0,r13
ram:0002579c  st.w r13,0x10[sp]
ram:000257a0  st.b r0,0x14[sp]
ram:000257a4  movea 0x4,sp,r7
ram:000257a8  movea 0xce,r0,r6
ram:000257ac  movea 0x14,r0,r8
ram:000257b0  jarl 0x0003a250,lp
ram:000257b4  br 0x00025812
ram:000257b6  LAB_ram_000257b6: movea 0x15,r0,r6
ram:000257ba  jarl 0x0001e3a4,lp
ram:000257be  andi 0x2,r10,r10
ram:000257c2  cmp r0,r10
ram:000257c4  bne 0x00025812
ram:000257c6  movea 0x15,r0,r12
ram:000257ca  st.w r12,0x10[sp]
ram:000257ce  st.b r0,0x14[sp]
ram:000257d2  movea 0x4,sp,r7
ram:000257d6  movea 0xce,r0,r6
ram:000257da  movea 0x14,r0,r8
ram:000257de  jarl 0x0003a250,lp
ram:000257e2  br 0x00025812
ram:000257e4  LAB_ram_000257e4: movhi 0x104,r0,r10
ram:000257e8  ld.hu 0x570e[r10],r10
ram:000257ec  andi 0x10,r10,r11
ram:000257f0  cmp r0,r11
ram:000257f2  be 0x00025812
ram:000257f4  movea 0x15,r0,r17
ram:000257f8  st.w r17,0x10[sp]
ram:000257fc  mov 0x1,r16
ram:000257fe  st.b r16,0x14[sp]
ram:00025802  movea 0x4,sp,r7
ram:00025806  movea 0xce,r0,r6
ram:0002580a  movea 0x14,r0,r8
ram:0002580e  jarl 0x0003a250,lp
ram:00025812  LAB_ram_00025812: andi 0x20,r29,r15
ram:00025816  cmp r0,r15
ram:00025818  be 0x0002586c
ram:0002581a  mov r28,r14
ram:0002581c  cmp r0,r14
ram:0002581e  be 0x0002583e
ram:00025820  movea 0x16,r0,r13
ram:00025824  st.w r13,0x10[sp]
ram:00025828  st.b r0,0x14[sp]
ram:0002582c  movea 0x4,sp,r7
ram:00025830  movea 0xce,r0,r6
ram:00025834  movea 0x14,r0,r8
ram:00025838  jarl 0x0003a250,lp
ram:0002583c  br 0x0002589a
ram:0002583e  LAB_ram_0002583e: movea 0x16,r0,r6
ram:00025842  jarl 0x0001e3a4,lp
ram:00025846  andi 0x2,r10,r10
ram:0002584a  cmp r0,r10
ram:0002584c  bne 0x0002589a
ram:0002584e  movea 0x16,r0,r12
ram:00025852  st.w r12,0x10[sp]
ram:00025856  st.b r0,0x14[sp]
ram:0002585a  movea 0x4,sp,r7
ram:0002585e  movea 0xce,r0,r6
ram:00025862  movea 0x14,r0,r8
ram:00025866  jarl 0x0003a250,lp
ram:0002586a  br 0x0002589a
ram:0002586c  LAB_ram_0002586c: movhi 0x104,r0,r10
ram:00025870  ld.hu 0x570e[r10],r10
ram:00025874  andi 0x20,r10,r11
ram:00025878  cmp r0,r11
ram:0002587a  be 0x0002589a
ram:0002587c  movea 0x16,r0,r17
ram:00025880  st.w r17,0x10[sp]
ram:00025884  mov 0x1,r16
ram:00025886  st.b r16,0x14[sp]
ram:0002588a  movea 0x4,sp,r7
ram:0002588e  movea 0xce,r0,r6
ram:00025892  movea 0x14,r0,r8
ram:00025896  jarl 0x0003a250,lp
ram:0002589a  LAB_ram_0002589a: andi 0x80,r29,r15
ram:0002589e  cmp r0,r15
ram:000258a0  be 0x000258f4
ram:000258a2  mov r28,r14
ram:000258a4  cmp r0,r14
ram:000258a6  be 0x000258c6
ram:000258a8  movea 0x17,r0,r13
ram:000258ac  st.w r13,0x10[sp]
ram:000258b0  st.b r0,0x14[sp]
ram:000258b4  movea 0x4,sp,r7
ram:000258b8  movea 0xce,r0,r6
ram:000258bc  movea 0x14,r0,r8
ram:000258c0  jarl 0x0003a250,lp
ram:000258c4  br 0x00025922
ram:000258c6  LAB_ram_000258c6: movea 0x17,r0,r6
ram:000258ca  jarl 0x0001e3a4,lp
ram:000258ce  andi 0x2,r10,r10
ram:000258d2  cmp r0,r10
ram:000258d4  bne 0x00025922
ram:000258d6  movea 0x17,r0,r12
ram:000258da  st.w r12,0x10[sp]
ram:000258de  st.b r0,0x14[sp]
ram:000258e2  movea 0x4,sp,r7
ram:000258e6  movea 0xce,r0,r6
ram:000258ea  movea 0x14,r0,r8
ram:000258ee  jarl 0x0003a250,lp
ram:000258f2  br 0x00025922
ram:000258f4  LAB_ram_000258f4: movhi 0x104,r0,r10
ram:000258f8  ld.hu 0x570e[r10],r10
ram:000258fc  andi 0x80,r10,r11
ram:00025900  cmp r0,r11
ram:00025902  be 0x00025922
ram:00025904  movea 0x17,r0,r17
ram:00025908  st.w r17,0x10[sp]
ram:0002590c  mov 0x1,r16
ram:0002590e  st.b r16,0x14[sp]
ram:00025912  movea 0x4,sp,r7
ram:00025916  movea 0xce,r0,r6
ram:0002591a  movea 0x14,r0,r8
ram:0002591e  jarl 0x0003a250,lp
ram:00025922  LAB_ram_00025922: andi 0x100,r29,r15
ram:00025926  cmp r0,r15
ram:00025928  be 0x0002597c
ram:0002592a  mov r28,r14
ram:0002592c  cmp r0,r14
ram:0002592e  be 0x0002594e
ram:00025930  movea 0x18,r0,r13
ram:00025934  st.w r13,0x10[sp]
ram:00025938  st.b r0,0x14[sp]
ram:0002593c  movea 0x4,sp,r7
ram:00025940  movea 0xce,r0,r6
ram:00025944  movea 0x14,r0,r8
ram:00025948  jarl 0x0003a250,lp
ram:0002594c  br 0x000259aa
ram:0002594e  LAB_ram_0002594e: movea 0x18,r0,r6
ram:00025952  jarl 0x0001e3a4,lp
ram:00025956  andi 0x2,r10,r10
ram:0002595a  cmp r0,r10
ram:0002595c  bne 0x000259aa
ram:0002595e  movea 0x18,r0,r12
ram:00025962  st.w r12,0x10[sp]
ram:00025966  st.b r0,0x14[sp]
ram:0002596a  movea 0x4,sp,r7
ram:0002596e  movea 0xce,r0,r6
ram:00025972  movea 0x14,r0,r8
ram:00025976  jarl 0x0003a250,lp
ram:0002597a  br 0x000259aa
ram:0002597c  LAB_ram_0002597c: movhi 0x104,r0,r10
ram:00025980  ld.hu 0x570e[r10],r10
ram:00025984  andi 0x100,r10,r11
ram:00025988  cmp r0,r11
ram:0002598a  be 0x000259aa
ram:0002598c  movea 0x18,r0,r17
ram:00025990  st.w r17,0x10[sp]
ram:00025994  mov 0x1,r16
ram:00025996  st.b r16,0x14[sp]
ram:0002599a  movea 0x4,sp,r7
ram:0002599e  movea 0xce,r0,r6
ram:000259a2  movea 0x14,r0,r8
ram:000259a6  jarl 0x0003a250,lp
ram:000259aa  LAB_ram_000259aa: andi 0x200,r29,r15
ram:000259ae  cmp r0,r15
ram:000259b0  be 0x00025a04
ram:000259b2  mov r28,r14
ram:000259b4  cmp r0,r14
ram:000259b6  be 0x000259d6
ram:000259b8  movea 0x19,r0,r13
ram:000259bc  st.w r13,0x10[sp]
ram:000259c0  st.b r0,0x14[sp]
ram:000259c4  movea 0x4,sp,r7
ram:000259c8  movea 0xce,r0,r6
ram:000259cc  movea 0x14,r0,r8
ram:000259d0  jarl 0x0003a250,lp
ram:000259d4  br 0x00025a32
ram:000259d6  LAB_ram_000259d6: movea 0x19,r0,r6
ram:000259da  jarl 0x0001e3a4,lp
ram:000259de  andi 0x2,r10,r10
ram:000259e2  cmp r0,r10
ram:000259e4  bne 0x00025a32
ram:000259e6  movea 0x19,r0,r12
ram:000259ea  st.w r12,0x10[sp]
ram:000259ee  st.b r0,0x14[sp]
ram:000259f2  movea 0x4,sp,r7
ram:000259f6  movea 0xce,r0,r6
ram:000259fa  movea 0x14,r0,r8
ram:000259fe  jarl 0x0003a250,lp
ram:00025a02  br 0x00025a32
ram:00025a04  LAB_ram_00025a04: movhi 0x104,r0,r10
ram:00025a08  ld.hu 0x570e[r10],r10
ram:00025a0c  andi 0x200,r10,r11
ram:00025a10  cmp r0,r11
ram:00025a12  be 0x00025a32
ram:00025a14  movea 0x19,r0,r17
ram:00025a18  st.w r17,0x10[sp]
ram:00025a1c  mov 0x1,r16
ram:00025a1e  st.b r16,0x14[sp]
ram:00025a22  movea 0x4,sp,r7
ram:00025a26  movea 0xce,r0,r6
ram:00025a2a  movea 0x14,r0,r8
ram:00025a2e  jarl 0x0003a250,lp
ram:00025a32  LAB_ram_00025a32: andi 0x400,r29,r15
ram:00025a36  cmp r0,r15
ram:00025a38  be 0x00025a8c
ram:00025a3a  mov r28,r14
ram:00025a3c  cmp r0,r14
ram:00025a3e  be 0x00025a5e
ram:00025a40  movea 0x1a,r0,r13
ram:00025a44  st.w r13,0x10[sp]
ram:00025a48  st.b r0,0x14[sp]
ram:00025a4c  movea 0x4,sp,r7
ram:00025a50  movea 0xce,r0,r6
ram:00025a54  movea 0x14,r0,r8
ram:00025a58  jarl 0x0003a250,lp
ram:00025a5c  br 0x00025aba
ram:00025a5e  LAB_ram_00025a5e: movea 0x1a,r0,r6
ram:00025a62  jarl 0x0001e3a4,lp
ram:00025a66  andi 0x2,r10,r10
ram:00025a6a  cmp r0,r10
ram:00025a6c  bne 0x00025aba
ram:00025a6e  movea 0x1a,r0,r12
ram:00025a72  st.w r12,0x10[sp]
ram:00025a76  st.b r0,0x14[sp]
ram:00025a7a  movea 0x4,sp,r7
ram:00025a7e  movea 0xce,r0,r6
ram:00025a82  movea 0x14,r0,r8
ram:00025a86  jarl 0x0003a250,lp
ram:00025a8a  br 0x00025aba
ram:00025a8c  LAB_ram_00025a8c: movhi 0x104,r0,r10
ram:00025a90  ld.hu 0x570e[r10],r10
ram:00025a94  andi 0x400,r10,r11
ram:00025a98  cmp r0,r11
ram:00025a9a  be 0x00025aba
ram:00025a9c  movea 0x1a,r0,r17
ram:00025aa0  st.w r17,0x10[sp]
ram:00025aa4  mov 0x1,r16
ram:00025aa6  st.b r16,0x14[sp]
ram:00025aaa  movea 0x4,sp,r7
ram:00025aae  movea 0xce,r0,r6
ram:00025ab2  movea 0x14,r0,r8
ram:00025ab6  jarl 0x0003a250,lp
ram:00025aba  LAB_ram_00025aba: andi 0x800,r29,r15
ram:00025abe  cmp r0,r15
ram:00025ac0  be 0x00025b14
ram:00025ac2  mov r28,r14
ram:00025ac4  cmp r0,r14
ram:00025ac6  be 0x00025ae6
ram:00025ac8  movea 0x1b,r0,r13
ram:00025acc  st.w r13,0x10[sp]
ram:00025ad0  st.b r0,0x14[sp]
ram:00025ad4  movea 0x4,sp,r7
ram:00025ad8  movea 0xce,r0,r6
ram:00025adc  movea 0x14,r0,r8
ram:00025ae0  jarl 0x0003a250,lp
ram:00025ae4  br 0x00025b42
ram:00025ae6  LAB_ram_00025ae6: movea 0x1b,r0,r6
ram:00025aea  jarl 0x0001e3a4,lp
ram:00025aee  andi 0x2,r10,r10
ram:00025af2  cmp r0,r10
ram:00025af4  bne 0x00025b42
ram:00025af6  movea 0x1b,r0,r12
ram:00025afa  st.w r12,0x10[sp]
ram:00025afe  st.b r0,0x14[sp]
ram:00025b02  movea 0x4,sp,r7
ram:00025b06  movea 0xce,r0,r6
ram:00025b0a  movea 0x14,r0,r8
ram:00025b0e  jarl 0x0003a250,lp
ram:00025b12  br 0x00025b42
ram:00025b14  LAB_ram_00025b14: movhi 0x104,r0,r10
ram:00025b18  ld.hu 0x570e[r10],r10
ram:00025b1c  andi 0x800,r10,r11
ram:00025b20  cmp r0,r11
ram:00025b22  be 0x00025b42
ram:00025b24  movea 0x1b,r0,r17
ram:00025b28  st.w r17,0x10[sp]
ram:00025b2c  mov 0x1,r16
ram:00025b2e  st.b r16,0x14[sp]
ram:00025b32  movea 0x4,sp,r7
ram:00025b36  movea 0xce,r0,r6
ram:00025b3a  movea 0x14,r0,r8
ram:00025b3e  jarl 0x0003a250,lp
ram:00025b42  LAB_ram_00025b42: andi 0x1000,r29,r15
ram:00025b46  cmp r0,r15
ram:00025b48  be 0x00025b9c
ram:00025b4a  mov r28,r14
ram:00025b4c  cmp r0,r14
ram:00025b4e  be 0x00025b6e
ram:00025b50  movea 0x1c,r0,r13
ram:00025b54  st.w r13,0x10[sp]
ram:00025b58  st.b r0,0x14[sp]
ram:00025b5c  movea 0x4,sp,r7
ram:00025b60  movea 0xce,r0,r6
ram:00025b64  movea 0x14,r0,r8
ram:00025b68  jarl 0x0003a250,lp
ram:00025b6c  br 0x00025bca
ram:00025b6e  LAB_ram_00025b6e: movea 0x1c,r0,r6
ram:00025b72  jarl 0x0001e3a4,lp
ram:00025b76  andi 0x2,r10,r10
ram:00025b7a  cmp r0,r10
ram:00025b7c  bne 0x00025bca
ram:00025b7e  movea 0x1c,r0,r12
ram:00025b82  st.w r12,0x10[sp]
ram:00025b86  st.b r0,0x14[sp]
ram:00025b8a  movea 0x4,sp,r7
ram:00025b8e  movea 0xce,r0,r6
ram:00025b92  movea 0x14,r0,r8
ram:00025b96  jarl 0x0003a250,lp
ram:00025b9a  br 0x00025bca
ram:00025b9c  LAB_ram_00025b9c: movhi 0x104,r0,r10
ram:00025ba0  ld.hu 0x570e[r10],r10
ram:00025ba4  andi 0x1000,r10,r11
ram:00025ba8  cmp r0,r11
ram:00025baa  be 0x00025bca
ram:00025bac  movea 0x1c,r0,r17
ram:00025bb0  st.w r17,0x10[sp]
ram:00025bb4  mov 0x1,r16
ram:00025bb6  st.b r16,0x14[sp]
ram:00025bba  movea 0x4,sp,r7
ram:00025bbe  movea 0xce,r0,r6
ram:00025bc2  movea 0x14,r0,r8
ram:00025bc6  jarl 0x0003a250,lp
ram:00025bca  LAB_ram_00025bca: andi 0x2000,r29,r15
ram:00025bce  cmp r0,r15
ram:00025bd0  be 0x00025c24
ram:00025bd2  mov r28,r14
ram:00025bd4  cmp r0,r14
ram:00025bd6  be 0x00025bf6
ram:00025bd8  movea 0x1d,r0,r13
ram:00025bdc  st.w r13,0x10[sp]
ram:00025be0  st.b r0,0x14[sp]
ram:00025be4  movea 0x4,sp,r7
ram:00025be8  movea 0xce,r0,r6
ram:00025bec  movea 0x14,r0,r8
ram:00025bf0  jarl 0x0003a250,lp
ram:00025bf4  br 0x00025c52
ram:00025bf6  LAB_ram_00025bf6: movea 0x1d,r0,r6
ram:00025bfa  jarl 0x0001e3a4,lp
ram:00025bfe  andi 0x2,r10,r10
ram:00025c02  cmp r0,r10
ram:00025c04  bne 0x00025c52
ram:00025c06  movea 0x1d,r0,r12
ram:00025c0a  st.w r12,0x10[sp]
ram:00025c0e  st.b r0,0x14[sp]
ram:00025c12  movea 0x4,sp,r7
ram:00025c16  movea 0xce,r0,r6
ram:00025c1a  movea 0x14,r0,r8
ram:00025c1e  jarl 0x0003a250,lp
ram:00025c22  br 0x00025c52
ram:00025c24  LAB_ram_00025c24: movhi 0x104,r0,r10
ram:00025c28  ld.hu 0x570e[r10],r10
ram:00025c2c  andi 0x2000,r10,r11
ram:00025c30  cmp r0,r11
ram:00025c32  be 0x00025c52
ram:00025c34  movea 0x1d,r0,r17
ram:00025c38  st.w r17,0x10[sp]
ram:00025c3c  mov 0x1,r16
ram:00025c3e  st.b r16,0x14[sp]
ram:00025c42  movea 0x4,sp,r7
ram:00025c46  movea 0xce,r0,r6
ram:00025c4a  movea 0x14,r0,r8
ram:00025c4e  jarl 0x0003a250,lp
ram:00025c52  LAB_ram_00025c52: andi 0x4000,r29,r15
ram:00025c56  cmp r0,r15
ram:00025c58  be 0x00025cac
ram:00025c5a  mov r28,r14
ram:00025c5c  cmp r0,r14
ram:00025c5e  be 0x00025c7e
ram:00025c60  movea 0x1e,r0,r13
ram:00025c64  st.w r13,0x10[sp]
ram:00025c68  st.b r0,0x14[sp]
ram:00025c6c  movea 0x4,sp,r7
ram:00025c70  movea 0xce,r0,r6
ram:00025c74  movea 0x14,r0,r8
ram:00025c78  jarl 0x0003a250,lp
ram:00025c7c  br 0x00025cda
ram:00025c7e  LAB_ram_00025c7e: movea 0x1e,r0,r6
ram:00025c82  jarl 0x0001e3a4,lp
ram:00025c86  andi 0x2,r10,r10
ram:00025c8a  cmp r0,r10
ram:00025c8c  bne 0x00025cda
ram:00025c8e  movea 0x1e,r0,r12
ram:00025c92  st.w r12,0x10[sp]
ram:00025c96  st.b r0,0x14[sp]
ram:00025c9a  movea 0x4,sp,r7
ram:00025c9e  movea 0xce,r0,r6
ram:00025ca2  movea 0x14,r0,r8
ram:00025ca6  jarl 0x0003a250,lp
ram:00025caa  br 0x00025cda
ram:00025cac  LAB_ram_00025cac: movhi 0x104,r0,r10
ram:00025cb0  ld.hu 0x570e[r10],r10
ram:00025cb4  andi 0x4000,r10,r11
ram:00025cb8  cmp r0,r11
ram:00025cba  be 0x00025cda
ram:00025cbc  movea 0x1e,r0,r17
ram:00025cc0  st.w r17,0x10[sp]
ram:00025cc4  mov 0x1,r16
ram:00025cc6  st.b r16,0x14[sp]
ram:00025cca  movea 0x4,sp,r7
ram:00025cce  movea 0xce,r0,r6
ram:00025cd2  movea 0x14,r0,r8
ram:00025cd6  jarl 0x0003a250,lp
ram:00025cda  LAB_ram_00025cda: andi 0x8000,r29,r15
ram:00025cde  cmp r0,r15
ram:00025ce0  be 0x00025d34
ram:00025ce2  mov r28,r14
ram:00025ce4  cmp r0,r14
ram:00025ce6  be 0x00025d06
ram:00025ce8  movea 0x1f,r0,r13
ram:00025cec  st.w r13,0x10[sp]
ram:00025cf0  st.b r0,0x14[sp]
ram:00025cf4  movea 0x4,sp,r7
ram:00025cf8  movea 0xce,r0,r6
ram:00025cfc  movea 0x14,r0,r8
ram:00025d00  jarl 0x0003a250,lp
ram:00025d04  br 0x00025d62
ram:00025d06  LAB_ram_00025d06: movea 0x1f,r0,r6
ram:00025d0a  jarl 0x0001e3a4,lp
ram:00025d0e  andi 0x2,r10,r10
ram:00025d12  cmp r0,r10
ram:00025d14  bne 0x00025d62
ram:00025d16  movea 0x1f,r0,r12
ram:00025d1a  st.w r12,0x10[sp]
ram:00025d1e  st.b r0,0x14[sp]
ram:00025d22  movea 0x4,sp,r7
ram:00025d26  movea 0xce,r0,r6
ram:00025d2a  movea 0x14,r0,r8
ram:00025d2e  jarl 0x0003a250,lp
ram:00025d32  br 0x00025d62
ram:00025d34  LAB_ram_00025d34: movhi 0x104,r0,r10
ram:00025d38  ld.hu 0x570e[r10],r10
ram:00025d3c  andi 0x8000,r10,r11
ram:00025d40  cmp r0,r11
ram:00025d42  be 0x00025d62
ram:00025d44  movea 0x1f,r0,r17
ram:00025d48  st.w r17,0x10[sp]
ram:00025d4c  mov 0x1,r16
ram:00025d4e  st.b r16,0x14[sp]
ram:00025d52  movea 0x4,sp,r7
ram:00025d56  movea 0xce,r0,r6
ram:00025d5a  movea 0x14,r0,r8
ram:00025d5e  jarl 0x0003a250,lp
ram:00025d62  LAB_ram_00025d62: ld.w 0x20[sp],lp
ram:00025d66  ld.w 0x18[sp],r29
ram:00025d6a  ld.w 0x1c[sp],r28
ram:00025d6e  addi 0x24,sp,sp
ram:00025d72  jmp [lp]
*/
