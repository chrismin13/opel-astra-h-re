// dtc_nodes_missing @ ram:000253fe  (2018 bytes)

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
ram:000253fe  addi -0x24,sp,sp
ram:00025402  st.w lp,0x20[sp]
ram:00025406  st.w r28,0x1c[sp]
ram:0002540a  st.w r29,0x18[sp]
ram:0002540e  movea 0x92,r0,r6
ram:00025412  movea 0x2,sp,r7
ram:00025416  mov 0x2,r8
ram:00025418  jarl 0x000694b0,lp
ram:0002541c  movhi 0x108,r0,r29
ram:00025420  ld.hu 0x3d30[r29],r29
ram:00025424  jarl 0x00024da4,lp
ram:00025428  or r10,r29
ram:0002542a  zxh r29
ram:0002542c  movea 0x2,sp,r16
ram:00025430  addi 0x1,r16,r17
ram:00025434  ld.bu 0x0[r17],r15
ram:00025438  mov r15,r14
ram:0002543a  mov r14,r13
ram:0002543c  shl 0x8,r13
ram:0002543e  ld.bu 0x2[sp],r12
ram:00025442  mov r12,r11
ram:00025444  or r13,r11
ram:00025446  mov r11,r10
ram:00025448  zxh r10
ram:0002544a  mov r10,r17
ram:0002544c  mov r17,r16
ram:0002544e  and r16,r29
ram:00025450  zxh r29
ram:00025452  jarl 0x000a460c,lp
ram:00025456  cmp 0x5,r10
ram:00025458  setfne r10
ram:0002545c  mov r10,r28
ram:0002545e  andi 0x2,r29,r15
ram:00025462  cmp r0,r15
ram:00025464  be 0x000254b8
ram:00025466  mov r28,r14
ram:00025468  cmp r0,r14
ram:0002546a  be 0x0002548a
ram:0002546c  movea 0x12,r0,r13
ram:00025470  st.w r13,0x10[sp]
ram:00025474  st.b r0,0x14[sp]
ram:00025478  movea 0x4,sp,r7
ram:0002547c  movea 0xce,r0,r6
ram:00025480  movea 0x14,r0,r8
ram:00025484  jarl 0x00039aae,lp
ram:00025488  br 0x000254e6
ram:0002548a  LAB_ram_0002548a: movea 0x12,r0,r6
ram:0002548e  jarl 0x0001e44c,lp
ram:00025492  andi 0x2,r10,r10
ram:00025496  cmp r0,r10
ram:00025498  bne 0x000254e6
ram:0002549a  movea 0x12,r0,r12
ram:0002549e  st.w r12,0x10[sp]
ram:000254a2  st.b r0,0x14[sp]
ram:000254a6  movea 0x4,sp,r7
ram:000254aa  movea 0xce,r0,r6
ram:000254ae  movea 0x14,r0,r8
ram:000254b2  jarl 0x00039aae,lp
ram:000254b6  br 0x000254e6
ram:000254b8  LAB_ram_000254b8: movhi 0x10d,r0,r10
ram:000254bc  ld.hu 0x48da[r10],r10
ram:000254c0  andi 0x2,r10,r11
ram:000254c4  cmp r0,r11
ram:000254c6  be 0x000254e6
ram:000254c8  movea 0x12,r0,r17
ram:000254cc  st.w r17,0x10[sp]
ram:000254d0  mov 0x1,r16
ram:000254d2  st.b r16,0x14[sp]
ram:000254d6  movea 0x4,sp,r7
ram:000254da  movea 0xce,r0,r6
ram:000254de  movea 0x14,r0,r8
ram:000254e2  jarl 0x00039aae,lp
ram:000254e6  LAB_ram_000254e6: andi 0x4,r29,r15
ram:000254ea  cmp r0,r15
ram:000254ec  be 0x00025540
ram:000254ee  mov r28,r14
ram:000254f0  cmp r0,r14
ram:000254f2  be 0x00025512
ram:000254f4  movea 0x13,r0,r13
ram:000254f8  st.w r13,0x10[sp]
ram:000254fc  st.b r0,0x14[sp]
ram:00025500  movea 0x4,sp,r7
ram:00025504  movea 0xce,r0,r6
ram:00025508  movea 0x14,r0,r8
ram:0002550c  jarl 0x00039aae,lp
ram:00025510  br 0x0002556e
ram:00025512  LAB_ram_00025512: movea 0x13,r0,r6
ram:00025516  jarl 0x0001e44c,lp
ram:0002551a  andi 0x2,r10,r10
ram:0002551e  cmp r0,r10
ram:00025520  bne 0x0002556e
ram:00025522  movea 0x13,r0,r12
ram:00025526  st.w r12,0x10[sp]
ram:0002552a  st.b r0,0x14[sp]
ram:0002552e  movea 0x4,sp,r7
ram:00025532  movea 0xce,r0,r6
ram:00025536  movea 0x14,r0,r8
ram:0002553a  jarl 0x00039aae,lp
ram:0002553e  br 0x0002556e
ram:00025540  LAB_ram_00025540: movhi 0x10d,r0,r10
ram:00025544  ld.hu 0x48da[r10],r10
ram:00025548  andi 0x4,r10,r11
ram:0002554c  cmp r0,r11
ram:0002554e  be 0x0002556e
ram:00025550  movea 0x13,r0,r17
ram:00025554  st.w r17,0x10[sp]
ram:00025558  mov 0x1,r16
ram:0002555a  st.b r16,0x14[sp]
ram:0002555e  movea 0x4,sp,r7
ram:00025562  movea 0xce,r0,r6
ram:00025566  movea 0x14,r0,r8
ram:0002556a  jarl 0x00039aae,lp
ram:0002556e  LAB_ram_0002556e: andi 0x8,r29,r15
ram:00025572  cmp r0,r15
ram:00025574  be 0x000255c8
ram:00025576  mov r28,r14
ram:00025578  cmp r0,r14
ram:0002557a  be 0x0002559a
ram:0002557c  movea 0x14,r0,r13
ram:00025580  st.w r13,0x10[sp]
ram:00025584  st.b r0,0x14[sp]
ram:00025588  movea 0x4,sp,r7
ram:0002558c  movea 0xce,r0,r6
ram:00025590  movea 0x14,r0,r8
ram:00025594  jarl 0x00039aae,lp
ram:00025598  br 0x000255f6
ram:0002559a  LAB_ram_0002559a: movea 0x14,r0,r6
ram:0002559e  jarl 0x0001e44c,lp
ram:000255a2  andi 0x2,r10,r10
ram:000255a6  cmp r0,r10
ram:000255a8  bne 0x000255f6
ram:000255aa  movea 0x14,r0,r12
ram:000255ae  st.w r12,0x10[sp]
ram:000255b2  st.b r0,0x14[sp]
ram:000255b6  movea 0x4,sp,r7
ram:000255ba  movea 0xce,r0,r6
ram:000255be  movea 0x14,r0,r8
ram:000255c2  jarl 0x00039aae,lp
ram:000255c6  br 0x000255f6
ram:000255c8  LAB_ram_000255c8: movhi 0x10d,r0,r10
ram:000255cc  ld.hu 0x48da[r10],r10
ram:000255d0  andi 0x8,r10,r11
ram:000255d4  cmp r0,r11
ram:000255d6  be 0x000255f6
ram:000255d8  movea 0x14,r0,r17
ram:000255dc  st.w r17,0x10[sp]
ram:000255e0  mov 0x1,r16
ram:000255e2  st.b r16,0x14[sp]
ram:000255e6  movea 0x4,sp,r7
ram:000255ea  movea 0xce,r0,r6
ram:000255ee  movea 0x14,r0,r8
ram:000255f2  jarl 0x00039aae,lp
ram:000255f6  LAB_ram_000255f6: andi 0x10,r29,r15
ram:000255fa  cmp r0,r15
ram:000255fc  be 0x00025650
ram:000255fe  mov r28,r14
ram:00025600  cmp r0,r14
ram:00025602  be 0x00025622
ram:00025604  movea 0x15,r0,r13
ram:00025608  st.w r13,0x10[sp]
ram:0002560c  st.b r0,0x14[sp]
ram:00025610  movea 0x4,sp,r7
ram:00025614  movea 0xce,r0,r6
ram:00025618  movea 0x14,r0,r8
ram:0002561c  jarl 0x00039aae,lp
ram:00025620  br 0x0002567e
ram:00025622  LAB_ram_00025622: movea 0x15,r0,r6
ram:00025626  jarl 0x0001e44c,lp
ram:0002562a  andi 0x2,r10,r10
ram:0002562e  cmp r0,r10
ram:00025630  bne 0x0002567e
ram:00025632  movea 0x15,r0,r12
ram:00025636  st.w r12,0x10[sp]
ram:0002563a  st.b r0,0x14[sp]
ram:0002563e  movea 0x4,sp,r7
ram:00025642  movea 0xce,r0,r6
ram:00025646  movea 0x14,r0,r8
ram:0002564a  jarl 0x00039aae,lp
ram:0002564e  br 0x0002567e
ram:00025650  LAB_ram_00025650: movhi 0x10d,r0,r10
ram:00025654  ld.hu 0x48da[r10],r10
ram:00025658  andi 0x10,r10,r11
ram:0002565c  cmp r0,r11
ram:0002565e  be 0x0002567e
ram:00025660  movea 0x15,r0,r17
ram:00025664  st.w r17,0x10[sp]
ram:00025668  mov 0x1,r16
ram:0002566a  st.b r16,0x14[sp]
ram:0002566e  movea 0x4,sp,r7
ram:00025672  movea 0xce,r0,r6
ram:00025676  movea 0x14,r0,r8
ram:0002567a  jarl 0x00039aae,lp
ram:0002567e  LAB_ram_0002567e: andi 0x20,r29,r15
ram:00025682  cmp r0,r15
ram:00025684  be 0x000256d8
ram:00025686  mov r28,r14
ram:00025688  cmp r0,r14
ram:0002568a  be 0x000256aa
ram:0002568c  movea 0x16,r0,r13
ram:00025690  st.w r13,0x10[sp]
ram:00025694  st.b r0,0x14[sp]
ram:00025698  movea 0x4,sp,r7
ram:0002569c  movea 0xce,r0,r6
ram:000256a0  movea 0x14,r0,r8
ram:000256a4  jarl 0x00039aae,lp
ram:000256a8  br 0x00025706
ram:000256aa  LAB_ram_000256aa: movea 0x16,r0,r6
ram:000256ae  jarl 0x0001e44c,lp
ram:000256b2  andi 0x2,r10,r10
ram:000256b6  cmp r0,r10
ram:000256b8  bne 0x00025706
ram:000256ba  movea 0x16,r0,r12
ram:000256be  st.w r12,0x10[sp]
ram:000256c2  st.b r0,0x14[sp]
ram:000256c6  movea 0x4,sp,r7
ram:000256ca  movea 0xce,r0,r6
ram:000256ce  movea 0x14,r0,r8
ram:000256d2  jarl 0x00039aae,lp
ram:000256d6  br 0x00025706
ram:000256d8  LAB_ram_000256d8: movhi 0x10d,r0,r10
ram:000256dc  ld.hu 0x48da[r10],r10
ram:000256e0  andi 0x20,r10,r11
ram:000256e4  cmp r0,r11
ram:000256e6  be 0x00025706
ram:000256e8  movea 0x16,r0,r17
ram:000256ec  st.w r17,0x10[sp]
ram:000256f0  mov 0x1,r16
ram:000256f2  st.b r16,0x14[sp]
ram:000256f6  movea 0x4,sp,r7
ram:000256fa  movea 0xce,r0,r6
ram:000256fe  movea 0x14,r0,r8
ram:00025702  jarl 0x00039aae,lp
ram:00025706  LAB_ram_00025706: andi 0x80,r29,r15
ram:0002570a  cmp r0,r15
ram:0002570c  be 0x00025760
ram:0002570e  mov r28,r14
ram:00025710  cmp r0,r14
ram:00025712  be 0x00025732
ram:00025714  movea 0x17,r0,r13
ram:00025718  st.w r13,0x10[sp]
ram:0002571c  st.b r0,0x14[sp]
ram:00025720  movea 0x4,sp,r7
ram:00025724  movea 0xce,r0,r6
ram:00025728  movea 0x14,r0,r8
ram:0002572c  jarl 0x00039aae,lp
ram:00025730  br 0x0002578e
ram:00025732  LAB_ram_00025732: movea 0x17,r0,r6
ram:00025736  jarl 0x0001e44c,lp
ram:0002573a  andi 0x2,r10,r10
ram:0002573e  cmp r0,r10
ram:00025740  bne 0x0002578e
ram:00025742  movea 0x17,r0,r12
ram:00025746  st.w r12,0x10[sp]
ram:0002574a  st.b r0,0x14[sp]
ram:0002574e  movea 0x4,sp,r7
ram:00025752  movea 0xce,r0,r6
ram:00025756  movea 0x14,r0,r8
ram:0002575a  jarl 0x00039aae,lp
ram:0002575e  br 0x0002578e
ram:00025760  LAB_ram_00025760: movhi 0x10d,r0,r10
ram:00025764  ld.hu 0x48da[r10],r10
ram:00025768  andi 0x80,r10,r11
ram:0002576c  cmp r0,r11
ram:0002576e  be 0x0002578e
ram:00025770  movea 0x17,r0,r17
ram:00025774  st.w r17,0x10[sp]
ram:00025778  mov 0x1,r16
ram:0002577a  st.b r16,0x14[sp]
ram:0002577e  movea 0x4,sp,r7
ram:00025782  movea 0xce,r0,r6
ram:00025786  movea 0x14,r0,r8
ram:0002578a  jarl 0x00039aae,lp
ram:0002578e  LAB_ram_0002578e: andi 0x100,r29,r15
ram:00025792  cmp r0,r15
ram:00025794  be 0x000257e8
ram:00025796  mov r28,r14
ram:00025798  cmp r0,r14
ram:0002579a  be 0x000257ba
ram:0002579c  movea 0x18,r0,r13
ram:000257a0  st.w r13,0x10[sp]
ram:000257a4  st.b r0,0x14[sp]
ram:000257a8  movea 0x4,sp,r7
ram:000257ac  movea 0xce,r0,r6
ram:000257b0  movea 0x14,r0,r8
ram:000257b4  jarl 0x00039aae,lp
ram:000257b8  br 0x00025816
ram:000257ba  LAB_ram_000257ba: movea 0x18,r0,r6
ram:000257be  jarl 0x0001e44c,lp
ram:000257c2  andi 0x2,r10,r10
ram:000257c6  cmp r0,r10
ram:000257c8  bne 0x00025816
ram:000257ca  movea 0x18,r0,r12
ram:000257ce  st.w r12,0x10[sp]
ram:000257d2  st.b r0,0x14[sp]
ram:000257d6  movea 0x4,sp,r7
ram:000257da  movea 0xce,r0,r6
ram:000257de  movea 0x14,r0,r8
ram:000257e2  jarl 0x00039aae,lp
ram:000257e6  br 0x00025816
ram:000257e8  LAB_ram_000257e8: movhi 0x10d,r0,r10
ram:000257ec  ld.hu 0x48da[r10],r10
ram:000257f0  andi 0x100,r10,r11
ram:000257f4  cmp r0,r11
ram:000257f6  be 0x00025816
ram:000257f8  movea 0x18,r0,r17
ram:000257fc  st.w r17,0x10[sp]
ram:00025800  mov 0x1,r16
ram:00025802  st.b r16,0x14[sp]
ram:00025806  movea 0x4,sp,r7
ram:0002580a  movea 0xce,r0,r6
ram:0002580e  movea 0x14,r0,r8
ram:00025812  jarl 0x00039aae,lp
ram:00025816  LAB_ram_00025816: andi 0x200,r29,r15
ram:0002581a  cmp r0,r15
ram:0002581c  be 0x00025870
ram:0002581e  mov r28,r14
ram:00025820  cmp r0,r14
ram:00025822  be 0x00025842
ram:00025824  movea 0x19,r0,r13
ram:00025828  st.w r13,0x10[sp]
ram:0002582c  st.b r0,0x14[sp]
ram:00025830  movea 0x4,sp,r7
ram:00025834  movea 0xce,r0,r6
ram:00025838  movea 0x14,r0,r8
ram:0002583c  jarl 0x00039aae,lp
ram:00025840  br 0x0002589e
ram:00025842  LAB_ram_00025842: movea 0x19,r0,r6
ram:00025846  jarl 0x0001e44c,lp
ram:0002584a  andi 0x2,r10,r10
ram:0002584e  cmp r0,r10
ram:00025850  bne 0x0002589e
ram:00025852  movea 0x19,r0,r12
ram:00025856  st.w r12,0x10[sp]
ram:0002585a  st.b r0,0x14[sp]
ram:0002585e  movea 0x4,sp,r7
ram:00025862  movea 0xce,r0,r6
ram:00025866  movea 0x14,r0,r8
ram:0002586a  jarl 0x00039aae,lp
ram:0002586e  br 0x0002589e
ram:00025870  LAB_ram_00025870: movhi 0x10d,r0,r10
ram:00025874  ld.hu 0x48da[r10],r10
ram:00025878  andi 0x200,r10,r11
ram:0002587c  cmp r0,r11
ram:0002587e  be 0x0002589e
ram:00025880  movea 0x19,r0,r17
ram:00025884  st.w r17,0x10[sp]
ram:00025888  mov 0x1,r16
ram:0002588a  st.b r16,0x14[sp]
ram:0002588e  movea 0x4,sp,r7
ram:00025892  movea 0xce,r0,r6
ram:00025896  movea 0x14,r0,r8
ram:0002589a  jarl 0x00039aae,lp
ram:0002589e  LAB_ram_0002589e: andi 0x400,r29,r15
ram:000258a2  cmp r0,r15
ram:000258a4  be 0x000258f8
ram:000258a6  mov r28,r14
ram:000258a8  cmp r0,r14
ram:000258aa  be 0x000258ca
ram:000258ac  movea 0x1a,r0,r13
ram:000258b0  st.w r13,0x10[sp]
ram:000258b4  st.b r0,0x14[sp]
ram:000258b8  movea 0x4,sp,r7
ram:000258bc  movea 0xce,r0,r6
ram:000258c0  movea 0x14,r0,r8
ram:000258c4  jarl 0x00039aae,lp
ram:000258c8  br 0x00025926
ram:000258ca  LAB_ram_000258ca: movea 0x1a,r0,r6
ram:000258ce  jarl 0x0001e44c,lp
ram:000258d2  andi 0x2,r10,r10
ram:000258d6  cmp r0,r10
ram:000258d8  bne 0x00025926
ram:000258da  movea 0x1a,r0,r12
ram:000258de  st.w r12,0x10[sp]
ram:000258e2  st.b r0,0x14[sp]
ram:000258e6  movea 0x4,sp,r7
ram:000258ea  movea 0xce,r0,r6
ram:000258ee  movea 0x14,r0,r8
ram:000258f2  jarl 0x00039aae,lp
ram:000258f6  br 0x00025926
ram:000258f8  LAB_ram_000258f8: movhi 0x10d,r0,r10
ram:000258fc  ld.hu 0x48da[r10],r10
ram:00025900  andi 0x400,r10,r11
ram:00025904  cmp r0,r11
ram:00025906  be 0x00025926
ram:00025908  movea 0x1a,r0,r17
ram:0002590c  st.w r17,0x10[sp]
ram:00025910  mov 0x1,r16
ram:00025912  st.b r16,0x14[sp]
ram:00025916  movea 0x4,sp,r7
ram:0002591a  movea 0xce,r0,r6
ram:0002591e  movea 0x14,r0,r8
ram:00025922  jarl 0x00039aae,lp
ram:00025926  LAB_ram_00025926: andi 0x800,r29,r15
ram:0002592a  cmp r0,r15
ram:0002592c  be 0x00025980
ram:0002592e  mov r28,r14
ram:00025930  cmp r0,r14
ram:00025932  be 0x00025952
ram:00025934  movea 0x1b,r0,r13
ram:00025938  st.w r13,0x10[sp]
ram:0002593c  st.b r0,0x14[sp]
ram:00025940  movea 0x4,sp,r7
ram:00025944  movea 0xce,r0,r6
ram:00025948  movea 0x14,r0,r8
ram:0002594c  jarl 0x00039aae,lp
ram:00025950  br 0x000259ae
ram:00025952  LAB_ram_00025952: movea 0x1b,r0,r6
ram:00025956  jarl 0x0001e44c,lp
ram:0002595a  andi 0x2,r10,r10
ram:0002595e  cmp r0,r10
ram:00025960  bne 0x000259ae
ram:00025962  movea 0x1b,r0,r12
ram:00025966  st.w r12,0x10[sp]
ram:0002596a  st.b r0,0x14[sp]
ram:0002596e  movea 0x4,sp,r7
ram:00025972  movea 0xce,r0,r6
ram:00025976  movea 0x14,r0,r8
ram:0002597a  jarl 0x00039aae,lp
ram:0002597e  br 0x000259ae
ram:00025980  LAB_ram_00025980: movhi 0x10d,r0,r10
ram:00025984  ld.hu 0x48da[r10],r10
ram:00025988  andi 0x800,r10,r11
ram:0002598c  cmp r0,r11
ram:0002598e  be 0x000259ae
ram:00025990  movea 0x1b,r0,r17
ram:00025994  st.w r17,0x10[sp]
ram:00025998  mov 0x1,r16
ram:0002599a  st.b r16,0x14[sp]
ram:0002599e  movea 0x4,sp,r7
ram:000259a2  movea 0xce,r0,r6
ram:000259a6  movea 0x14,r0,r8
ram:000259aa  jarl 0x00039aae,lp
ram:000259ae  LAB_ram_000259ae: andi 0x1000,r29,r15
ram:000259b2  cmp r0,r15
ram:000259b4  be 0x00025a08
ram:000259b6  mov r28,r14
ram:000259b8  cmp r0,r14
ram:000259ba  be 0x000259da
ram:000259bc  movea 0x1c,r0,r13
ram:000259c0  st.w r13,0x10[sp]
ram:000259c4  st.b r0,0x14[sp]
ram:000259c8  movea 0x4,sp,r7
ram:000259cc  movea 0xce,r0,r6
ram:000259d0  movea 0x14,r0,r8
ram:000259d4  jarl 0x00039aae,lp
ram:000259d8  br 0x00025a36
ram:000259da  LAB_ram_000259da: movea 0x1c,r0,r6
ram:000259de  jarl 0x0001e44c,lp
ram:000259e2  andi 0x2,r10,r10
ram:000259e6  cmp r0,r10
ram:000259e8  bne 0x00025a36
ram:000259ea  movea 0x1c,r0,r12
ram:000259ee  st.w r12,0x10[sp]
ram:000259f2  st.b r0,0x14[sp]
ram:000259f6  movea 0x4,sp,r7
ram:000259fa  movea 0xce,r0,r6
ram:000259fe  movea 0x14,r0,r8
ram:00025a02  jarl 0x00039aae,lp
ram:00025a06  br 0x00025a36
ram:00025a08  LAB_ram_00025a08: movhi 0x10d,r0,r10
ram:00025a0c  ld.hu 0x48da[r10],r10
ram:00025a10  andi 0x1000,r10,r11
ram:00025a14  cmp r0,r11
ram:00025a16  be 0x00025a36
ram:00025a18  movea 0x1c,r0,r17
ram:00025a1c  st.w r17,0x10[sp]
ram:00025a20  mov 0x1,r16
ram:00025a22  st.b r16,0x14[sp]
ram:00025a26  movea 0x4,sp,r7
ram:00025a2a  movea 0xce,r0,r6
ram:00025a2e  movea 0x14,r0,r8
ram:00025a32  jarl 0x00039aae,lp
ram:00025a36  LAB_ram_00025a36: andi 0x2000,r29,r15
ram:00025a3a  cmp r0,r15
ram:00025a3c  be 0x00025a90
ram:00025a3e  mov r28,r14
ram:00025a40  cmp r0,r14
ram:00025a42  be 0x00025a62
ram:00025a44  movea 0x1d,r0,r13
ram:00025a48  st.w r13,0x10[sp]
ram:00025a4c  st.b r0,0x14[sp]
ram:00025a50  movea 0x4,sp,r7
ram:00025a54  movea 0xce,r0,r6
ram:00025a58  movea 0x14,r0,r8
ram:00025a5c  jarl 0x00039aae,lp
ram:00025a60  br 0x00025abe
ram:00025a62  LAB_ram_00025a62: movea 0x1d,r0,r6
ram:00025a66  jarl 0x0001e44c,lp
ram:00025a6a  andi 0x2,r10,r10
ram:00025a6e  cmp r0,r10
ram:00025a70  bne 0x00025abe
ram:00025a72  movea 0x1d,r0,r12
ram:00025a76  st.w r12,0x10[sp]
ram:00025a7a  st.b r0,0x14[sp]
ram:00025a7e  movea 0x4,sp,r7
ram:00025a82  movea 0xce,r0,r6
ram:00025a86  movea 0x14,r0,r8
ram:00025a8a  jarl 0x00039aae,lp
ram:00025a8e  br 0x00025abe
ram:00025a90  LAB_ram_00025a90: movhi 0x10d,r0,r10
ram:00025a94  ld.hu 0x48da[r10],r10
ram:00025a98  andi 0x2000,r10,r11
ram:00025a9c  cmp r0,r11
ram:00025a9e  be 0x00025abe
ram:00025aa0  movea 0x1d,r0,r17
ram:00025aa4  st.w r17,0x10[sp]
ram:00025aa8  mov 0x1,r16
ram:00025aaa  st.b r16,0x14[sp]
ram:00025aae  movea 0x4,sp,r7
ram:00025ab2  movea 0xce,r0,r6
ram:00025ab6  movea 0x14,r0,r8
ram:00025aba  jarl 0x00039aae,lp
ram:00025abe  LAB_ram_00025abe: andi 0x4000,r29,r15
ram:00025ac2  cmp r0,r15
ram:00025ac4  be 0x00025b18
ram:00025ac6  mov r28,r14
ram:00025ac8  cmp r0,r14
ram:00025aca  be 0x00025aea
ram:00025acc  movea 0x1e,r0,r13
ram:00025ad0  st.w r13,0x10[sp]
ram:00025ad4  st.b r0,0x14[sp]
ram:00025ad8  movea 0x4,sp,r7
ram:00025adc  movea 0xce,r0,r6
ram:00025ae0  movea 0x14,r0,r8
ram:00025ae4  jarl 0x00039aae,lp
ram:00025ae8  br 0x00025b46
ram:00025aea  LAB_ram_00025aea: movea 0x1e,r0,r6
ram:00025aee  jarl 0x0001e44c,lp
ram:00025af2  andi 0x2,r10,r10
ram:00025af6  cmp r0,r10
ram:00025af8  bne 0x00025b46
ram:00025afa  movea 0x1e,r0,r12
ram:00025afe  st.w r12,0x10[sp]
ram:00025b02  st.b r0,0x14[sp]
ram:00025b06  movea 0x4,sp,r7
ram:00025b0a  movea 0xce,r0,r6
ram:00025b0e  movea 0x14,r0,r8
ram:00025b12  jarl 0x00039aae,lp
ram:00025b16  br 0x00025b46
ram:00025b18  LAB_ram_00025b18: movhi 0x10d,r0,r10
ram:00025b1c  ld.hu 0x48da[r10],r10
ram:00025b20  andi 0x4000,r10,r11
ram:00025b24  cmp r0,r11
ram:00025b26  be 0x00025b46
ram:00025b28  movea 0x1e,r0,r17
ram:00025b2c  st.w r17,0x10[sp]
ram:00025b30  mov 0x1,r16
ram:00025b32  st.b r16,0x14[sp]
ram:00025b36  movea 0x4,sp,r7
ram:00025b3a  movea 0xce,r0,r6
ram:00025b3e  movea 0x14,r0,r8
ram:00025b42  jarl 0x00039aae,lp
ram:00025b46  LAB_ram_00025b46: andi 0x8000,r29,r15
ram:00025b4a  cmp r0,r15
ram:00025b4c  be 0x00025ba0
ram:00025b4e  mov r28,r14
ram:00025b50  cmp r0,r14
ram:00025b52  be 0x00025b72
ram:00025b54  movea 0x1f,r0,r13
ram:00025b58  st.w r13,0x10[sp]
ram:00025b5c  st.b r0,0x14[sp]
ram:00025b60  movea 0x4,sp,r7
ram:00025b64  movea 0xce,r0,r6
ram:00025b68  movea 0x14,r0,r8
ram:00025b6c  jarl 0x00039aae,lp
ram:00025b70  br 0x00025bce
ram:00025b72  LAB_ram_00025b72: movea 0x1f,r0,r6
ram:00025b76  jarl 0x0001e44c,lp
ram:00025b7a  andi 0x2,r10,r10
ram:00025b7e  cmp r0,r10
ram:00025b80  bne 0x00025bce
ram:00025b82  movea 0x1f,r0,r12
ram:00025b86  st.w r12,0x10[sp]
ram:00025b8a  st.b r0,0x14[sp]
ram:00025b8e  movea 0x4,sp,r7
ram:00025b92  movea 0xce,r0,r6
ram:00025b96  movea 0x14,r0,r8
ram:00025b9a  jarl 0x00039aae,lp
ram:00025b9e  br 0x00025bce
ram:00025ba0  LAB_ram_00025ba0: movhi 0x10d,r0,r10
ram:00025ba4  ld.hu 0x48da[r10],r10
ram:00025ba8  andi 0x8000,r10,r11
ram:00025bac  cmp r0,r11
ram:00025bae  be 0x00025bce
ram:00025bb0  movea 0x1f,r0,r17
ram:00025bb4  st.w r17,0x10[sp]
ram:00025bb8  mov 0x1,r16
ram:00025bba  st.b r16,0x14[sp]
ram:00025bbe  movea 0x4,sp,r7
ram:00025bc2  movea 0xce,r0,r6
ram:00025bc6  movea 0x14,r0,r8
ram:00025bca  jarl 0x00039aae,lp
ram:00025bce  LAB_ram_00025bce: ld.w 0x20[sp],lp
ram:00025bd2  ld.w 0x18[sp],r29
ram:00025bd6  ld.w 0x1c[sp],r28
ram:00025bda  addi 0x24,sp,sp
ram:00025bde  jmp [lp]
*/
