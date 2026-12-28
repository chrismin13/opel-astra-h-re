// dtc_nodes_missing @ ram:000253ec  (2018 bytes)

/* Fault codes 19 to 32 for all configured nodes */

void dtc_nodes_missing(void)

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
  uVar4 = DAT_ram_01083d30;
  uVar1 = node_missing_elapsed();
  uVar4 = (uVar4 | uVar1) & uStack_22;
  iVar2 = pm_get_app_mode();
  bVar5 = iVar2 == 5;
  if ((uVar4 & 2) == 0) {
    if ((nm_nodes_present & 2) != 0) {
      uStack_14 = 0x12;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x12);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x12;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x12;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 4) == 0) {
    if ((nm_nodes_present & 4) != 0) {
      uStack_14 = 0x13;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x13);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x13;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x13;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 8) == 0) {
    if ((nm_nodes_present & 8) != 0) {
      uStack_14 = 0x14;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x14);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x14;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x14;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x10) == 0) {
    if ((nm_nodes_present & 0x10) != 0) {
      uStack_14 = 0x15;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x15);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x15;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x15;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x20) == 0) {
    if ((nm_nodes_present & 0x20) != 0) {
      uStack_14 = 0x16;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x16);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x16;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x16;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x80) == 0) {
    if ((nm_nodes_present & 0x80) != 0) {
      uStack_14 = 0x17;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x17);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x17;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x17;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x100) == 0) {
    if ((nm_nodes_present & 0x100) != 0) {
      uStack_14 = 0x18;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x18);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x18;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x18;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x200) == 0) {
    if ((nm_nodes_present & 0x200) != 0) {
      uStack_14 = 0x19;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x19);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x19;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x19;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x400) == 0) {
    if ((nm_nodes_present & 0x400) != 0) {
      uStack_14 = 0x1a;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x1a);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1a;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1a;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x800) == 0) {
    if ((nm_nodes_present & 0x800) != 0) {
      uStack_14 = 0x1b;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x1b);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1b;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1b;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x1000) == 0) {
    if ((nm_nodes_present & 0x1000) != 0) {
      uStack_14 = 0x1c;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x1c);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1c;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1c;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x2000) == 0) {
    if ((nm_nodes_present & 0x2000) != 0) {
      uStack_14 = 0x1d;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x1d);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1d;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1d;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x4000) == 0) {
    if ((nm_nodes_present & 0x4000) != 0) {
      uStack_14 = 0x1e;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x1e);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1e;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1e;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  if ((uVar4 & 0x8000) == 0) {
    if ((nm_nodes_present & 0x8000) != 0) {
      uStack_14 = 0x1f;
      uStack_10 = 1;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else if (bVar5) {
    uVar3 = dtc_status(0x1f);
    if ((uVar3 & 2) == 0) {
      uStack_14 = 0x1f;
      uStack_10 = 0;
      cs_call_subscribers(0xce,auStack_20,0x14);
    }
  }
  else {
    uStack_14 = 0x1f;
    uStack_10 = 0;
    cs_call_subscribers(0xce,auStack_20,0x14);
  }
  return;
}


/* ---- disassembly ----
ram:000253ec  addi -0x24,sp,sp
ram:000253f0  st.w lp,0x20[sp]
ram:000253f4  st.w r28,0x1c[sp]
ram:000253f8  st.w r29,0x18[sp]
ram:000253fc  movea 0x92,r0,r6
ram:00025400  movea 0x2,sp,r7
ram:00025404  mov 0x2,r8
ram:00025406  jarl 0x00069348,lp
ram:0002540a  movhi 0x108,r0,r29
ram:0002540e  ld.hu 0x3d30[r29],r29
ram:00025412  jarl 0x00024d92,lp
ram:00025416  or r10,r29
ram:00025418  zxh r29
ram:0002541a  movea 0x2,sp,r16
ram:0002541e  addi 0x1,r16,r17
ram:00025422  ld.bu 0x0[r17],r15
ram:00025426  mov r15,r14
ram:00025428  mov r14,r13
ram:0002542a  shl 0x8,r13
ram:0002542c  ld.bu 0x2[sp],r12
ram:00025430  mov r12,r11
ram:00025432  or r13,r11
ram:00025434  mov r11,r10
ram:00025436  zxh r10
ram:00025438  mov r10,r17
ram:0002543a  mov r17,r16
ram:0002543c  and r16,r29
ram:0002543e  zxh r29
ram:00025440  jarl 0x000a375a,lp
ram:00025444  cmp 0x5,r10
ram:00025446  setfne r10
ram:0002544a  mov r10,r28
ram:0002544c  andi 0x2,r29,r15
ram:00025450  cmp r0,r15
ram:00025452  be 0x000254a6
ram:00025454  mov r28,r14
ram:00025456  cmp r0,r14
ram:00025458  be 0x00025478
ram:0002545a  movea 0x12,r0,r13
ram:0002545e  st.w r13,0x10[sp]
ram:00025462  st.b r0,0x14[sp]
ram:00025466  movea 0x4,sp,r7
ram:0002546a  movea 0xce,r0,r6
ram:0002546e  movea 0x14,r0,r8
ram:00025472  jarl 0x00039a90,lp
ram:00025476  br 0x000254d4
ram:00025478  LAB_ram_00025478: movea 0x12,r0,r6
ram:0002547c  jarl 0x0001e44c,lp
ram:00025480  andi 0x2,r10,r10
ram:00025484  cmp r0,r10
ram:00025486  bne 0x000254d4
ram:00025488  movea 0x12,r0,r12
ram:0002548c  st.w r12,0x10[sp]
ram:00025490  st.b r0,0x14[sp]
ram:00025494  movea 0x4,sp,r7
ram:00025498  movea 0xce,r0,r6
ram:0002549c  movea 0x14,r0,r8
ram:000254a0  jarl 0x00039a90,lp
ram:000254a4  br 0x000254d4
ram:000254a6  LAB_ram_000254a6: movhi 0x10d,r0,r10
ram:000254aa  ld.hu 0x3fb2[r10],r10
ram:000254ae  andi 0x2,r10,r11
ram:000254b2  cmp r0,r11
ram:000254b4  be 0x000254d4
ram:000254b6  movea 0x12,r0,r17
ram:000254ba  st.w r17,0x10[sp]
ram:000254be  mov 0x1,r16
ram:000254c0  st.b r16,0x14[sp]
ram:000254c4  movea 0x4,sp,r7
ram:000254c8  movea 0xce,r0,r6
ram:000254cc  movea 0x14,r0,r8
ram:000254d0  jarl 0x00039a90,lp
ram:000254d4  LAB_ram_000254d4: andi 0x4,r29,r15
ram:000254d8  cmp r0,r15
ram:000254da  be 0x0002552e
ram:000254dc  mov r28,r14
ram:000254de  cmp r0,r14
ram:000254e0  be 0x00025500
ram:000254e2  movea 0x13,r0,r13
ram:000254e6  st.w r13,0x10[sp]
ram:000254ea  st.b r0,0x14[sp]
ram:000254ee  movea 0x4,sp,r7
ram:000254f2  movea 0xce,r0,r6
ram:000254f6  movea 0x14,r0,r8
ram:000254fa  jarl 0x00039a90,lp
ram:000254fe  br 0x0002555c
ram:00025500  LAB_ram_00025500: movea 0x13,r0,r6
ram:00025504  jarl 0x0001e44c,lp
ram:00025508  andi 0x2,r10,r10
ram:0002550c  cmp r0,r10
ram:0002550e  bne 0x0002555c
ram:00025510  movea 0x13,r0,r12
ram:00025514  st.w r12,0x10[sp]
ram:00025518  st.b r0,0x14[sp]
ram:0002551c  movea 0x4,sp,r7
ram:00025520  movea 0xce,r0,r6
ram:00025524  movea 0x14,r0,r8
ram:00025528  jarl 0x00039a90,lp
ram:0002552c  br 0x0002555c
ram:0002552e  LAB_ram_0002552e: movhi 0x10d,r0,r10
ram:00025532  ld.hu 0x3fb2[r10],r10
ram:00025536  andi 0x4,r10,r11
ram:0002553a  cmp r0,r11
ram:0002553c  be 0x0002555c
ram:0002553e  movea 0x13,r0,r17
ram:00025542  st.w r17,0x10[sp]
ram:00025546  mov 0x1,r16
ram:00025548  st.b r16,0x14[sp]
ram:0002554c  movea 0x4,sp,r7
ram:00025550  movea 0xce,r0,r6
ram:00025554  movea 0x14,r0,r8
ram:00025558  jarl 0x00039a90,lp
ram:0002555c  LAB_ram_0002555c: andi 0x8,r29,r15
ram:00025560  cmp r0,r15
ram:00025562  be 0x000255b6
ram:00025564  mov r28,r14
ram:00025566  cmp r0,r14
ram:00025568  be 0x00025588
ram:0002556a  movea 0x14,r0,r13
ram:0002556e  st.w r13,0x10[sp]
ram:00025572  st.b r0,0x14[sp]
ram:00025576  movea 0x4,sp,r7
ram:0002557a  movea 0xce,r0,r6
ram:0002557e  movea 0x14,r0,r8
ram:00025582  jarl 0x00039a90,lp
ram:00025586  br 0x000255e4
ram:00025588  LAB_ram_00025588: movea 0x14,r0,r6
ram:0002558c  jarl 0x0001e44c,lp
ram:00025590  andi 0x2,r10,r10
ram:00025594  cmp r0,r10
ram:00025596  bne 0x000255e4
ram:00025598  movea 0x14,r0,r12
ram:0002559c  st.w r12,0x10[sp]
ram:000255a0  st.b r0,0x14[sp]
ram:000255a4  movea 0x4,sp,r7
ram:000255a8  movea 0xce,r0,r6
ram:000255ac  movea 0x14,r0,r8
ram:000255b0  jarl 0x00039a90,lp
ram:000255b4  br 0x000255e4
ram:000255b6  LAB_ram_000255b6: movhi 0x10d,r0,r10
ram:000255ba  ld.hu 0x3fb2[r10],r10
ram:000255be  andi 0x8,r10,r11
ram:000255c2  cmp r0,r11
ram:000255c4  be 0x000255e4
ram:000255c6  movea 0x14,r0,r17
ram:000255ca  st.w r17,0x10[sp]
ram:000255ce  mov 0x1,r16
ram:000255d0  st.b r16,0x14[sp]
ram:000255d4  movea 0x4,sp,r7
ram:000255d8  movea 0xce,r0,r6
ram:000255dc  movea 0x14,r0,r8
ram:000255e0  jarl 0x00039a90,lp
ram:000255e4  LAB_ram_000255e4: andi 0x10,r29,r15
ram:000255e8  cmp r0,r15
ram:000255ea  be 0x0002563e
ram:000255ec  mov r28,r14
ram:000255ee  cmp r0,r14
ram:000255f0  be 0x00025610
ram:000255f2  movea 0x15,r0,r13
ram:000255f6  st.w r13,0x10[sp]
ram:000255fa  st.b r0,0x14[sp]
ram:000255fe  movea 0x4,sp,r7
ram:00025602  movea 0xce,r0,r6
ram:00025606  movea 0x14,r0,r8
ram:0002560a  jarl 0x00039a90,lp
ram:0002560e  br 0x0002566c
ram:00025610  LAB_ram_00025610: movea 0x15,r0,r6
ram:00025614  jarl 0x0001e44c,lp
ram:00025618  andi 0x2,r10,r10
ram:0002561c  cmp r0,r10
ram:0002561e  bne 0x0002566c
ram:00025620  movea 0x15,r0,r12
ram:00025624  st.w r12,0x10[sp]
ram:00025628  st.b r0,0x14[sp]
ram:0002562c  movea 0x4,sp,r7
ram:00025630  movea 0xce,r0,r6
ram:00025634  movea 0x14,r0,r8
ram:00025638  jarl 0x00039a90,lp
ram:0002563c  br 0x0002566c
ram:0002563e  LAB_ram_0002563e: movhi 0x10d,r0,r10
ram:00025642  ld.hu 0x3fb2[r10],r10
ram:00025646  andi 0x10,r10,r11
ram:0002564a  cmp r0,r11
ram:0002564c  be 0x0002566c
ram:0002564e  movea 0x15,r0,r17
ram:00025652  st.w r17,0x10[sp]
ram:00025656  mov 0x1,r16
ram:00025658  st.b r16,0x14[sp]
ram:0002565c  movea 0x4,sp,r7
ram:00025660  movea 0xce,r0,r6
ram:00025664  movea 0x14,r0,r8
ram:00025668  jarl 0x00039a90,lp
ram:0002566c  LAB_ram_0002566c: andi 0x20,r29,r15
ram:00025670  cmp r0,r15
ram:00025672  be 0x000256c6
ram:00025674  mov r28,r14
ram:00025676  cmp r0,r14
ram:00025678  be 0x00025698
ram:0002567a  movea 0x16,r0,r13
ram:0002567e  st.w r13,0x10[sp]
ram:00025682  st.b r0,0x14[sp]
ram:00025686  movea 0x4,sp,r7
ram:0002568a  movea 0xce,r0,r6
ram:0002568e  movea 0x14,r0,r8
ram:00025692  jarl 0x00039a90,lp
ram:00025696  br 0x000256f4
ram:00025698  LAB_ram_00025698: movea 0x16,r0,r6
ram:0002569c  jarl 0x0001e44c,lp
ram:000256a0  andi 0x2,r10,r10
ram:000256a4  cmp r0,r10
ram:000256a6  bne 0x000256f4
ram:000256a8  movea 0x16,r0,r12
ram:000256ac  st.w r12,0x10[sp]
ram:000256b0  st.b r0,0x14[sp]
ram:000256b4  movea 0x4,sp,r7
ram:000256b8  movea 0xce,r0,r6
ram:000256bc  movea 0x14,r0,r8
ram:000256c0  jarl 0x00039a90,lp
ram:000256c4  br 0x000256f4
ram:000256c6  LAB_ram_000256c6: movhi 0x10d,r0,r10
ram:000256ca  ld.hu 0x3fb2[r10],r10
ram:000256ce  andi 0x20,r10,r11
ram:000256d2  cmp r0,r11
ram:000256d4  be 0x000256f4
ram:000256d6  movea 0x16,r0,r17
ram:000256da  st.w r17,0x10[sp]
ram:000256de  mov 0x1,r16
ram:000256e0  st.b r16,0x14[sp]
ram:000256e4  movea 0x4,sp,r7
ram:000256e8  movea 0xce,r0,r6
ram:000256ec  movea 0x14,r0,r8
ram:000256f0  jarl 0x00039a90,lp
ram:000256f4  LAB_ram_000256f4: andi 0x80,r29,r15
ram:000256f8  cmp r0,r15
ram:000256fa  be 0x0002574e
ram:000256fc  mov r28,r14
ram:000256fe  cmp r0,r14
ram:00025700  be 0x00025720
ram:00025702  movea 0x17,r0,r13
ram:00025706  st.w r13,0x10[sp]
ram:0002570a  st.b r0,0x14[sp]
ram:0002570e  movea 0x4,sp,r7
ram:00025712  movea 0xce,r0,r6
ram:00025716  movea 0x14,r0,r8
ram:0002571a  jarl 0x00039a90,lp
ram:0002571e  br 0x0002577c
ram:00025720  LAB_ram_00025720: movea 0x17,r0,r6
ram:00025724  jarl 0x0001e44c,lp
ram:00025728  andi 0x2,r10,r10
ram:0002572c  cmp r0,r10
ram:0002572e  bne 0x0002577c
ram:00025730  movea 0x17,r0,r12
ram:00025734  st.w r12,0x10[sp]
ram:00025738  st.b r0,0x14[sp]
ram:0002573c  movea 0x4,sp,r7
ram:00025740  movea 0xce,r0,r6
ram:00025744  movea 0x14,r0,r8
ram:00025748  jarl 0x00039a90,lp
ram:0002574c  br 0x0002577c
ram:0002574e  LAB_ram_0002574e: movhi 0x10d,r0,r10
ram:00025752  ld.hu 0x3fb2[r10],r10
ram:00025756  andi 0x80,r10,r11
ram:0002575a  cmp r0,r11
ram:0002575c  be 0x0002577c
ram:0002575e  movea 0x17,r0,r17
ram:00025762  st.w r17,0x10[sp]
ram:00025766  mov 0x1,r16
ram:00025768  st.b r16,0x14[sp]
ram:0002576c  movea 0x4,sp,r7
ram:00025770  movea 0xce,r0,r6
ram:00025774  movea 0x14,r0,r8
ram:00025778  jarl 0x00039a90,lp
ram:0002577c  LAB_ram_0002577c: andi 0x100,r29,r15
ram:00025780  cmp r0,r15
ram:00025782  be 0x000257d6
ram:00025784  mov r28,r14
ram:00025786  cmp r0,r14
ram:00025788  be 0x000257a8
ram:0002578a  movea 0x18,r0,r13
ram:0002578e  st.w r13,0x10[sp]
ram:00025792  st.b r0,0x14[sp]
ram:00025796  movea 0x4,sp,r7
ram:0002579a  movea 0xce,r0,r6
ram:0002579e  movea 0x14,r0,r8
ram:000257a2  jarl 0x00039a90,lp
ram:000257a6  br 0x00025804
ram:000257a8  LAB_ram_000257a8: movea 0x18,r0,r6
ram:000257ac  jarl 0x0001e44c,lp
ram:000257b0  andi 0x2,r10,r10
ram:000257b4  cmp r0,r10
ram:000257b6  bne 0x00025804
ram:000257b8  movea 0x18,r0,r12
ram:000257bc  st.w r12,0x10[sp]
ram:000257c0  st.b r0,0x14[sp]
ram:000257c4  movea 0x4,sp,r7
ram:000257c8  movea 0xce,r0,r6
ram:000257cc  movea 0x14,r0,r8
ram:000257d0  jarl 0x00039a90,lp
ram:000257d4  br 0x00025804
ram:000257d6  LAB_ram_000257d6: movhi 0x10d,r0,r10
ram:000257da  ld.hu 0x3fb2[r10],r10
ram:000257de  andi 0x100,r10,r11
ram:000257e2  cmp r0,r11
ram:000257e4  be 0x00025804
ram:000257e6  movea 0x18,r0,r17
ram:000257ea  st.w r17,0x10[sp]
ram:000257ee  mov 0x1,r16
ram:000257f0  st.b r16,0x14[sp]
ram:000257f4  movea 0x4,sp,r7
ram:000257f8  movea 0xce,r0,r6
ram:000257fc  movea 0x14,r0,r8
ram:00025800  jarl 0x00039a90,lp
ram:00025804  LAB_ram_00025804: andi 0x200,r29,r15
ram:00025808  cmp r0,r15
ram:0002580a  be 0x0002585e
ram:0002580c  mov r28,r14
ram:0002580e  cmp r0,r14
ram:00025810  be 0x00025830
ram:00025812  movea 0x19,r0,r13
ram:00025816  st.w r13,0x10[sp]
ram:0002581a  st.b r0,0x14[sp]
ram:0002581e  movea 0x4,sp,r7
ram:00025822  movea 0xce,r0,r6
ram:00025826  movea 0x14,r0,r8
ram:0002582a  jarl 0x00039a90,lp
ram:0002582e  br 0x0002588c
ram:00025830  LAB_ram_00025830: movea 0x19,r0,r6
ram:00025834  jarl 0x0001e44c,lp
ram:00025838  andi 0x2,r10,r10
ram:0002583c  cmp r0,r10
ram:0002583e  bne 0x0002588c
ram:00025840  movea 0x19,r0,r12
ram:00025844  st.w r12,0x10[sp]
ram:00025848  st.b r0,0x14[sp]
ram:0002584c  movea 0x4,sp,r7
ram:00025850  movea 0xce,r0,r6
ram:00025854  movea 0x14,r0,r8
ram:00025858  jarl 0x00039a90,lp
ram:0002585c  br 0x0002588c
ram:0002585e  LAB_ram_0002585e: movhi 0x10d,r0,r10
ram:00025862  ld.hu 0x3fb2[r10],r10
ram:00025866  andi 0x200,r10,r11
ram:0002586a  cmp r0,r11
ram:0002586c  be 0x0002588c
ram:0002586e  movea 0x19,r0,r17
ram:00025872  st.w r17,0x10[sp]
ram:00025876  mov 0x1,r16
ram:00025878  st.b r16,0x14[sp]
ram:0002587c  movea 0x4,sp,r7
ram:00025880  movea 0xce,r0,r6
ram:00025884  movea 0x14,r0,r8
ram:00025888  jarl 0x00039a90,lp
ram:0002588c  LAB_ram_0002588c: andi 0x400,r29,r15
ram:00025890  cmp r0,r15
ram:00025892  be 0x000258e6
ram:00025894  mov r28,r14
ram:00025896  cmp r0,r14
ram:00025898  be 0x000258b8
ram:0002589a  movea 0x1a,r0,r13
ram:0002589e  st.w r13,0x10[sp]
ram:000258a2  st.b r0,0x14[sp]
ram:000258a6  movea 0x4,sp,r7
ram:000258aa  movea 0xce,r0,r6
ram:000258ae  movea 0x14,r0,r8
ram:000258b2  jarl 0x00039a90,lp
ram:000258b6  br 0x00025914
ram:000258b8  LAB_ram_000258b8: movea 0x1a,r0,r6
ram:000258bc  jarl 0x0001e44c,lp
ram:000258c0  andi 0x2,r10,r10
ram:000258c4  cmp r0,r10
ram:000258c6  bne 0x00025914
ram:000258c8  movea 0x1a,r0,r12
ram:000258cc  st.w r12,0x10[sp]
ram:000258d0  st.b r0,0x14[sp]
ram:000258d4  movea 0x4,sp,r7
ram:000258d8  movea 0xce,r0,r6
ram:000258dc  movea 0x14,r0,r8
ram:000258e0  jarl 0x00039a90,lp
ram:000258e4  br 0x00025914
ram:000258e6  LAB_ram_000258e6: movhi 0x10d,r0,r10
ram:000258ea  ld.hu 0x3fb2[r10],r10
ram:000258ee  andi 0x400,r10,r11
ram:000258f2  cmp r0,r11
ram:000258f4  be 0x00025914
ram:000258f6  movea 0x1a,r0,r17
ram:000258fa  st.w r17,0x10[sp]
ram:000258fe  mov 0x1,r16
ram:00025900  st.b r16,0x14[sp]
ram:00025904  movea 0x4,sp,r7
ram:00025908  movea 0xce,r0,r6
ram:0002590c  movea 0x14,r0,r8
ram:00025910  jarl 0x00039a90,lp
ram:00025914  LAB_ram_00025914: andi 0x800,r29,r15
ram:00025918  cmp r0,r15
ram:0002591a  be 0x0002596e
ram:0002591c  mov r28,r14
ram:0002591e  cmp r0,r14
ram:00025920  be 0x00025940
ram:00025922  movea 0x1b,r0,r13
ram:00025926  st.w r13,0x10[sp]
ram:0002592a  st.b r0,0x14[sp]
ram:0002592e  movea 0x4,sp,r7
ram:00025932  movea 0xce,r0,r6
ram:00025936  movea 0x14,r0,r8
ram:0002593a  jarl 0x00039a90,lp
ram:0002593e  br 0x0002599c
ram:00025940  LAB_ram_00025940: movea 0x1b,r0,r6
ram:00025944  jarl 0x0001e44c,lp
ram:00025948  andi 0x2,r10,r10
ram:0002594c  cmp r0,r10
ram:0002594e  bne 0x0002599c
ram:00025950  movea 0x1b,r0,r12
ram:00025954  st.w r12,0x10[sp]
ram:00025958  st.b r0,0x14[sp]
ram:0002595c  movea 0x4,sp,r7
ram:00025960  movea 0xce,r0,r6
ram:00025964  movea 0x14,r0,r8
ram:00025968  jarl 0x00039a90,lp
ram:0002596c  br 0x0002599c
ram:0002596e  LAB_ram_0002596e: movhi 0x10d,r0,r10
ram:00025972  ld.hu 0x3fb2[r10],r10
ram:00025976  andi 0x800,r10,r11
ram:0002597a  cmp r0,r11
ram:0002597c  be 0x0002599c
ram:0002597e  movea 0x1b,r0,r17
ram:00025982  st.w r17,0x10[sp]
ram:00025986  mov 0x1,r16
ram:00025988  st.b r16,0x14[sp]
ram:0002598c  movea 0x4,sp,r7
ram:00025990  movea 0xce,r0,r6
ram:00025994  movea 0x14,r0,r8
ram:00025998  jarl 0x00039a90,lp
ram:0002599c  LAB_ram_0002599c: andi 0x1000,r29,r15
ram:000259a0  cmp r0,r15
ram:000259a2  be 0x000259f6
ram:000259a4  mov r28,r14
ram:000259a6  cmp r0,r14
ram:000259a8  be 0x000259c8
ram:000259aa  movea 0x1c,r0,r13
ram:000259ae  st.w r13,0x10[sp]
ram:000259b2  st.b r0,0x14[sp]
ram:000259b6  movea 0x4,sp,r7
ram:000259ba  movea 0xce,r0,r6
ram:000259be  movea 0x14,r0,r8
ram:000259c2  jarl 0x00039a90,lp
ram:000259c6  br 0x00025a24
ram:000259c8  LAB_ram_000259c8: movea 0x1c,r0,r6
ram:000259cc  jarl 0x0001e44c,lp
ram:000259d0  andi 0x2,r10,r10
ram:000259d4  cmp r0,r10
ram:000259d6  bne 0x00025a24
ram:000259d8  movea 0x1c,r0,r12
ram:000259dc  st.w r12,0x10[sp]
ram:000259e0  st.b r0,0x14[sp]
ram:000259e4  movea 0x4,sp,r7
ram:000259e8  movea 0xce,r0,r6
ram:000259ec  movea 0x14,r0,r8
ram:000259f0  jarl 0x00039a90,lp
ram:000259f4  br 0x00025a24
ram:000259f6  LAB_ram_000259f6: movhi 0x10d,r0,r10
ram:000259fa  ld.hu 0x3fb2[r10],r10
ram:000259fe  andi 0x1000,r10,r11
ram:00025a02  cmp r0,r11
ram:00025a04  be 0x00025a24
ram:00025a06  movea 0x1c,r0,r17
ram:00025a0a  st.w r17,0x10[sp]
ram:00025a0e  mov 0x1,r16
ram:00025a10  st.b r16,0x14[sp]
ram:00025a14  movea 0x4,sp,r7
ram:00025a18  movea 0xce,r0,r6
ram:00025a1c  movea 0x14,r0,r8
ram:00025a20  jarl 0x00039a90,lp
ram:00025a24  LAB_ram_00025a24: andi 0x2000,r29,r15
ram:00025a28  cmp r0,r15
ram:00025a2a  be 0x00025a7e
ram:00025a2c  mov r28,r14
ram:00025a2e  cmp r0,r14
ram:00025a30  be 0x00025a50
ram:00025a32  movea 0x1d,r0,r13
ram:00025a36  st.w r13,0x10[sp]
ram:00025a3a  st.b r0,0x14[sp]
ram:00025a3e  movea 0x4,sp,r7
ram:00025a42  movea 0xce,r0,r6
ram:00025a46  movea 0x14,r0,r8
ram:00025a4a  jarl 0x00039a90,lp
ram:00025a4e  br 0x00025aac
ram:00025a50  LAB_ram_00025a50: movea 0x1d,r0,r6
ram:00025a54  jarl 0x0001e44c,lp
ram:00025a58  andi 0x2,r10,r10
ram:00025a5c  cmp r0,r10
ram:00025a5e  bne 0x00025aac
ram:00025a60  movea 0x1d,r0,r12
ram:00025a64  st.w r12,0x10[sp]
ram:00025a68  st.b r0,0x14[sp]
ram:00025a6c  movea 0x4,sp,r7
ram:00025a70  movea 0xce,r0,r6
ram:00025a74  movea 0x14,r0,r8
ram:00025a78  jarl 0x00039a90,lp
ram:00025a7c  br 0x00025aac
ram:00025a7e  LAB_ram_00025a7e: movhi 0x10d,r0,r10
ram:00025a82  ld.hu 0x3fb2[r10],r10
ram:00025a86  andi 0x2000,r10,r11
ram:00025a8a  cmp r0,r11
ram:00025a8c  be 0x00025aac
ram:00025a8e  movea 0x1d,r0,r17
ram:00025a92  st.w r17,0x10[sp]
ram:00025a96  mov 0x1,r16
ram:00025a98  st.b r16,0x14[sp]
ram:00025a9c  movea 0x4,sp,r7
ram:00025aa0  movea 0xce,r0,r6
ram:00025aa4  movea 0x14,r0,r8
ram:00025aa8  jarl 0x00039a90,lp
ram:00025aac  LAB_ram_00025aac: andi 0x4000,r29,r15
ram:00025ab0  cmp r0,r15
ram:00025ab2  be 0x00025b06
ram:00025ab4  mov r28,r14
ram:00025ab6  cmp r0,r14
ram:00025ab8  be 0x00025ad8
ram:00025aba  movea 0x1e,r0,r13
ram:00025abe  st.w r13,0x10[sp]
ram:00025ac2  st.b r0,0x14[sp]
ram:00025ac6  movea 0x4,sp,r7
ram:00025aca  movea 0xce,r0,r6
ram:00025ace  movea 0x14,r0,r8
ram:00025ad2  jarl 0x00039a90,lp
ram:00025ad6  br 0x00025b34
ram:00025ad8  LAB_ram_00025ad8: movea 0x1e,r0,r6
ram:00025adc  jarl 0x0001e44c,lp
ram:00025ae0  andi 0x2,r10,r10
ram:00025ae4  cmp r0,r10
ram:00025ae6  bne 0x00025b34
ram:00025ae8  movea 0x1e,r0,r12
ram:00025aec  st.w r12,0x10[sp]
ram:00025af0  st.b r0,0x14[sp]
ram:00025af4  movea 0x4,sp,r7
ram:00025af8  movea 0xce,r0,r6
ram:00025afc  movea 0x14,r0,r8
ram:00025b00  jarl 0x00039a90,lp
ram:00025b04  br 0x00025b34
ram:00025b06  LAB_ram_00025b06: movhi 0x10d,r0,r10
ram:00025b0a  ld.hu 0x3fb2[r10],r10
ram:00025b0e  andi 0x4000,r10,r11
ram:00025b12  cmp r0,r11
ram:00025b14  be 0x00025b34
ram:00025b16  movea 0x1e,r0,r17
ram:00025b1a  st.w r17,0x10[sp]
ram:00025b1e  mov 0x1,r16
ram:00025b20  st.b r16,0x14[sp]
ram:00025b24  movea 0x4,sp,r7
ram:00025b28  movea 0xce,r0,r6
ram:00025b2c  movea 0x14,r0,r8
ram:00025b30  jarl 0x00039a90,lp
ram:00025b34  LAB_ram_00025b34: andi 0x8000,r29,r15
ram:00025b38  cmp r0,r15
ram:00025b3a  be 0x00025b8e
ram:00025b3c  mov r28,r14
ram:00025b3e  cmp r0,r14
ram:00025b40  be 0x00025b60
ram:00025b42  movea 0x1f,r0,r13
ram:00025b46  st.w r13,0x10[sp]
ram:00025b4a  st.b r0,0x14[sp]
ram:00025b4e  movea 0x4,sp,r7
ram:00025b52  movea 0xce,r0,r6
ram:00025b56  movea 0x14,r0,r8
ram:00025b5a  jarl 0x00039a90,lp
ram:00025b5e  br 0x00025bbc
ram:00025b60  LAB_ram_00025b60: movea 0x1f,r0,r6
ram:00025b64  jarl 0x0001e44c,lp
ram:00025b68  andi 0x2,r10,r10
ram:00025b6c  cmp r0,r10
ram:00025b6e  bne 0x00025bbc
ram:00025b70  movea 0x1f,r0,r12
ram:00025b74  st.w r12,0x10[sp]
ram:00025b78  st.b r0,0x14[sp]
ram:00025b7c  movea 0x4,sp,r7
ram:00025b80  movea 0xce,r0,r6
ram:00025b84  movea 0x14,r0,r8
ram:00025b88  jarl 0x00039a90,lp
ram:00025b8c  br 0x00025bbc
ram:00025b8e  LAB_ram_00025b8e: movhi 0x10d,r0,r10
ram:00025b92  ld.hu 0x3fb2[r10],r10
ram:00025b96  andi 0x8000,r10,r11
ram:00025b9a  cmp r0,r11
ram:00025b9c  be 0x00025bbc
ram:00025b9e  movea 0x1f,r0,r17
ram:00025ba2  st.w r17,0x10[sp]
ram:00025ba6  mov 0x1,r16
ram:00025ba8  st.b r16,0x14[sp]
ram:00025bac  movea 0x4,sp,r7
ram:00025bb0  movea 0xce,r0,r6
ram:00025bb4  movea 0x14,r0,r8
ram:00025bb8  jarl 0x00039a90,lp
ram:00025bbc  LAB_ram_00025bbc: ld.w 0x20[sp],lp
ram:00025bc0  ld.w 0x18[sp],r29
ram:00025bc4  ld.w 0x1c[sp],r28
ram:00025bc8  addi 0x24,sp,sp
ram:00025bcc  jmp [lp]
*/
