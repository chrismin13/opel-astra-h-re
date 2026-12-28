// TemplateDb_RelocatePictures @ ram:0005c838  (1804 bytes)

/* Adds the RAM offset to every picture, font and glyph pointer, day and night */

void TemplateDb_RelocatePictures(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  int *piVar8;
  ushort *puVar9;
  uint auStack_50 [2];
  uint auStack_48 [2];
  uint auStack_40 [2];
  uint auStack_38 [2];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  for (uVar4 = 0; puVar3 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      uVar4 < (byte)*PTR_DAT_ram_00120d23_ram_0011c86c; uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x18));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar3) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar3) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  cputime_now(&uStack_18);
  cputime_diff(auStack_38,g_display_last_kick,DAT_ram_0108087c,uStack_18,uStack_14);
  if (4 < auStack_38[0]) {
    os_schedule();
    g_display_last_kick = uStack_18;
    DAT_ram_0108087c = uStack_14;
  }
  for (uVar4 = 0; puVar3 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      uVar4 < (byte)*PTR_DAT_ram_00120d25_ram_0011c8bc; uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x34));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar3) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar3) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  cputime_now(&uStack_20);
  cputime_diff(auStack_40,g_display_last_kick,DAT_ram_0108087c,uStack_20,uStack_1c);
  if (4 < auStack_40[0]) {
    os_schedule();
    g_display_last_kick = uStack_20;
    DAT_ram_0108087c = uStack_1c;
  }
  for (uVar4 = 0; puVar3 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      uVar4 < (byte)*PTR_DAT_ram_00120d28_ram_0011c874; uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(*(int *)(param_1 + 0x50) + uVar4 * 4);
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    puVar6 = *(undefined **)(*piVar8 + 0x18);
    if (puVar6 < puVar3) {
      *(undefined **)(*piVar8 + 0x18) = puVar6 + *(int *)(param_1 + 4);
    }
    puVar3 = PTR_DAT_ram_00707f4c_ram_0011c8c4;
    puVar9 = *(ushort **)(*(int *)(uVar4 * 4 + *(int *)(param_1 + 0x50)) + 0x18);
    if (*(undefined **)(puVar9 + 2) < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *(undefined **)(puVar9 + 2) = *(undefined **)(puVar9 + 2) + *(int *)(param_1 + 4);
    }
    uVar7 = *(uint *)(puVar9 + 2);
    for (; puVar6 = *(undefined **)(puVar9 + 2), *(int *)(puVar9 + 4) != 0;
        puVar9 = *(ushort **)(puVar9 + 4)) {
      if (puVar6 < puVar3) {
        *(undefined **)(puVar9 + 2) = puVar6 + *(int *)(param_1 + 4);
      }
      if (*(undefined **)(puVar9 + 4) < puVar3) {
        *(undefined **)(puVar9 + 4) = *(undefined **)(puVar9 + 4) + *(int *)(param_1 + 4);
      }
    }
    if (puVar6 < puVar3) {
      *(undefined **)(puVar9 + 2) = puVar6 + *(int *)(param_1 + 4);
    }
    uVar1 = puVar9[1];
    iVar5 = *(int *)(puVar9 + 2);
    uVar2 = *puVar9;
    for (; uVar7 <= iVar5 + (uint)uVar1 * 8 + (uint)uVar2 * -8; uVar7 = uVar7 + 8) {
      if (*(undefined **)(uVar7 + 4) < puVar3) {
        *(undefined **)(uVar7 + 4) = *(undefined **)(uVar7 + 4) + *(int *)(param_1 + 4);
      }
    }
  }
  cputime_now(&uStack_28);
  cputime_diff(auStack_48,g_display_last_kick,DAT_ram_0108087c,uStack_28,uStack_24);
  if (4 < auStack_48[0]) {
    os_schedule();
    g_display_last_kick = uStack_28;
    DAT_ram_0108087c = uStack_24;
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      puVar3 = PTR_DAT_ram_00120d1c_ram_0011c850, uVar4 < (byte)*PTR_DAT_ram_00120d1c_ram_0011c850;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x1c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x38));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      puVar3 = PTR_DAT_ram_00120d1d_ram_0011c854, uVar4 < (byte)*PTR_DAT_ram_00120d1d_ram_0011c854;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x20));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x3c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      puVar3 = PTR_DAT_ram_00120d1e_ram_0011c858, uVar4 < (byte)*PTR_DAT_ram_00120d1e_ram_0011c858;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x24));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x40));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      puVar3 = PTR_DAT_ram_00120d20_ram_0011c860, uVar4 < (byte)*PTR_DAT_ram_00120d20_ram_0011c860;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x28));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x44));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      puVar3 = PTR_DAT_ram_00120d21_ram_0011c864, uVar4 < (byte)*PTR_DAT_ram_00120d21_ram_0011c864;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x2c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x48));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4,
      puVar3 = PTR_DAT_ram_00120d22_ram_0011c868, uVar4 < (byte)*PTR_DAT_ram_00120d22_ram_0011c868;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x30));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00707f4c_ram_0011c8c4, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x4c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00707f4c_ram_0011c8c4) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    iVar5 = *piVar8;
    if (*(undefined **)(iVar5 + 8) < puVar6) {
      *(undefined **)(iVar5 + 8) = *(undefined **)(iVar5 + 8) + *(int *)(param_1 + 4);
    }
    if (*(undefined **)(iVar5 + 0xc) < puVar6) {
      *(undefined **)(iVar5 + 0xc) = *(undefined **)(iVar5 + 0xc) + *(int *)(param_1 + 4);
    }
  }
  cputime_now(&uStack_30);
  cputime_diff(auStack_50,g_display_last_kick,DAT_ram_0108087c,uStack_30,uStack_2c);
  if (4 < auStack_50[0]) {
    os_schedule();
    g_display_last_kick = uStack_30;
    DAT_ram_0108087c = uStack_2c;
  }
  return;
}


/* ---- disassembly ----
ram:0005c838  addi -0x54,sp,sp
ram:0005c83c  st.w lp,0x50[sp]
ram:0005c840  st.w r27,0x4c[sp]
ram:0005c844  st.w r28,0x48[sp]
ram:0005c848  st.w r29,0x44[sp]
ram:0005c84c  mov r6,r29
ram:0005c84e  mov 0x11c76c,r28
ram:0005c854  mov 0x0,r9
ram:0005c856  br 0x0005c8a4
ram:0005c858  LAB_ram_0005c858: ld.w 0x18[r29],r15
ram:0005c85c  mov r9,r10
ram:0005c85e  shl 0x2,r10
ram:0005c860  ld.w 0x158[r28],r11
ram:0005c864  add r15,r10
ram:0005c866  ld.w 0x0[r10],r12
ram:0005c86a  cmp r11,r12
ram:0005c86c  bnc 0x0005c878
ram:0005c86e  ld.w 0x4[r29],r14
ram:0005c872  add r12,r14
ram:0005c874  st.w r14,0x0[r10]
ram:0005c878  LAB_ram_0005c878: ld.w 0x0[r10],r10
ram:0005c87c  ld.w 0x8[r10],r12
ram:0005c880  cmp r11,r12
ram:0005c882  bnc 0x0005c88e
ram:0005c884  ld.w 0x4[r29],r13
ram:0005c888  add r12,r13
ram:0005c88a  st.w r13,0x8[r10]
ram:0005c88e  LAB_ram_0005c88e: ld.w 0xc[r10],r13
ram:0005c892  cmp r11,r13
ram:0005c894  bnc 0x0005c8a0
ram:0005c896  ld.w 0x4[r29],r12
ram:0005c89a  add r13,r12
ram:0005c89c  st.w r12,0xc[r10]
ram:0005c8a0  LAB_ram_0005c8a0: add 0x1,r9
ram:0005c8a2  zxh r9
ram:0005c8a4  LAB_ram_0005c8a4: ld.w 0x100[r28],r17
ram:0005c8a8  ld.bu 0x0[r17],r17
ram:0005c8ac  cmp r17,r9
ram:0005c8ae  bc 0x0005c858
ram:0005c8b0  movhi 0x108,r0,r27
ram:0005c8b4  movea 0x3c,sp,r6
ram:0005c8b8  jarl 0x000385d0,lp
ram:0005c8bc  ld.w 0x878[r27],r7
ram:0005c8c0  ld.w 0x40[sp],r16
ram:0005c8c4  movea 0x878,r27,r27
ram:0005c8c8  ld.w 0x4[r27],r8
ram:0005c8cc  ld.w 0x3c[sp],r9
ram:0005c8d0  movea 0x1c,sp,r6
ram:0005c8d4  st.w r16,0x0[sp]
ram:0005c8d8  jarl 0x0003864a,lp
ram:0005c8dc  ld.w 0x1c[sp],r15
ram:0005c8e0  cmp 0x5,r15
ram:0005c8e2  bc 0x0005c8f8
ram:0005c8e4  jarl 0x00008ac0,lp
ram:0005c8e8  ld.w 0x3c[sp],r12
ram:0005c8ec  st.w r12,0x0[r27]
ram:0005c8f0  ld.w 0x40[sp],r11
ram:0005c8f4  st.w r11,0x4[r27]
ram:0005c8f8  LAB_ram_0005c8f8: mov 0x0,r9
ram:0005c8fa  br 0x0005c948
ram:0005c8fc  LAB_ram_0005c8fc: ld.w 0x34[r29],r16
ram:0005c900  mov r9,r10
ram:0005c902  shl 0x2,r10
ram:0005c904  ld.w 0x158[r28],r11
ram:0005c908  add r16,r10
ram:0005c90a  ld.w 0x0[r10],r12
ram:0005c90e  cmp r11,r12
ram:0005c910  bnc 0x0005c91c
ram:0005c912  ld.w 0x4[r29],r15
ram:0005c916  add r12,r15
ram:0005c918  st.w r15,0x0[r10]
ram:0005c91c  LAB_ram_0005c91c: ld.w 0x0[r10],r10
ram:0005c920  ld.w 0x8[r10],r12
ram:0005c924  cmp r11,r12
ram:0005c926  bnc 0x0005c932
ram:0005c928  ld.w 0x4[r29],r14
ram:0005c92c  add r12,r14
ram:0005c92e  st.w r14,0x8[r10]
ram:0005c932  LAB_ram_0005c932: ld.w 0xc[r10],r12
ram:0005c936  cmp r11,r12
ram:0005c938  bnc 0x0005c944
ram:0005c93a  ld.w 0x4[r29],r13
ram:0005c93e  add r12,r13
ram:0005c940  st.w r13,0xc[r10]
ram:0005c944  LAB_ram_0005c944: add 0x1,r9
ram:0005c946  zxh r9
ram:0005c948  LAB_ram_0005c948: ld.w 0x150[r28],r10
ram:0005c94c  ld.bu 0x0[r10],r10
ram:0005c950  cmp r10,r9
ram:0005c952  bc 0x0005c8fc
ram:0005c954  movea 0x34,sp,r6
ram:0005c958  jarl 0x000385d0,lp
ram:0005c95c  ld.w 0x38[sp],r17
ram:0005c960  ld.w 0x0[r27],r7
ram:0005c964  ld.w 0x4[r27],r8
ram:0005c968  ld.w 0x34[sp],r9
ram:0005c96c  movea 0x14,sp,r6
ram:0005c970  st.w r17,0x0[sp]
ram:0005c974  jarl 0x0003864a,lp
ram:0005c978  ld.w 0x14[sp],r16
ram:0005c97c  cmp 0x5,r16
ram:0005c97e  bc 0x0005c994
ram:0005c980  jarl 0x00008ac0,lp
ram:0005c984  ld.w 0x34[sp],r13
ram:0005c988  st.w r13,0x0[r27]
ram:0005c98c  ld.w 0x38[sp],r12
ram:0005c990  st.w r12,0x4[r27]
ram:0005c994  LAB_ram_0005c994: mov 0x0,r9
ram:0005c996  br 0x0005ca6a
ram:0005c998  LAB_ram_0005c998: ld.w 0x50[r29],r11
ram:0005c99c  mov r9,r10
ram:0005c99e  shl 0x2,r10
ram:0005c9a0  ld.w 0x158[r28],r13
ram:0005c9a4  add r10,r11
ram:0005c9a6  ld.w 0x0[r11],r12
ram:0005c9aa  cmp r13,r12
ram:0005c9ac  bnc 0x0005c9b8
ram:0005c9ae  ld.w 0x4[r29],r17
ram:0005c9b2  add r12,r17
ram:0005c9b4  st.w r17,0x0[r11]
ram:0005c9b8  LAB_ram_0005c9b8: ld.w 0x0[r11],r12
ram:0005c9bc  ld.w 0x18[r12],r11
ram:0005c9c0  cmp r13,r11
ram:0005c9c2  bnc 0x0005c9ce
ram:0005c9c4  ld.w 0x4[r29],r16
ram:0005c9c8  add r11,r16
ram:0005c9ca  st.w r16,0x18[r12]
ram:0005c9ce  LAB_ram_0005c9ce: ld.w 0x50[r29],r14
ram:0005c9d2  add r14,r10
ram:0005c9d4  ld.w 0x0[r10],r14
ram:0005c9d8  ld.w 0x18[r14],r14
ram:0005c9dc  ld.w 0x158[r28],r8
ram:0005c9e0  ld.w 0x4[r14],r10
ram:0005c9e4  cmp r8,r10
ram:0005c9e6  bnc 0x0005c9f2
ram:0005c9e8  ld.w 0x4[r29],r12
ram:0005c9ec  add r10,r12
ram:0005c9ee  st.w r12,0x4[r14]
ram:0005c9f2  LAB_ram_0005c9f2: ld.w 0x4[r14],r12
ram:0005c9f6  LAB_ram_0005c9f6: ld.w 0x8[r14],r11
ram:0005c9fa  ld.w 0x4[r14],r10
ram:0005c9fe  cmp r0,r11
ram:0005ca00  be 0x0005ca2a
ram:0005ca02  mov r10,r11
ram:0005ca04  cmp r8,r11
ram:0005ca06  bnc 0x0005ca12
ram:0005ca08  ld.w 0x4[r29],r10
ram:0005ca0c  add r11,r10
ram:0005ca0e  st.w r10,0x4[r14]
ram:0005ca12  LAB_ram_0005ca12: ld.w 0x8[r14],r10
ram:0005ca16  cmp r8,r10
ram:0005ca18  bnc 0x0005ca24
ram:0005ca1a  ld.w 0x4[r29],r17
ram:0005ca1e  add r10,r17
ram:0005ca20  st.w r17,0x8[r14]
ram:0005ca24  LAB_ram_0005ca24: ld.w 0x8[r14],r14
ram:0005ca28  br 0x0005c9f6
ram:0005ca2a  LAB_ram_0005ca2a: cmp r8,r10
ram:0005ca2c  bnc 0x0005ca38
ram:0005ca2e  ld.w 0x4[r29],r16
ram:0005ca32  add r10,r16
ram:0005ca34  st.w r16,0x4[r14]
ram:0005ca38  LAB_ram_0005ca38: ld.hu 0x2[r14],r13
ram:0005ca3c  ld.w 0x4[r14],r10
ram:0005ca40  ld.hu 0x0[r14],r16
ram:0005ca44  shl 0x3,r13
ram:0005ca46  add r13,r10
ram:0005ca48  shl 0x3,r16
ram:0005ca4a  sub r16,r10
ram:0005ca4c  br 0x0005ca62
ram:0005ca4e  LAB_ram_0005ca4e: ld.w 0x4[r12],r11
ram:0005ca52  cmp r8,r11
ram:0005ca54  bnc 0x0005ca60
ram:0005ca56  ld.w 0x4[r29],r15
ram:0005ca5a  add r11,r15
ram:0005ca5c  st.w r15,0x4[r12]
ram:0005ca60  LAB_ram_0005ca60: add 0x8,r12
ram:0005ca62  LAB_ram_0005ca62: cmp r10,r12
ram:0005ca64  bnh 0x0005ca4e
ram:0005ca66  add 0x1,r9
ram:0005ca68  zxh r9
ram:0005ca6a  LAB_ram_0005ca6a: ld.w 0x108[r28],r12
ram:0005ca6e  ld.bu 0x0[r12],r12
ram:0005ca72  cmp r12,r9
ram:0005ca74  bc 0x0005c998
ram:0005ca76  movea 0x2c,sp,r6
ram:0005ca7a  jarl 0x000385d0,lp
ram:0005ca7e  ld.w 0x30[sp],r11
ram:0005ca82  ld.w 0x0[r27],r7
ram:0005ca86  ld.w 0x4[r27],r8
ram:0005ca8a  ld.w 0x2c[sp],r9
ram:0005ca8e  movea 0xc,sp,r6
ram:0005ca92  st.w r11,0x0[sp]
ram:0005ca96  jarl 0x0003864a,lp
ram:0005ca9a  ld.w 0xc[sp],r10
ram:0005ca9e  cmp 0x5,r10
ram:0005caa0  bc 0x0005cab6
ram:0005caa2  jarl 0x00008ac0,lp
ram:0005caa6  ld.w 0x2c[sp],r15
ram:0005caaa  st.w r15,0x0[r27]
ram:0005caae  ld.w 0x30[sp],r14
ram:0005cab2  st.w r14,0x4[r27]
ram:0005cab6  LAB_ram_0005cab6: mov 0x0,r9
ram:0005cab8  br 0x0005cb06
ram:0005caba  LAB_ram_0005caba: ld.w 0x1c[r29],r11
ram:0005cabe  mov r9,r12
ram:0005cac0  shl 0x2,r12
ram:0005cac2  add r11,r12
ram:0005cac4  ld.w 0x158[r28],r11
ram:0005cac8  ld.w 0x0[r12],r13
ram:0005cacc  cmp r11,r13
ram:0005cace  bnc 0x0005cada
ram:0005cad0  ld.w 0x4[r29],r10
ram:0005cad4  add r13,r10
ram:0005cad6  st.w r10,0x0[r12]
ram:0005cada  LAB_ram_0005cada: ld.w 0x0[r12],r10
ram:0005cade  ld.w 0x8[r10],r12
ram:0005cae2  cmp r11,r12
ram:0005cae4  bnc 0x0005caf0
ram:0005cae6  ld.w 0x4[r29],r17
ram:0005caea  add r12,r17
ram:0005caec  st.w r17,0x8[r10]
ram:0005caf0  LAB_ram_0005caf0: ld.w 0xc[r10],r12
ram:0005caf4  cmp r11,r12
ram:0005caf6  bnc 0x0005cb02
ram:0005caf8  ld.w 0x4[r29],r16
ram:0005cafc  add r12,r16
ram:0005cafe  st.w r16,0xc[r10]
ram:0005cb02  LAB_ram_0005cb02: add 0x1,r9
ram:0005cb04  zxh r9
ram:0005cb06  LAB_ram_0005cb06: ld.w 0xe4[r28],r13
ram:0005cb0a  ld.bu 0x0[r13],r14
ram:0005cb0e  cmp r14,r9
ram:0005cb10  bc 0x0005caba
ram:0005cb12  mov 0x0,r9
ram:0005cb14  br 0x0005cb62
ram:0005cb16  LAB_ram_0005cb16: ld.w 0x38[r29],r11
ram:0005cb1a  mov r9,r12
ram:0005cb1c  shl 0x2,r12
ram:0005cb1e  add r11,r12
ram:0005cb20  ld.w 0x158[r28],r11
ram:0005cb24  ld.w 0x0[r12],r14
ram:0005cb28  cmp r11,r14
ram:0005cb2a  bnc 0x0005cb36
ram:0005cb2c  ld.w 0x4[r29],r10
ram:0005cb30  add r14,r10
ram:0005cb32  st.w r10,0x0[r12]
ram:0005cb36  LAB_ram_0005cb36: ld.w 0x0[r12],r10
ram:0005cb3a  ld.w 0x8[r10],r12
ram:0005cb3e  cmp r11,r12
ram:0005cb40  bnc 0x0005cb4c
ram:0005cb42  ld.w 0x4[r29],r17
ram:0005cb46  add r12,r17
ram:0005cb48  st.w r17,0x8[r10]
ram:0005cb4c  LAB_ram_0005cb4c: ld.w 0xc[r10],r12
ram:0005cb50  cmp r11,r12
ram:0005cb52  bnc 0x0005cb5e
ram:0005cb54  ld.w 0x4[r29],r16
ram:0005cb58  add r12,r16
ram:0005cb5a  st.w r16,0xc[r10]
ram:0005cb5e  LAB_ram_0005cb5e: add 0x1,r9
ram:0005cb60  zxh r9
ram:0005cb62  LAB_ram_0005cb62: ld.bu 0x0[r13],r14
ram:0005cb66  cmp r14,r9
ram:0005cb68  bc 0x0005cb16
ram:0005cb6a  mov 0x0,r9
ram:0005cb6c  br 0x0005cbba
ram:0005cb6e  LAB_ram_0005cb6e: ld.w 0x20[r29],r11
ram:0005cb72  mov r9,r12
ram:0005cb74  shl 0x2,r12
ram:0005cb76  add r11,r12
ram:0005cb78  ld.w 0x158[r28],r11
ram:0005cb7c  ld.w 0x0[r12],r13
ram:0005cb80  cmp r11,r13
ram:0005cb82  bnc 0x0005cb8e
ram:0005cb84  ld.w 0x4[r29],r10
ram:0005cb88  add r13,r10
ram:0005cb8a  st.w r10,0x0[r12]
ram:0005cb8e  LAB_ram_0005cb8e: ld.w 0x0[r12],r10
ram:0005cb92  ld.w 0x8[r10],r12
ram:0005cb96  cmp r11,r12
ram:0005cb98  bnc 0x0005cba4
ram:0005cb9a  ld.w 0x4[r29],r17
ram:0005cb9e  add r12,r17
ram:0005cba0  st.w r17,0x8[r10]
ram:0005cba4  LAB_ram_0005cba4: ld.w 0xc[r10],r12
ram:0005cba8  cmp r11,r12
ram:0005cbaa  bnc 0x0005cbb6
ram:0005cbac  ld.w 0x4[r29],r16
ram:0005cbb0  add r12,r16
ram:0005cbb2  st.w r16,0xc[r10]
ram:0005cbb6  LAB_ram_0005cbb6: add 0x1,r9
ram:0005cbb8  zxh r9
ram:0005cbba  LAB_ram_0005cbba: ld.w 0xe8[r28],r13
ram:0005cbbe  ld.bu 0x0[r13],r14
ram:0005cbc2  cmp r14,r9
ram:0005cbc4  bc 0x0005cb6e
ram:0005cbc6  mov 0x0,r9
ram:0005cbc8  br 0x0005cc16
ram:0005cbca  LAB_ram_0005cbca: ld.w 0x3c[r29],r11
ram:0005cbce  mov r9,r12
ram:0005cbd0  shl 0x2,r12
ram:0005cbd2  add r11,r12
ram:0005cbd4  ld.w 0x158[r28],r11
ram:0005cbd8  ld.w 0x0[r12],r14
ram:0005cbdc  cmp r11,r14
ram:0005cbde  bnc 0x0005cbea
ram:0005cbe0  ld.w 0x4[r29],r10
ram:0005cbe4  add r14,r10
ram:0005cbe6  st.w r10,0x0[r12]
ram:0005cbea  LAB_ram_0005cbea: ld.w 0x0[r12],r10
ram:0005cbee  ld.w 0x8[r10],r12
ram:0005cbf2  cmp r11,r12
ram:0005cbf4  bnc 0x0005cc00
ram:0005cbf6  ld.w 0x4[r29],r17
ram:0005cbfa  add r12,r17
ram:0005cbfc  st.w r17,0x8[r10]
ram:0005cc00  LAB_ram_0005cc00: ld.w 0xc[r10],r12
ram:0005cc04  cmp r11,r12
ram:0005cc06  bnc 0x0005cc12
ram:0005cc08  ld.w 0x4[r29],r16
ram:0005cc0c  add r12,r16
ram:0005cc0e  st.w r16,0xc[r10]
ram:0005cc12  LAB_ram_0005cc12: add 0x1,r9
ram:0005cc14  zxh r9
ram:0005cc16  LAB_ram_0005cc16: ld.bu 0x0[r13],r14
ram:0005cc1a  cmp r14,r9
ram:0005cc1c  bc 0x0005cbca
ram:0005cc1e  mov 0x0,r9
ram:0005cc20  br 0x0005cc6e
ram:0005cc22  LAB_ram_0005cc22: ld.w 0x24[r29],r11
ram:0005cc26  mov r9,r12
ram:0005cc28  shl 0x2,r12
ram:0005cc2a  add r11,r12
ram:0005cc2c  ld.w 0x158[r28],r11
ram:0005cc30  ld.w 0x0[r12],r13
ram:0005cc34  cmp r11,r13
ram:0005cc36  bnc 0x0005cc42
ram:0005cc38  ld.w 0x4[r29],r10
ram:0005cc3c  add r13,r10
ram:0005cc3e  st.w r10,0x0[r12]
ram:0005cc42  LAB_ram_0005cc42: ld.w 0x0[r12],r10
ram:0005cc46  ld.w 0x8[r10],r12
ram:0005cc4a  cmp r11,r12
ram:0005cc4c  bnc 0x0005cc58
ram:0005cc4e  ld.w 0x4[r29],r17
ram:0005cc52  add r12,r17
ram:0005cc54  st.w r17,0x8[r10]
ram:0005cc58  LAB_ram_0005cc58: ld.w 0xc[r10],r12
ram:0005cc5c  cmp r11,r12
ram:0005cc5e  bnc 0x0005cc6a
ram:0005cc60  ld.w 0x4[r29],r16
ram:0005cc64  add r12,r16
ram:0005cc66  st.w r16,0xc[r10]
ram:0005cc6a  LAB_ram_0005cc6a: add 0x1,r9
ram:0005cc6c  zxh r9
ram:0005cc6e  LAB_ram_0005cc6e: ld.w 0xec[r28],r13
ram:0005cc72  ld.bu 0x0[r13],r14
ram:0005cc76  cmp r14,r9
ram:0005cc78  bc 0x0005cc22
ram:0005cc7a  mov 0x0,r9
ram:0005cc7c  br 0x0005ccca
ram:0005cc7e  LAB_ram_0005cc7e: ld.w 0x40[r29],r11
ram:0005cc82  mov r9,r12
ram:0005cc84  shl 0x2,r12
ram:0005cc86  add r11,r12
ram:0005cc88  ld.w 0x158[r28],r11
ram:0005cc8c  ld.w 0x0[r12],r14
ram:0005cc90  cmp r11,r14
ram:0005cc92  bnc 0x0005cc9e
ram:0005cc94  ld.w 0x4[r29],r10
ram:0005cc98  add r14,r10
ram:0005cc9a  st.w r10,0x0[r12]
ram:0005cc9e  LAB_ram_0005cc9e: ld.w 0x0[r12],r10
ram:0005cca2  ld.w 0x8[r10],r12
ram:0005cca6  cmp r11,r12
ram:0005cca8  bnc 0x0005ccb4
ram:0005ccaa  ld.w 0x4[r29],r17
ram:0005ccae  add r12,r17
ram:0005ccb0  st.w r17,0x8[r10]
ram:0005ccb4  LAB_ram_0005ccb4: ld.w 0xc[r10],r12
ram:0005ccb8  cmp r11,r12
ram:0005ccba  bnc 0x0005ccc6
ram:0005ccbc  ld.w 0x4[r29],r16
ram:0005ccc0  add r12,r16
ram:0005ccc2  st.w r16,0xc[r10]
ram:0005ccc6  LAB_ram_0005ccc6: add 0x1,r9
ram:0005ccc8  zxh r9
ram:0005ccca  LAB_ram_0005ccca: ld.bu 0x0[r13],r14
ram:0005ccce  cmp r14,r9
ram:0005ccd0  bc 0x0005cc7e
ram:0005ccd2  mov 0x0,r9
ram:0005ccd4  br 0x0005cd22
ram:0005ccd6  LAB_ram_0005ccd6: ld.w 0x28[r29],r11
ram:0005ccda  mov r9,r12
ram:0005ccdc  shl 0x2,r12
ram:0005ccde  add r11,r12
ram:0005cce0  ld.w 0x158[r28],r11
ram:0005cce4  ld.w 0x0[r12],r13
ram:0005cce8  cmp r11,r13
ram:0005ccea  bnc 0x0005ccf6
ram:0005ccec  ld.w 0x4[r29],r10
ram:0005ccf0  add r13,r10
ram:0005ccf2  st.w r10,0x0[r12]
ram:0005ccf6  LAB_ram_0005ccf6: ld.w 0x0[r12],r10
ram:0005ccfa  ld.w 0x8[r10],r12
ram:0005ccfe  cmp r11,r12
ram:0005cd00  bnc 0x0005cd0c
ram:0005cd02  ld.w 0x4[r29],r17
ram:0005cd06  add r12,r17
ram:0005cd08  st.w r17,0x8[r10]
ram:0005cd0c  LAB_ram_0005cd0c: ld.w 0xc[r10],r12
ram:0005cd10  cmp r11,r12
ram:0005cd12  bnc 0x0005cd1e
ram:0005cd14  ld.w 0x4[r29],r16
ram:0005cd18  add r12,r16
ram:0005cd1a  st.w r16,0xc[r10]
ram:0005cd1e  LAB_ram_0005cd1e: add 0x1,r9
ram:0005cd20  zxh r9
ram:0005cd22  LAB_ram_0005cd22: ld.w 0xf4[r28],r13
ram:0005cd26  ld.bu 0x0[r13],r14
ram:0005cd2a  cmp r14,r9
ram:0005cd2c  bc 0x0005ccd6
ram:0005cd2e  mov 0x0,r9
ram:0005cd30  br 0x0005cd7e
ram:0005cd32  LAB_ram_0005cd32: ld.w 0x44[r29],r11
ram:0005cd36  mov r9,r12
ram:0005cd38  shl 0x2,r12
ram:0005cd3a  add r11,r12
ram:0005cd3c  ld.w 0x158[r28],r11
ram:0005cd40  ld.w 0x0[r12],r14
ram:0005cd44  cmp r11,r14
ram:0005cd46  bnc 0x0005cd52
ram:0005cd48  ld.w 0x4[r29],r10
ram:0005cd4c  add r14,r10
ram:0005cd4e  st.w r10,0x0[r12]
ram:0005cd52  LAB_ram_0005cd52: ld.w 0x0[r12],r10
ram:0005cd56  ld.w 0x8[r10],r12
ram:0005cd5a  cmp r11,r12
ram:0005cd5c  bnc 0x0005cd68
ram:0005cd5e  ld.w 0x4[r29],r17
ram:0005cd62  add r12,r17
ram:0005cd64  st.w r17,0x8[r10]
ram:0005cd68  LAB_ram_0005cd68: ld.w 0xc[r10],r12
ram:0005cd6c  cmp r11,r12
ram:0005cd6e  bnc 0x0005cd7a
ram:0005cd70  ld.w 0x4[r29],r16
ram:0005cd74  add r12,r16
ram:0005cd76  st.w r16,0xc[r10]
ram:0005cd7a  LAB_ram_0005cd7a: add 0x1,r9
ram:0005cd7c  zxh r9
ram:0005cd7e  LAB_ram_0005cd7e: ld.bu 0x0[r13],r14
ram:0005cd82  cmp r14,r9
ram:0005cd84  bc 0x0005cd32
ram:0005cd86  mov 0x0,r9
ram:0005cd88  br 0x0005cdd6
ram:0005cd8a  LAB_ram_0005cd8a: ld.w 0x2c[r29],r11
ram:0005cd8e  mov r9,r12
ram:0005cd90  shl 0x2,r12
ram:0005cd92  add r11,r12
ram:0005cd94  ld.w 0x158[r28],r11
ram:0005cd98  ld.w 0x0[r12],r13
ram:0005cd9c  cmp r11,r13
ram:0005cd9e  bnc 0x0005cdaa
ram:0005cda0  ld.w 0x4[r29],r10
ram:0005cda4  add r13,r10
ram:0005cda6  st.w r10,0x0[r12]
ram:0005cdaa  LAB_ram_0005cdaa: ld.w 0x0[r12],r10
ram:0005cdae  ld.w 0x8[r10],r12
ram:0005cdb2  cmp r11,r12
ram:0005cdb4  bnc 0x0005cdc0
ram:0005cdb6  ld.w 0x4[r29],r17
ram:0005cdba  add r12,r17
ram:0005cdbc  st.w r17,0x8[r10]
ram:0005cdc0  LAB_ram_0005cdc0: ld.w 0xc[r10],r12
ram:0005cdc4  cmp r11,r12
ram:0005cdc6  bnc 0x0005cdd2
ram:0005cdc8  ld.w 0x4[r29],r16
ram:0005cdcc  add r12,r16
ram:0005cdce  st.w r16,0xc[r10]
ram:0005cdd2  LAB_ram_0005cdd2: add 0x1,r9
ram:0005cdd4  zxh r9
ram:0005cdd6  LAB_ram_0005cdd6: ld.w 0xf8[r28],r13
ram:0005cdda  ld.bu 0x0[r13],r14
ram:0005cdde  cmp r14,r9
ram:0005cde0  bc 0x0005cd8a
ram:0005cde2  mov 0x0,r9
ram:0005cde4  br 0x0005ce32
ram:0005cde6  LAB_ram_0005cde6: ld.w 0x48[r29],r11
ram:0005cdea  mov r9,r12
ram:0005cdec  shl 0x2,r12
ram:0005cdee  add r11,r12
ram:0005cdf0  ld.w 0x158[r28],r11
ram:0005cdf4  ld.w 0x0[r12],r14
ram:0005cdf8  cmp r11,r14
ram:0005cdfa  bnc 0x0005ce06
ram:0005cdfc  ld.w 0x4[r29],r10
ram:0005ce00  add r14,r10
ram:0005ce02  st.w r10,0x0[r12]
ram:0005ce06  LAB_ram_0005ce06: ld.w 0x0[r12],r10
ram:0005ce0a  ld.w 0x8[r10],r12
ram:0005ce0e  cmp r11,r12
ram:0005ce10  bnc 0x0005ce1c
ram:0005ce12  ld.w 0x4[r29],r17
ram:0005ce16  add r12,r17
ram:0005ce18  st.w r17,0x8[r10]
ram:0005ce1c  LAB_ram_0005ce1c: ld.w 0xc[r10],r12
ram:0005ce20  cmp r11,r12
ram:0005ce22  bnc 0x0005ce2e
ram:0005ce24  ld.w 0x4[r29],r16
ram:0005ce28  add r12,r16
ram:0005ce2a  st.w r16,0xc[r10]
ram:0005ce2e  LAB_ram_0005ce2e: add 0x1,r9
ram:0005ce30  zxh r9
ram:0005ce32  LAB_ram_0005ce32: ld.bu 0x0[r13],r14
ram:0005ce36  cmp r14,r9
ram:0005ce38  bc 0x0005cde6
ram:0005ce3a  mov 0x0,r9
ram:0005ce3c  br 0x0005ce8a
ram:0005ce3e  LAB_ram_0005ce3e: ld.w 0x30[r29],r11
ram:0005ce42  mov r9,r12
ram:0005ce44  shl 0x2,r12
ram:0005ce46  add r11,r12
ram:0005ce48  ld.w 0x158[r28],r11
ram:0005ce4c  ld.w 0x0[r12],r13
ram:0005ce50  cmp r11,r13
ram:0005ce52  bnc 0x0005ce5e
ram:0005ce54  ld.w 0x4[r29],r10
ram:0005ce58  add r13,r10
ram:0005ce5a  st.w r10,0x0[r12]
ram:0005ce5e  LAB_ram_0005ce5e: ld.w 0x0[r12],r10
ram:0005ce62  ld.w 0x8[r10],r12
ram:0005ce66  cmp r11,r12
ram:0005ce68  bnc 0x0005ce74
ram:0005ce6a  ld.w 0x4[r29],r17
ram:0005ce6e  add r12,r17
ram:0005ce70  st.w r17,0x8[r10]
ram:0005ce74  LAB_ram_0005ce74: ld.w 0xc[r10],r12
ram:0005ce78  cmp r11,r12
ram:0005ce7a  bnc 0x0005ce86
ram:0005ce7c  ld.w 0x4[r29],r16
ram:0005ce80  add r12,r16
ram:0005ce82  st.w r16,0xc[r10]
ram:0005ce86  LAB_ram_0005ce86: add 0x1,r9
ram:0005ce88  zxh r9
ram:0005ce8a  LAB_ram_0005ce8a: ld.w 0xfc[r28],r13
ram:0005ce8e  ld.bu 0x0[r13],r14
ram:0005ce92  cmp r14,r9
ram:0005ce94  bc 0x0005ce3e
ram:0005ce96  mov 0x0,r9
ram:0005ce98  br 0x0005cee6
ram:0005ce9a  LAB_ram_0005ce9a: ld.w 0x4c[r29],r11
ram:0005ce9e  mov r9,r12
ram:0005cea0  shl 0x2,r12
ram:0005cea2  add r11,r12
ram:0005cea4  ld.w 0x158[r28],r11
ram:0005cea8  ld.w 0x0[r12],r14
ram:0005ceac  cmp r11,r14
ram:0005ceae  bnc 0x0005ceba
ram:0005ceb0  ld.w 0x4[r29],r10
ram:0005ceb4  add r14,r10
ram:0005ceb6  st.w r10,0x0[r12]
ram:0005ceba  LAB_ram_0005ceba: ld.w 0x0[r12],r10
ram:0005cebe  ld.w 0x8[r10],r12
ram:0005cec2  cmp r11,r12
ram:0005cec4  bnc 0x0005ced0
ram:0005cec6  ld.w 0x4[r29],r17
ram:0005ceca  add r12,r17
ram:0005cecc  st.w r17,0x8[r10]
ram:0005ced0  LAB_ram_0005ced0: ld.w 0xc[r10],r12
ram:0005ced4  cmp r11,r12
ram:0005ced6  bnc 0x0005cee2
ram:0005ced8  ld.w 0x4[r29],r16
ram:0005cedc  add r12,r16
ram:0005cede  st.w r16,0xc[r10]
ram:0005cee2  LAB_ram_0005cee2: add 0x1,r9
ram:0005cee4  zxh r9
ram:0005cee6  LAB_ram_0005cee6: ld.bu 0x0[r13],r14
ram:0005ceea  cmp r14,r9
ram:0005ceec  bc 0x0005ce9a
ram:0005ceee  movea 0x24,sp,r6
ram:0005cef2  jarl 0x000385d0,lp
ram:0005cef6  ld.w 0x28[sp],r13
ram:0005cefa  ld.w 0x0[r27],r7
ram:0005cefe  ld.w 0x4[r27],r8
ram:0005cf02  ld.w 0x24[sp],r9
ram:0005cf06  movea 0x4,sp,r6
ram:0005cf0a  st.w r13,0x0[sp]
ram:0005cf0e  jarl 0x0003864a,lp
ram:0005cf12  ld.w 0x4[sp],r12
ram:0005cf16  cmp 0x5,r12
ram:0005cf18  bc 0x0005cf2e
ram:0005cf1a  jarl 0x00008ac0,lp
ram:0005cf1e  ld.w 0x24[sp],r17
ram:0005cf22  st.w r17,0x0[r27]
ram:0005cf26  ld.w 0x28[sp],r16
ram:0005cf2a  st.w r16,0x4[r27]
ram:0005cf2e  LAB_ram_0005cf2e: ld.w 0x4c[sp],r27
ram:0005cf32  ld.w 0x48[sp],r28
ram:0005cf36  ld.w 0x44[sp],r29
ram:0005cf3a  ld.w 0x50[sp],lp
ram:0005cf3e  addi 0x54,sp,sp
ram:0005cf42  jmp [lp]
*/
