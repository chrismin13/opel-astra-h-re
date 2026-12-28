// TemplateDb_RelocatePictures @ ram:0005c716  (1804 bytes)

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
  
  for (uVar4 = 0; puVar3 = PTR_DAT_ram_00711544_ram_00125ebc,
      uVar4 < (byte)*PTR_DAT_ram_0012a31b_ram_00125e64; uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x18));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar3 = PTR_DAT_ram_00711544_ram_00125ebc,
      uVar4 < (byte)*PTR_DAT_ram_0012a31d_ram_00125eb4; uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x34));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar3 = PTR_DAT_ram_00711544_ram_00125ebc,
      uVar4 < (byte)*PTR_DAT_ram_0012a320_ram_00125e6c; uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(*(int *)(param_1 + 0x50) + uVar4 * 4);
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
      *piVar8 = (int)((undefined *)*piVar8 + *(int *)(param_1 + 4));
    }
    puVar6 = *(undefined **)(*piVar8 + 0x18);
    if (puVar6 < puVar3) {
      *(undefined **)(*piVar8 + 0x18) = puVar6 + *(int *)(param_1 + 4);
    }
    puVar3 = PTR_DAT_ram_00711544_ram_00125ebc;
    puVar9 = *(ushort **)(*(int *)(uVar4 * 4 + *(int *)(param_1 + 0x50)) + 0x18);
    if (*(undefined **)(puVar9 + 2) < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc,
      puVar3 = PTR_DAT_ram_0012a314_ram_00125e48, uVar4 < (byte)*PTR_DAT_ram_0012a314_ram_00125e48;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x1c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x38));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc,
      puVar3 = PTR_DAT_ram_0012a315_ram_00125e4c, uVar4 < (byte)*PTR_DAT_ram_0012a315_ram_00125e4c;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x20));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x3c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc,
      puVar3 = PTR_DAT_ram_0012a316_ram_00125e50, uVar4 < (byte)*PTR_DAT_ram_0012a316_ram_00125e50;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x24));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x40));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc,
      puVar3 = PTR_DAT_ram_0012a318_ram_00125e58, uVar4 < (byte)*PTR_DAT_ram_0012a318_ram_00125e58;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x28));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x44));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc,
      puVar3 = PTR_DAT_ram_0012a319_ram_00125e5c, uVar4 < (byte)*PTR_DAT_ram_0012a319_ram_00125e5c;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x2c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x48));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc,
      puVar3 = PTR_DAT_ram_0012a31a_ram_00125e60, uVar4 < (byte)*PTR_DAT_ram_0012a31a_ram_00125e60;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x30));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
  for (uVar4 = 0; puVar6 = PTR_DAT_ram_00711544_ram_00125ebc, uVar4 < (byte)*puVar3;
      uVar4 = uVar4 + 1 & 0xffff) {
    piVar8 = (int *)(uVar4 * 4 + *(int *)(param_1 + 0x4c));
    if ((undefined *)*piVar8 < PTR_DAT_ram_00711544_ram_00125ebc) {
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
ram:0005c716  addi -0x54,sp,sp
ram:0005c71a  st.w lp,0x50[sp]
ram:0005c71e  st.w r27,0x4c[sp]
ram:0005c722  st.w r28,0x48[sp]
ram:0005c726  st.w r29,0x44[sp]
ram:0005c72a  mov r6,r29
ram:0005c72c  mov 0x125d64,r28
ram:0005c732  mov 0x0,r9
ram:0005c734  br 0x0005c782
ram:0005c736  LAB_ram_0005c736: ld.w 0x18[r29],r15
ram:0005c73a  mov r9,r10
ram:0005c73c  shl 0x2,r10
ram:0005c73e  ld.w 0x158[r28],r11
ram:0005c742  add r15,r10
ram:0005c744  ld.w 0x0[r10],r12
ram:0005c748  cmp r11,r12
ram:0005c74a  bnc 0x0005c756
ram:0005c74c  ld.w 0x4[r29],r14
ram:0005c750  add r12,r14
ram:0005c752  st.w r14,0x0[r10]
ram:0005c756  LAB_ram_0005c756: ld.w 0x0[r10],r10
ram:0005c75a  ld.w 0x8[r10],r12
ram:0005c75e  cmp r11,r12
ram:0005c760  bnc 0x0005c76c
ram:0005c762  ld.w 0x4[r29],r13
ram:0005c766  add r12,r13
ram:0005c768  st.w r13,0x8[r10]
ram:0005c76c  LAB_ram_0005c76c: ld.w 0xc[r10],r13
ram:0005c770  cmp r11,r13
ram:0005c772  bnc 0x0005c77e
ram:0005c774  ld.w 0x4[r29],r12
ram:0005c778  add r13,r12
ram:0005c77a  st.w r12,0xc[r10]
ram:0005c77e  LAB_ram_0005c77e: add 0x1,r9
ram:0005c780  zxh r9
ram:0005c782  LAB_ram_0005c782: ld.w 0x100[r28],r17
ram:0005c786  ld.bu 0x0[r17],r17
ram:0005c78a  cmp r17,r9
ram:0005c78c  bc 0x0005c736
ram:0005c78e  movhi 0x108,r0,r27
ram:0005c792  movea 0x3c,sp,r6
ram:0005c796  jarl 0x000385be,lp
ram:0005c79a  ld.w 0x878[r27],r7
ram:0005c79e  ld.w 0x40[sp],r16
ram:0005c7a2  movea 0x878,r27,r27
ram:0005c7a6  ld.w 0x4[r27],r8
ram:0005c7aa  ld.w 0x3c[sp],r9
ram:0005c7ae  movea 0x1c,sp,r6
ram:0005c7b2  st.w r16,0x0[sp]
ram:0005c7b6  jarl 0x00038638,lp
ram:0005c7ba  ld.w 0x1c[sp],r15
ram:0005c7be  cmp 0x5,r15
ram:0005c7c0  bc 0x0005c7d6
ram:0005c7c2  jarl 0x00008ac0,lp
ram:0005c7c6  ld.w 0x3c[sp],r12
ram:0005c7ca  st.w r12,0x0[r27]
ram:0005c7ce  ld.w 0x40[sp],r11
ram:0005c7d2  st.w r11,0x4[r27]
ram:0005c7d6  LAB_ram_0005c7d6: mov 0x0,r9
ram:0005c7d8  br 0x0005c826
ram:0005c7da  LAB_ram_0005c7da: ld.w 0x34[r29],r16
ram:0005c7de  mov r9,r10
ram:0005c7e0  shl 0x2,r10
ram:0005c7e2  ld.w 0x158[r28],r11
ram:0005c7e6  add r16,r10
ram:0005c7e8  ld.w 0x0[r10],r12
ram:0005c7ec  cmp r11,r12
ram:0005c7ee  bnc 0x0005c7fa
ram:0005c7f0  ld.w 0x4[r29],r15
ram:0005c7f4  add r12,r15
ram:0005c7f6  st.w r15,0x0[r10]
ram:0005c7fa  LAB_ram_0005c7fa: ld.w 0x0[r10],r10
ram:0005c7fe  ld.w 0x8[r10],r12
ram:0005c802  cmp r11,r12
ram:0005c804  bnc 0x0005c810
ram:0005c806  ld.w 0x4[r29],r14
ram:0005c80a  add r12,r14
ram:0005c80c  st.w r14,0x8[r10]
ram:0005c810  LAB_ram_0005c810: ld.w 0xc[r10],r12
ram:0005c814  cmp r11,r12
ram:0005c816  bnc 0x0005c822
ram:0005c818  ld.w 0x4[r29],r13
ram:0005c81c  add r12,r13
ram:0005c81e  st.w r13,0xc[r10]
ram:0005c822  LAB_ram_0005c822: add 0x1,r9
ram:0005c824  zxh r9
ram:0005c826  LAB_ram_0005c826: ld.w 0x150[r28],r10
ram:0005c82a  ld.bu 0x0[r10],r10
ram:0005c82e  cmp r10,r9
ram:0005c830  bc 0x0005c7da
ram:0005c832  movea 0x34,sp,r6
ram:0005c836  jarl 0x000385be,lp
ram:0005c83a  ld.w 0x38[sp],r17
ram:0005c83e  ld.w 0x0[r27],r7
ram:0005c842  ld.w 0x4[r27],r8
ram:0005c846  ld.w 0x34[sp],r9
ram:0005c84a  movea 0x14,sp,r6
ram:0005c84e  st.w r17,0x0[sp]
ram:0005c852  jarl 0x00038638,lp
ram:0005c856  ld.w 0x14[sp],r16
ram:0005c85a  cmp 0x5,r16
ram:0005c85c  bc 0x0005c872
ram:0005c85e  jarl 0x00008ac0,lp
ram:0005c862  ld.w 0x34[sp],r13
ram:0005c866  st.w r13,0x0[r27]
ram:0005c86a  ld.w 0x38[sp],r12
ram:0005c86e  st.w r12,0x4[r27]
ram:0005c872  LAB_ram_0005c872: mov 0x0,r9
ram:0005c874  br 0x0005c948
ram:0005c876  LAB_ram_0005c876: ld.w 0x50[r29],r11
ram:0005c87a  mov r9,r10
ram:0005c87c  shl 0x2,r10
ram:0005c87e  ld.w 0x158[r28],r13
ram:0005c882  add r10,r11
ram:0005c884  ld.w 0x0[r11],r12
ram:0005c888  cmp r13,r12
ram:0005c88a  bnc 0x0005c896
ram:0005c88c  ld.w 0x4[r29],r17
ram:0005c890  add r12,r17
ram:0005c892  st.w r17,0x0[r11]
ram:0005c896  LAB_ram_0005c896: ld.w 0x0[r11],r12
ram:0005c89a  ld.w 0x18[r12],r11
ram:0005c89e  cmp r13,r11
ram:0005c8a0  bnc 0x0005c8ac
ram:0005c8a2  ld.w 0x4[r29],r16
ram:0005c8a6  add r11,r16
ram:0005c8a8  st.w r16,0x18[r12]
ram:0005c8ac  LAB_ram_0005c8ac: ld.w 0x50[r29],r14
ram:0005c8b0  add r14,r10
ram:0005c8b2  ld.w 0x0[r10],r14
ram:0005c8b6  ld.w 0x18[r14],r14
ram:0005c8ba  ld.w 0x158[r28],r8
ram:0005c8be  ld.w 0x4[r14],r10
ram:0005c8c2  cmp r8,r10
ram:0005c8c4  bnc 0x0005c8d0
ram:0005c8c6  ld.w 0x4[r29],r12
ram:0005c8ca  add r10,r12
ram:0005c8cc  st.w r12,0x4[r14]
ram:0005c8d0  LAB_ram_0005c8d0: ld.w 0x4[r14],r12
ram:0005c8d4  LAB_ram_0005c8d4: ld.w 0x8[r14],r11
ram:0005c8d8  ld.w 0x4[r14],r10
ram:0005c8dc  cmp r0,r11
ram:0005c8de  be 0x0005c908
ram:0005c8e0  mov r10,r11
ram:0005c8e2  cmp r8,r11
ram:0005c8e4  bnc 0x0005c8f0
ram:0005c8e6  ld.w 0x4[r29],r10
ram:0005c8ea  add r11,r10
ram:0005c8ec  st.w r10,0x4[r14]
ram:0005c8f0  LAB_ram_0005c8f0: ld.w 0x8[r14],r10
ram:0005c8f4  cmp r8,r10
ram:0005c8f6  bnc 0x0005c902
ram:0005c8f8  ld.w 0x4[r29],r17
ram:0005c8fc  add r10,r17
ram:0005c8fe  st.w r17,0x8[r14]
ram:0005c902  LAB_ram_0005c902: ld.w 0x8[r14],r14
ram:0005c906  br 0x0005c8d4
ram:0005c908  LAB_ram_0005c908: cmp r8,r10
ram:0005c90a  bnc 0x0005c916
ram:0005c90c  ld.w 0x4[r29],r16
ram:0005c910  add r10,r16
ram:0005c912  st.w r16,0x4[r14]
ram:0005c916  LAB_ram_0005c916: ld.hu 0x2[r14],r13
ram:0005c91a  ld.w 0x4[r14],r10
ram:0005c91e  ld.hu 0x0[r14],r16
ram:0005c922  shl 0x3,r13
ram:0005c924  add r13,r10
ram:0005c926  shl 0x3,r16
ram:0005c928  sub r16,r10
ram:0005c92a  br 0x0005c940
ram:0005c92c  LAB_ram_0005c92c: ld.w 0x4[r12],r11
ram:0005c930  cmp r8,r11
ram:0005c932  bnc 0x0005c93e
ram:0005c934  ld.w 0x4[r29],r15
ram:0005c938  add r11,r15
ram:0005c93a  st.w r15,0x4[r12]
ram:0005c93e  LAB_ram_0005c93e: add 0x8,r12
ram:0005c940  LAB_ram_0005c940: cmp r10,r12
ram:0005c942  bnh 0x0005c92c
ram:0005c944  add 0x1,r9
ram:0005c946  zxh r9
ram:0005c948  LAB_ram_0005c948: ld.w 0x108[r28],r12
ram:0005c94c  ld.bu 0x0[r12],r12
ram:0005c950  cmp r12,r9
ram:0005c952  bc 0x0005c876
ram:0005c954  movea 0x2c,sp,r6
ram:0005c958  jarl 0x000385be,lp
ram:0005c95c  ld.w 0x30[sp],r11
ram:0005c960  ld.w 0x0[r27],r7
ram:0005c964  ld.w 0x4[r27],r8
ram:0005c968  ld.w 0x2c[sp],r9
ram:0005c96c  movea 0xc,sp,r6
ram:0005c970  st.w r11,0x0[sp]
ram:0005c974  jarl 0x00038638,lp
ram:0005c978  ld.w 0xc[sp],r10
ram:0005c97c  cmp 0x5,r10
ram:0005c97e  bc 0x0005c994
ram:0005c980  jarl 0x00008ac0,lp
ram:0005c984  ld.w 0x2c[sp],r15
ram:0005c988  st.w r15,0x0[r27]
ram:0005c98c  ld.w 0x30[sp],r14
ram:0005c990  st.w r14,0x4[r27]
ram:0005c994  LAB_ram_0005c994: mov 0x0,r9
ram:0005c996  br 0x0005c9e4
ram:0005c998  LAB_ram_0005c998: ld.w 0x1c[r29],r11
ram:0005c99c  mov r9,r12
ram:0005c99e  shl 0x2,r12
ram:0005c9a0  add r11,r12
ram:0005c9a2  ld.w 0x158[r28],r11
ram:0005c9a6  ld.w 0x0[r12],r13
ram:0005c9aa  cmp r11,r13
ram:0005c9ac  bnc 0x0005c9b8
ram:0005c9ae  ld.w 0x4[r29],r10
ram:0005c9b2  add r13,r10
ram:0005c9b4  st.w r10,0x0[r12]
ram:0005c9b8  LAB_ram_0005c9b8: ld.w 0x0[r12],r10
ram:0005c9bc  ld.w 0x8[r10],r12
ram:0005c9c0  cmp r11,r12
ram:0005c9c2  bnc 0x0005c9ce
ram:0005c9c4  ld.w 0x4[r29],r17
ram:0005c9c8  add r12,r17
ram:0005c9ca  st.w r17,0x8[r10]
ram:0005c9ce  LAB_ram_0005c9ce: ld.w 0xc[r10],r12
ram:0005c9d2  cmp r11,r12
ram:0005c9d4  bnc 0x0005c9e0
ram:0005c9d6  ld.w 0x4[r29],r16
ram:0005c9da  add r12,r16
ram:0005c9dc  st.w r16,0xc[r10]
ram:0005c9e0  LAB_ram_0005c9e0: add 0x1,r9
ram:0005c9e2  zxh r9
ram:0005c9e4  LAB_ram_0005c9e4: ld.w 0xe4[r28],r13
ram:0005c9e8  ld.bu 0x0[r13],r14
ram:0005c9ec  cmp r14,r9
ram:0005c9ee  bc 0x0005c998
ram:0005c9f0  mov 0x0,r9
ram:0005c9f2  br 0x0005ca40
ram:0005c9f4  LAB_ram_0005c9f4: ld.w 0x38[r29],r11
ram:0005c9f8  mov r9,r12
ram:0005c9fa  shl 0x2,r12
ram:0005c9fc  add r11,r12
ram:0005c9fe  ld.w 0x158[r28],r11
ram:0005ca02  ld.w 0x0[r12],r14
ram:0005ca06  cmp r11,r14
ram:0005ca08  bnc 0x0005ca14
ram:0005ca0a  ld.w 0x4[r29],r10
ram:0005ca0e  add r14,r10
ram:0005ca10  st.w r10,0x0[r12]
ram:0005ca14  LAB_ram_0005ca14: ld.w 0x0[r12],r10
ram:0005ca18  ld.w 0x8[r10],r12
ram:0005ca1c  cmp r11,r12
ram:0005ca1e  bnc 0x0005ca2a
ram:0005ca20  ld.w 0x4[r29],r17
ram:0005ca24  add r12,r17
ram:0005ca26  st.w r17,0x8[r10]
ram:0005ca2a  LAB_ram_0005ca2a: ld.w 0xc[r10],r12
ram:0005ca2e  cmp r11,r12
ram:0005ca30  bnc 0x0005ca3c
ram:0005ca32  ld.w 0x4[r29],r16
ram:0005ca36  add r12,r16
ram:0005ca38  st.w r16,0xc[r10]
ram:0005ca3c  LAB_ram_0005ca3c: add 0x1,r9
ram:0005ca3e  zxh r9
ram:0005ca40  LAB_ram_0005ca40: ld.bu 0x0[r13],r14
ram:0005ca44  cmp r14,r9
ram:0005ca46  bc 0x0005c9f4
ram:0005ca48  mov 0x0,r9
ram:0005ca4a  br 0x0005ca98
ram:0005ca4c  LAB_ram_0005ca4c: ld.w 0x20[r29],r11
ram:0005ca50  mov r9,r12
ram:0005ca52  shl 0x2,r12
ram:0005ca54  add r11,r12
ram:0005ca56  ld.w 0x158[r28],r11
ram:0005ca5a  ld.w 0x0[r12],r13
ram:0005ca5e  cmp r11,r13
ram:0005ca60  bnc 0x0005ca6c
ram:0005ca62  ld.w 0x4[r29],r10
ram:0005ca66  add r13,r10
ram:0005ca68  st.w r10,0x0[r12]
ram:0005ca6c  LAB_ram_0005ca6c: ld.w 0x0[r12],r10
ram:0005ca70  ld.w 0x8[r10],r12
ram:0005ca74  cmp r11,r12
ram:0005ca76  bnc 0x0005ca82
ram:0005ca78  ld.w 0x4[r29],r17
ram:0005ca7c  add r12,r17
ram:0005ca7e  st.w r17,0x8[r10]
ram:0005ca82  LAB_ram_0005ca82: ld.w 0xc[r10],r12
ram:0005ca86  cmp r11,r12
ram:0005ca88  bnc 0x0005ca94
ram:0005ca8a  ld.w 0x4[r29],r16
ram:0005ca8e  add r12,r16
ram:0005ca90  st.w r16,0xc[r10]
ram:0005ca94  LAB_ram_0005ca94: add 0x1,r9
ram:0005ca96  zxh r9
ram:0005ca98  LAB_ram_0005ca98: ld.w 0xe8[r28],r13
ram:0005ca9c  ld.bu 0x0[r13],r14
ram:0005caa0  cmp r14,r9
ram:0005caa2  bc 0x0005ca4c
ram:0005caa4  mov 0x0,r9
ram:0005caa6  br 0x0005caf4
ram:0005caa8  LAB_ram_0005caa8: ld.w 0x3c[r29],r11
ram:0005caac  mov r9,r12
ram:0005caae  shl 0x2,r12
ram:0005cab0  add r11,r12
ram:0005cab2  ld.w 0x158[r28],r11
ram:0005cab6  ld.w 0x0[r12],r14
ram:0005caba  cmp r11,r14
ram:0005cabc  bnc 0x0005cac8
ram:0005cabe  ld.w 0x4[r29],r10
ram:0005cac2  add r14,r10
ram:0005cac4  st.w r10,0x0[r12]
ram:0005cac8  LAB_ram_0005cac8: ld.w 0x0[r12],r10
ram:0005cacc  ld.w 0x8[r10],r12
ram:0005cad0  cmp r11,r12
ram:0005cad2  bnc 0x0005cade
ram:0005cad4  ld.w 0x4[r29],r17
ram:0005cad8  add r12,r17
ram:0005cada  st.w r17,0x8[r10]
ram:0005cade  LAB_ram_0005cade: ld.w 0xc[r10],r12
ram:0005cae2  cmp r11,r12
ram:0005cae4  bnc 0x0005caf0
ram:0005cae6  ld.w 0x4[r29],r16
ram:0005caea  add r12,r16
ram:0005caec  st.w r16,0xc[r10]
ram:0005caf0  LAB_ram_0005caf0: add 0x1,r9
ram:0005caf2  zxh r9
ram:0005caf4  LAB_ram_0005caf4: ld.bu 0x0[r13],r14
ram:0005caf8  cmp r14,r9
ram:0005cafa  bc 0x0005caa8
ram:0005cafc  mov 0x0,r9
ram:0005cafe  br 0x0005cb4c
ram:0005cb00  LAB_ram_0005cb00: ld.w 0x24[r29],r11
ram:0005cb04  mov r9,r12
ram:0005cb06  shl 0x2,r12
ram:0005cb08  add r11,r12
ram:0005cb0a  ld.w 0x158[r28],r11
ram:0005cb0e  ld.w 0x0[r12],r13
ram:0005cb12  cmp r11,r13
ram:0005cb14  bnc 0x0005cb20
ram:0005cb16  ld.w 0x4[r29],r10
ram:0005cb1a  add r13,r10
ram:0005cb1c  st.w r10,0x0[r12]
ram:0005cb20  LAB_ram_0005cb20: ld.w 0x0[r12],r10
ram:0005cb24  ld.w 0x8[r10],r12
ram:0005cb28  cmp r11,r12
ram:0005cb2a  bnc 0x0005cb36
ram:0005cb2c  ld.w 0x4[r29],r17
ram:0005cb30  add r12,r17
ram:0005cb32  st.w r17,0x8[r10]
ram:0005cb36  LAB_ram_0005cb36: ld.w 0xc[r10],r12
ram:0005cb3a  cmp r11,r12
ram:0005cb3c  bnc 0x0005cb48
ram:0005cb3e  ld.w 0x4[r29],r16
ram:0005cb42  add r12,r16
ram:0005cb44  st.w r16,0xc[r10]
ram:0005cb48  LAB_ram_0005cb48: add 0x1,r9
ram:0005cb4a  zxh r9
ram:0005cb4c  LAB_ram_0005cb4c: ld.w 0xec[r28],r13
ram:0005cb50  ld.bu 0x0[r13],r14
ram:0005cb54  cmp r14,r9
ram:0005cb56  bc 0x0005cb00
ram:0005cb58  mov 0x0,r9
ram:0005cb5a  br 0x0005cba8
ram:0005cb5c  LAB_ram_0005cb5c: ld.w 0x40[r29],r11
ram:0005cb60  mov r9,r12
ram:0005cb62  shl 0x2,r12
ram:0005cb64  add r11,r12
ram:0005cb66  ld.w 0x158[r28],r11
ram:0005cb6a  ld.w 0x0[r12],r14
ram:0005cb6e  cmp r11,r14
ram:0005cb70  bnc 0x0005cb7c
ram:0005cb72  ld.w 0x4[r29],r10
ram:0005cb76  add r14,r10
ram:0005cb78  st.w r10,0x0[r12]
ram:0005cb7c  LAB_ram_0005cb7c: ld.w 0x0[r12],r10
ram:0005cb80  ld.w 0x8[r10],r12
ram:0005cb84  cmp r11,r12
ram:0005cb86  bnc 0x0005cb92
ram:0005cb88  ld.w 0x4[r29],r17
ram:0005cb8c  add r12,r17
ram:0005cb8e  st.w r17,0x8[r10]
ram:0005cb92  LAB_ram_0005cb92: ld.w 0xc[r10],r12
ram:0005cb96  cmp r11,r12
ram:0005cb98  bnc 0x0005cba4
ram:0005cb9a  ld.w 0x4[r29],r16
ram:0005cb9e  add r12,r16
ram:0005cba0  st.w r16,0xc[r10]
ram:0005cba4  LAB_ram_0005cba4: add 0x1,r9
ram:0005cba6  zxh r9
ram:0005cba8  LAB_ram_0005cba8: ld.bu 0x0[r13],r14
ram:0005cbac  cmp r14,r9
ram:0005cbae  bc 0x0005cb5c
ram:0005cbb0  mov 0x0,r9
ram:0005cbb2  br 0x0005cc00
ram:0005cbb4  LAB_ram_0005cbb4: ld.w 0x28[r29],r11
ram:0005cbb8  mov r9,r12
ram:0005cbba  shl 0x2,r12
ram:0005cbbc  add r11,r12
ram:0005cbbe  ld.w 0x158[r28],r11
ram:0005cbc2  ld.w 0x0[r12],r13
ram:0005cbc6  cmp r11,r13
ram:0005cbc8  bnc 0x0005cbd4
ram:0005cbca  ld.w 0x4[r29],r10
ram:0005cbce  add r13,r10
ram:0005cbd0  st.w r10,0x0[r12]
ram:0005cbd4  LAB_ram_0005cbd4: ld.w 0x0[r12],r10
ram:0005cbd8  ld.w 0x8[r10],r12
ram:0005cbdc  cmp r11,r12
ram:0005cbde  bnc 0x0005cbea
ram:0005cbe0  ld.w 0x4[r29],r17
ram:0005cbe4  add r12,r17
ram:0005cbe6  st.w r17,0x8[r10]
ram:0005cbea  LAB_ram_0005cbea: ld.w 0xc[r10],r12
ram:0005cbee  cmp r11,r12
ram:0005cbf0  bnc 0x0005cbfc
ram:0005cbf2  ld.w 0x4[r29],r16
ram:0005cbf6  add r12,r16
ram:0005cbf8  st.w r16,0xc[r10]
ram:0005cbfc  LAB_ram_0005cbfc: add 0x1,r9
ram:0005cbfe  zxh r9
ram:0005cc00  LAB_ram_0005cc00: ld.w 0xf4[r28],r13
ram:0005cc04  ld.bu 0x0[r13],r14
ram:0005cc08  cmp r14,r9
ram:0005cc0a  bc 0x0005cbb4
ram:0005cc0c  mov 0x0,r9
ram:0005cc0e  br 0x0005cc5c
ram:0005cc10  LAB_ram_0005cc10: ld.w 0x44[r29],r11
ram:0005cc14  mov r9,r12
ram:0005cc16  shl 0x2,r12
ram:0005cc18  add r11,r12
ram:0005cc1a  ld.w 0x158[r28],r11
ram:0005cc1e  ld.w 0x0[r12],r14
ram:0005cc22  cmp r11,r14
ram:0005cc24  bnc 0x0005cc30
ram:0005cc26  ld.w 0x4[r29],r10
ram:0005cc2a  add r14,r10
ram:0005cc2c  st.w r10,0x0[r12]
ram:0005cc30  LAB_ram_0005cc30: ld.w 0x0[r12],r10
ram:0005cc34  ld.w 0x8[r10],r12
ram:0005cc38  cmp r11,r12
ram:0005cc3a  bnc 0x0005cc46
ram:0005cc3c  ld.w 0x4[r29],r17
ram:0005cc40  add r12,r17
ram:0005cc42  st.w r17,0x8[r10]
ram:0005cc46  LAB_ram_0005cc46: ld.w 0xc[r10],r12
ram:0005cc4a  cmp r11,r12
ram:0005cc4c  bnc 0x0005cc58
ram:0005cc4e  ld.w 0x4[r29],r16
ram:0005cc52  add r12,r16
ram:0005cc54  st.w r16,0xc[r10]
ram:0005cc58  LAB_ram_0005cc58: add 0x1,r9
ram:0005cc5a  zxh r9
ram:0005cc5c  LAB_ram_0005cc5c: ld.bu 0x0[r13],r14
ram:0005cc60  cmp r14,r9
ram:0005cc62  bc 0x0005cc10
ram:0005cc64  mov 0x0,r9
ram:0005cc66  br 0x0005ccb4
ram:0005cc68  LAB_ram_0005cc68: ld.w 0x2c[r29],r11
ram:0005cc6c  mov r9,r12
ram:0005cc6e  shl 0x2,r12
ram:0005cc70  add r11,r12
ram:0005cc72  ld.w 0x158[r28],r11
ram:0005cc76  ld.w 0x0[r12],r13
ram:0005cc7a  cmp r11,r13
ram:0005cc7c  bnc 0x0005cc88
ram:0005cc7e  ld.w 0x4[r29],r10
ram:0005cc82  add r13,r10
ram:0005cc84  st.w r10,0x0[r12]
ram:0005cc88  LAB_ram_0005cc88: ld.w 0x0[r12],r10
ram:0005cc8c  ld.w 0x8[r10],r12
ram:0005cc90  cmp r11,r12
ram:0005cc92  bnc 0x0005cc9e
ram:0005cc94  ld.w 0x4[r29],r17
ram:0005cc98  add r12,r17
ram:0005cc9a  st.w r17,0x8[r10]
ram:0005cc9e  LAB_ram_0005cc9e: ld.w 0xc[r10],r12
ram:0005cca2  cmp r11,r12
ram:0005cca4  bnc 0x0005ccb0
ram:0005cca6  ld.w 0x4[r29],r16
ram:0005ccaa  add r12,r16
ram:0005ccac  st.w r16,0xc[r10]
ram:0005ccb0  LAB_ram_0005ccb0: add 0x1,r9
ram:0005ccb2  zxh r9
ram:0005ccb4  LAB_ram_0005ccb4: ld.w 0xf8[r28],r13
ram:0005ccb8  ld.bu 0x0[r13],r14
ram:0005ccbc  cmp r14,r9
ram:0005ccbe  bc 0x0005cc68
ram:0005ccc0  mov 0x0,r9
ram:0005ccc2  br 0x0005cd10
ram:0005ccc4  LAB_ram_0005ccc4: ld.w 0x48[r29],r11
ram:0005ccc8  mov r9,r12
ram:0005ccca  shl 0x2,r12
ram:0005cccc  add r11,r12
ram:0005ccce  ld.w 0x158[r28],r11
ram:0005ccd2  ld.w 0x0[r12],r14
ram:0005ccd6  cmp r11,r14
ram:0005ccd8  bnc 0x0005cce4
ram:0005ccda  ld.w 0x4[r29],r10
ram:0005ccde  add r14,r10
ram:0005cce0  st.w r10,0x0[r12]
ram:0005cce4  LAB_ram_0005cce4: ld.w 0x0[r12],r10
ram:0005cce8  ld.w 0x8[r10],r12
ram:0005ccec  cmp r11,r12
ram:0005ccee  bnc 0x0005ccfa
ram:0005ccf0  ld.w 0x4[r29],r17
ram:0005ccf4  add r12,r17
ram:0005ccf6  st.w r17,0x8[r10]
ram:0005ccfa  LAB_ram_0005ccfa: ld.w 0xc[r10],r12
ram:0005ccfe  cmp r11,r12
ram:0005cd00  bnc 0x0005cd0c
ram:0005cd02  ld.w 0x4[r29],r16
ram:0005cd06  add r12,r16
ram:0005cd08  st.w r16,0xc[r10]
ram:0005cd0c  LAB_ram_0005cd0c: add 0x1,r9
ram:0005cd0e  zxh r9
ram:0005cd10  LAB_ram_0005cd10: ld.bu 0x0[r13],r14
ram:0005cd14  cmp r14,r9
ram:0005cd16  bc 0x0005ccc4
ram:0005cd18  mov 0x0,r9
ram:0005cd1a  br 0x0005cd68
ram:0005cd1c  LAB_ram_0005cd1c: ld.w 0x30[r29],r11
ram:0005cd20  mov r9,r12
ram:0005cd22  shl 0x2,r12
ram:0005cd24  add r11,r12
ram:0005cd26  ld.w 0x158[r28],r11
ram:0005cd2a  ld.w 0x0[r12],r13
ram:0005cd2e  cmp r11,r13
ram:0005cd30  bnc 0x0005cd3c
ram:0005cd32  ld.w 0x4[r29],r10
ram:0005cd36  add r13,r10
ram:0005cd38  st.w r10,0x0[r12]
ram:0005cd3c  LAB_ram_0005cd3c: ld.w 0x0[r12],r10
ram:0005cd40  ld.w 0x8[r10],r12
ram:0005cd44  cmp r11,r12
ram:0005cd46  bnc 0x0005cd52
ram:0005cd48  ld.w 0x4[r29],r17
ram:0005cd4c  add r12,r17
ram:0005cd4e  st.w r17,0x8[r10]
ram:0005cd52  LAB_ram_0005cd52: ld.w 0xc[r10],r12
ram:0005cd56  cmp r11,r12
ram:0005cd58  bnc 0x0005cd64
ram:0005cd5a  ld.w 0x4[r29],r16
ram:0005cd5e  add r12,r16
ram:0005cd60  st.w r16,0xc[r10]
ram:0005cd64  LAB_ram_0005cd64: add 0x1,r9
ram:0005cd66  zxh r9
ram:0005cd68  LAB_ram_0005cd68: ld.w 0xfc[r28],r13
ram:0005cd6c  ld.bu 0x0[r13],r14
ram:0005cd70  cmp r14,r9
ram:0005cd72  bc 0x0005cd1c
ram:0005cd74  mov 0x0,r9
ram:0005cd76  br 0x0005cdc4
ram:0005cd78  LAB_ram_0005cd78: ld.w 0x4c[r29],r11
ram:0005cd7c  mov r9,r12
ram:0005cd7e  shl 0x2,r12
ram:0005cd80  add r11,r12
ram:0005cd82  ld.w 0x158[r28],r11
ram:0005cd86  ld.w 0x0[r12],r14
ram:0005cd8a  cmp r11,r14
ram:0005cd8c  bnc 0x0005cd98
ram:0005cd8e  ld.w 0x4[r29],r10
ram:0005cd92  add r14,r10
ram:0005cd94  st.w r10,0x0[r12]
ram:0005cd98  LAB_ram_0005cd98: ld.w 0x0[r12],r10
ram:0005cd9c  ld.w 0x8[r10],r12
ram:0005cda0  cmp r11,r12
ram:0005cda2  bnc 0x0005cdae
ram:0005cda4  ld.w 0x4[r29],r17
ram:0005cda8  add r12,r17
ram:0005cdaa  st.w r17,0x8[r10]
ram:0005cdae  LAB_ram_0005cdae: ld.w 0xc[r10],r12
ram:0005cdb2  cmp r11,r12
ram:0005cdb4  bnc 0x0005cdc0
ram:0005cdb6  ld.w 0x4[r29],r16
ram:0005cdba  add r12,r16
ram:0005cdbc  st.w r16,0xc[r10]
ram:0005cdc0  LAB_ram_0005cdc0: add 0x1,r9
ram:0005cdc2  zxh r9
ram:0005cdc4  LAB_ram_0005cdc4: ld.bu 0x0[r13],r14
ram:0005cdc8  cmp r14,r9
ram:0005cdca  bc 0x0005cd78
ram:0005cdcc  movea 0x24,sp,r6
ram:0005cdd0  jarl 0x000385be,lp
ram:0005cdd4  ld.w 0x28[sp],r13
ram:0005cdd8  ld.w 0x0[r27],r7
ram:0005cddc  ld.w 0x4[r27],r8
ram:0005cde0  ld.w 0x24[sp],r9
ram:0005cde4  movea 0x4,sp,r6
ram:0005cde8  st.w r13,0x0[sp]
ram:0005cdec  jarl 0x00038638,lp
ram:0005cdf0  ld.w 0x4[sp],r12
ram:0005cdf4  cmp 0x5,r12
ram:0005cdf6  bc 0x0005ce0c
ram:0005cdf8  jarl 0x00008ac0,lp
ram:0005cdfc  ld.w 0x24[sp],r17
ram:0005ce00  st.w r17,0x0[r27]
ram:0005ce04  ld.w 0x28[sp],r16
ram:0005ce08  st.w r16,0x4[r27]
ram:0005ce0c  LAB_ram_0005ce0c: ld.w 0x4c[sp],r27
ram:0005ce10  ld.w 0x48[sp],r28
ram:0005ce14  ld.w 0x44[sp],r29
ram:0005ce18  ld.w 0x50[sp],lp
ram:0005ce1c  addi 0x54,sp,sp
ram:0005ce20  jmp [lp]
*/
