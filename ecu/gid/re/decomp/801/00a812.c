// FUN_ram_0000a812 @ ram:0000a812  (1808 bytes)

void FUN_ram_0000a812(uint param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  (&DAT_ram_01003068)[param_1] = param_2;
  uVar7 = (uint)(byte)(param_2 + (&DAT_ram_000c2370)[param_1]);
  *DAT_ram_000c18d0 = 0xff;
  DAT_ram_000c18d0[(param_1 & 0xff) * 2 + 2] = 0xff;
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) = 0x100;
  do {
  } while ((*(ushort *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) & 0x100) == 0);
  *(ushort *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) =
       *(ushort *)(&DAT_ram_000c2374 + uVar7 * 0x2c) & 0xfffe;
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x1c) =
       *(undefined2 *)(&DAT_ram_000c237a + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x1e) =
       *(undefined2 *)(&DAT_ram_000c237c + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x18) =
       *(undefined2 *)(&DAT_ram_000c2378 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x12) =
       *(undefined2 *)(&DAT_ram_000c2376 + uVar7 * 0x2c);
  **(undefined2 **)(&DAT_ram_000c18c8 + param_1 * 4) =
       *(undefined2 *)(&DAT_ram_000c2380 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 2) =
       *(undefined2 *)(&DAT_ram_000c2382 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 4) =
       *(undefined2 *)(&DAT_ram_000c2388 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 6) =
       *(undefined2 *)(&DAT_ram_000c238a + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 8) =
       *(undefined2 *)(&DAT_ram_000c2390 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 10) =
       *(undefined2 *)(&DAT_ram_000c2392 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0xc) =
       *(undefined2 *)(&DAT_ram_000c2398 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0xe) =
       *(undefined2 *)(&DAT_ram_000c239a + uVar7 * 0x2c);
  sVar4 = (short)param_1;
  bVar1 = (&DAT_ram_000c2227)[sVar4 * 0x98];
  uVar5 = (uint)(byte)(&DAT_ram_000c2208)[sVar4 * 0x98];
  for (uVar6 = uVar5; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(undefined1 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x14) = 0;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x16) = 0x1fe;
    *(undefined1 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 5) = 0x10;
  }
  bVar1 = (&DAT_ram_000c220b)[sVar4 * 0x98];
  for (uVar6 = uVar5; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    if ((((&DAT_ram_0104573c)[param_1 * 4] & 0x10) != 0) &&
       ((uint)(&DAT_ram_01003058)[(uVar6 - uVar5) + param_1 * 2] < 0x25)) {
      (*(code *)(&PTR_FUN_ram_00011094_ram_000c2298)[sVar4 * 0x26])
                ((&DAT_ram_01003058)[(uVar6 - uVar5) + param_1 * 2] & 0xffff);
    }
  }
  bVar1 = (&DAT_ram_000c220a)[sVar4 * 0x98];
  for (uVar6 = uVar5; cVar3 = (char)param_1, (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(char *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x14) = cVar3 + '\x01';
    (&DAT_ram_01003058)[(uVar6 - uVar5) + param_1 * 2] = 0xffff;
    (&DAT_ram_0100306a)[(uVar6 - uVar5) + param_1 * 2] = 0;
  }
  bVar1 = (&DAT_ram_000c2223)[sVar4 * 0x98];
  bVar2 = (&DAT_ram_000c220e)[sVar4 * 0x98];
  for (uVar6 = (uint)bVar2; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x14) = cVar3 + 1U | 0x28;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x12) =
         *(undefined2 *)(&DAT_ram_000c239e + uVar7 * 0x2c);
  }
  bVar1 = (&DAT_ram_000c220d)[sVar4 * 0x98];
  for (uVar6 = (uint)bVar1; (int)uVar6 < (int)(uint)bVar2; uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x14) = cVar3 + 1U | 0x20;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x12) =
         *(undefined2 *)(&DAT_ram_000c2396 + uVar7 * 0x2c);
  }
  bVar2 = (&DAT_ram_000c220c)[sVar4 * 0x98];
  for (uVar6 = (uint)bVar2; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x14) = cVar3 + 1U | 0x18;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x12) =
         *(undefined2 *)(&DAT_ram_000c238e + uVar7 * 0x2c);
  }
  for (uVar6 = (uint)(byte)(&DAT_ram_000c220b)[sVar4 * 0x98]; (int)uVar6 < (int)(uint)bVar2;
      uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x14) = cVar3 + 1U | 0x10;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000c18c4 + 0x12) =
         *(undefined2 *)(&DAT_ram_000c2386 + uVar7 * 0x2c);
  }
  *(undefined2 *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) = 1;
  do {
  } while ((*(ushort *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) & 0x100) != 0);
  return;
}


/* ---- disassembly ----
ram:0000a812  addi -0x18,sp,sp
ram:0000a816  st.w lp,0x14[sp]
ram:0000a81a  st.w r25,0x10[sp]
ram:0000a81e  st.w r26,0xc[sp]
ram:0000a822  st.w r27,0x8[sp]
ram:0000a826  st.w r28,0x4[sp]
ram:0000a82a  st.w r29,0x0[sp]
ram:0000a82e  mov r6,r28
ram:0000a830  mov r7,r27
ram:0000a832  zxb r27
ram:0000a834  mov 0x1003068,r16
ram:0000a83a  mov r28,r17
ram:0000a83c  add r16,r17
ram:0000a83e  st.b r27,0x0[r17]
ram:0000a842  mov 0xc2370,r14
ram:0000a848  mov r28,r15
ram:0000a84a  add r14,r15
ram:0000a84c  ld.bu 0x0[r15],r13
ram:0000a850  mov r13,r12
ram:0000a852  add r12,r27
ram:0000a854  zxb r27
ram:0000a856  movhi 0xc,r0,r11
ram:0000a85a  ld.w 0x18d0[r11],r11
ram:0000a85e  movea 0xff,r0,r10
ram:0000a862  st.b r10,0x0[r11]
ram:0000a866  movhi 0xc,r0,r17
ram:0000a86a  ld.w 0x18d0[r17],r17
ram:0000a86e  mov r28,r16
ram:0000a870  zxb r16
ram:0000a872  mov r16,r14
ram:0000a874  shl 0x1,r14
ram:0000a876  mov r14,r15
ram:0000a878  movea 0x2,r17,r12
ram:0000a87c  mov r15,r13
ram:0000a87e  add r12,r13
ram:0000a880  movea 0xff,r0,r11
ram:0000a884  st.b r11,0x0[r13]
ram:0000a888  mov r28,r17
ram:0000a88a  shl 0x2,r17
ram:0000a88c  mov r17,r10
ram:0000a88e  mov 0xc18c8,r15
ram:0000a894  mov r10,r16
ram:0000a896  add r15,r16
ram:0000a898  ld.w 0x0[r16],r14
ram:0000a89c  movea 0x100,r0,r13
ram:0000a8a0  st.h r13,0x10[r14]
ram:0000a8a4  LAB_ram_0000a8a4: mov r28,r11
ram:0000a8a6  shl 0x2,r11
ram:0000a8a8  mov r11,r12
ram:0000a8aa  mov 0xc18c8,r17
ram:0000a8b0  mov r12,r10
ram:0000a8b2  add r17,r10
ram:0000a8b4  ld.w 0x0[r10],r16
ram:0000a8b8  ld.hu 0x10[r16],r14
ram:0000a8bc  andi 0x100,r14,r15
ram:0000a8c0  cmp r0,r15
ram:0000a8c2  be 0x0000a8a4
ram:0000a8c4  mov r28,r12
ram:0000a8c6  shl 0x2,r12
ram:0000a8c8  mov r12,r13
ram:0000a8ca  mov 0xc18c8,r10
ram:0000a8d0  mov r13,r11
ram:0000a8d2  add r10,r11
ram:0000a8d4  ld.w 0x0[r11],r17
ram:0000a8d8  mulhi 0x2c,r27,r16
ram:0000a8dc  mov 0xc2374,r14
ram:0000a8e2  mov r16,r15
ram:0000a8e4  add r14,r15
ram:0000a8e6  ld.hu 0x0[r15],r13
ram:0000a8ea  andi 0xfffe,r13,r12
ram:0000a8ee  mov r12,r11
ram:0000a8f0  zxh r11
ram:0000a8f2  st.h r11,0x10[r17]
ram:0000a8f6  mov r28,r17
ram:0000a8f8  shl 0x2,r17
ram:0000a8fa  mov r17,r10
ram:0000a8fc  mov 0xc18c8,r15
ram:0000a902  mov r10,r16
ram:0000a904  add r15,r16
ram:0000a906  ld.w 0x0[r16],r14
ram:0000a90a  mulhi 0x2c,r27,r13
ram:0000a90e  mov 0xc2374,r11
ram:0000a914  mov r13,r12
ram:0000a916  add r11,r12
ram:0000a918  ld.hu 0x6[r12],r10
ram:0000a91c  st.h r10,0x1c[r14]
ram:0000a920  mov r28,r16
ram:0000a922  shl 0x2,r16
ram:0000a924  mov r16,r17
ram:0000a926  mov 0xc18c8,r14
ram:0000a92c  mov r17,r15
ram:0000a92e  add r14,r15
ram:0000a930  ld.w 0x0[r15],r13
ram:0000a934  mulhi 0x2c,r27,r12
ram:0000a938  mov 0xc2374,r10
ram:0000a93e  mov r12,r11
ram:0000a940  add r10,r11
ram:0000a942  ld.hu 0x8[r11],r17
ram:0000a946  st.h r17,0x1e[r13]
ram:0000a94a  mov r28,r15
ram:0000a94c  shl 0x2,r15
ram:0000a94e  mov r15,r16
ram:0000a950  mov 0xc18c8,r13
ram:0000a956  mov r16,r14
ram:0000a958  add r13,r14
ram:0000a95a  ld.w 0x0[r14],r12
ram:0000a95e  mulhi 0x2c,r27,r11
ram:0000a962  mov 0xc2374,r17
ram:0000a968  mov r11,r10
ram:0000a96a  add r17,r10
ram:0000a96c  ld.hu 0x4[r10],r16
ram:0000a970  st.h r16,0x18[r12]
ram:0000a974  mov r28,r14
ram:0000a976  shl 0x2,r14
ram:0000a978  mov r14,r15
ram:0000a97a  mov 0xc18c8,r12
ram:0000a980  mov r15,r13
ram:0000a982  add r12,r13
ram:0000a984  ld.w 0x0[r13],r11
ram:0000a988  mulhi 0x2c,r27,r10
ram:0000a98c  mov 0xc2374,r16
ram:0000a992  mov r10,r17
ram:0000a994  add r16,r17
ram:0000a996  ld.hu 0x2[r17],r15
ram:0000a99a  st.h r15,0x12[r11]
ram:0000a99e  mov r28,r13
ram:0000a9a0  shl 0x2,r13
ram:0000a9a2  mov r13,r14
ram:0000a9a4  mov 0xc18c8,r11
ram:0000a9aa  mov r14,r12
ram:0000a9ac  add r11,r12
ram:0000a9ae  ld.w 0x0[r12],r10
ram:0000a9b2  mulhi 0x2c,r27,r17
ram:0000a9b6  mov 0xc2374,r15
ram:0000a9bc  mov r17,r16
ram:0000a9be  add r15,r16
ram:0000a9c0  ld.hu 0xc[r16],r14
ram:0000a9c4  st.h r14,0x0[r10]
ram:0000a9c8  mov r28,r12
ram:0000a9ca  shl 0x2,r12
ram:0000a9cc  mov r12,r13
ram:0000a9ce  mov 0xc18c8,r10
ram:0000a9d4  mov r13,r11
ram:0000a9d6  add r10,r11
ram:0000a9d8  ld.w 0x0[r11],r17
ram:0000a9dc  addi 0x2,r17,r16
ram:0000a9e0  mulhi 0x2c,r27,r15
ram:0000a9e4  mov 0xc2374,r13
ram:0000a9ea  mov r15,r14
ram:0000a9ec  add r13,r14
ram:0000a9ee  movea 0xc,r14,r11
ram:0000a9f2  addi 0x2,r11,r12
ram:0000a9f6  ld.hu 0x0[r12],r10
ram:0000a9fa  st.h r10,0x0[r16]
ram:0000a9fe  mov r28,r16
ram:0000aa00  shl 0x2,r16
ram:0000aa02  mov r16,r17
ram:0000aa04  mov 0xc18c8,r14
ram:0000aa0a  mov r17,r15
ram:0000aa0c  add r14,r15
ram:0000aa0e  ld.w 0x0[r15],r13
ram:0000aa12  addi 0x4,r13,r12
ram:0000aa16  mulhi 0x2c,r27,r11
ram:0000aa1a  mov 0xc2374,r17
ram:0000aa20  mov r11,r10
ram:0000aa22  add r17,r10
ram:0000aa24  ld.hu 0x14[r10],r16
ram:0000aa28  st.h r16,0x0[r12]
ram:0000aa2c  mov r28,r14
ram:0000aa2e  shl 0x2,r14
ram:0000aa30  mov r14,r15
ram:0000aa32  mov 0xc18c8,r12
ram:0000aa38  mov r15,r13
ram:0000aa3a  add r12,r13
ram:0000aa3c  ld.w 0x0[r13],r11
ram:0000aa40  addi 0x6,r11,r10
ram:0000aa44  mulhi 0x2c,r27,r17
ram:0000aa48  mov 0xc2374,r15
ram:0000aa4e  mov r17,r16
ram:0000aa50  add r15,r16
ram:0000aa52  movea 0x14,r16,r13
ram:0000aa56  addi 0x2,r13,r14
ram:0000aa5a  ld.hu 0x0[r14],r12
ram:0000aa5e  st.h r12,0x0[r10]
ram:0000aa62  mov r28,r10
ram:0000aa64  shl 0x2,r10
ram:0000aa66  mov r10,r11
ram:0000aa68  mov 0xc18c8,r16
ram:0000aa6e  mov r11,r17
ram:0000aa70  add r16,r17
ram:0000aa72  ld.w 0x0[r17],r15
ram:0000aa76  addi 0x8,r15,r14
ram:0000aa7a  mulhi 0x2c,r27,r13
ram:0000aa7e  mov 0xc2374,r11
ram:0000aa84  mov r13,r12
ram:0000aa86  add r11,r12
ram:0000aa88  ld.hu 0x1c[r12],r10
ram:0000aa8c  st.h r10,0x0[r14]
ram:0000aa90  mov r28,r16
ram:0000aa92  shl 0x2,r16
ram:0000aa94  mov r16,r17
ram:0000aa96  mov 0xc18c8,r14
ram:0000aa9c  mov r17,r15
ram:0000aa9e  add r14,r15
ram:0000aaa0  ld.w 0x0[r15],r13
ram:0000aaa4  addi 0xa,r13,r12
ram:0000aaa8  mulhi 0x2c,r27,r11
ram:0000aaac  mov 0xc2374,r17
ram:0000aab2  mov r11,r10
ram:0000aab4  add r17,r10
ram:0000aab6  movea 0x1c,r10,r15
ram:0000aaba  addi 0x2,r15,r16
ram:0000aabe  ld.hu 0x0[r16],r14
ram:0000aac2  st.h r14,0x0[r12]
ram:0000aac6  mov r28,r12
ram:0000aac8  shl 0x2,r12
ram:0000aaca  mov r12,r13
ram:0000aacc  mov 0xc18c8,r10
ram:0000aad2  mov r13,r11
ram:0000aad4  add r10,r11
ram:0000aad6  ld.w 0x0[r11],r17
ram:0000aada  addi 0xc,r17,r16
ram:0000aade  mulhi 0x2c,r27,r15
ram:0000aae2  mov 0xc2374,r13
ram:0000aae8  mov r15,r14
ram:0000aaea  add r13,r14
ram:0000aaec  ld.hu 0x24[r14],r12
ram:0000aaf0  st.h r12,0x0[r16]
ram:0000aaf4  mov r28,r10
ram:0000aaf6  shl 0x2,r10
ram:0000aaf8  mov r10,r11
ram:0000aafa  mov 0xc18c8,r16
ram:0000ab00  mov r11,r17
ram:0000ab02  add r16,r17
ram:0000ab04  ld.w 0x0[r17],r15
ram:0000ab08  addi 0xe,r15,r14
ram:0000ab0c  mulhi 0x2c,r27,r13
ram:0000ab10  mov 0xc2374,r11
ram:0000ab16  mov r13,r12
ram:0000ab18  add r11,r12
ram:0000ab1a  movea 0x24,r12,r17
ram:0000ab1e  addi 0x2,r17,r10
ram:0000ab22  ld.hu 0x0[r10],r16
ram:0000ab26  st.h r16,0x0[r14]
ram:0000ab2a  mov r28,r15
ram:0000ab2c  sxh r15
ram:0000ab2e  mulhi 0x98,r15,r14
ram:0000ab32  mov 0xc2208,r12
ram:0000ab38  mov r14,r13
ram:0000ab3a  add r12,r13
ram:0000ab3c  ld.bu 0x0[r13],r26
ram:0000ab40  mov r28,r11
ram:0000ab42  sxh r11
ram:0000ab44  mulhi 0x98,r11,r10
ram:0000ab48  mov 0xc2208,r16
ram:0000ab4e  mov r10,r17
ram:0000ab50  add r16,r17
ram:0000ab52  ld.bu 0x1f[r17],r25
ram:0000ab56  mov r26,r29
ram:0000ab58  br 0x0000aba6
ram:0000ab5a  LAB_ram_0000ab5a: mov r29,r14
ram:0000ab5c  shl 0x5,r14
ram:0000ab5e  mov r14,r15
ram:0000ab60  movhi 0xc,r0,r12
ram:0000ab64  ld.w 0x18c4[r12],r12
ram:0000ab68  mov r15,r13
ram:0000ab6a  add r12,r13
ram:0000ab6c  st.b r0,0x14[r13]
ram:0000ab70  mov r29,r10
ram:0000ab72  shl 0x5,r10
ram:0000ab74  mov r10,r11
ram:0000ab76  movhi 0xc,r0,r16
ram:0000ab7a  ld.w 0x18c4[r16],r16
ram:0000ab7e  mov r11,r17
ram:0000ab80  add r16,r17
ram:0000ab82  movea 0x1fe,r0,r15
ram:0000ab86  st.h r15,0x16[r17]
ram:0000ab8a  mov r29,r13
ram:0000ab8c  shl 0x5,r13
ram:0000ab8e  mov r13,r14
ram:0000ab90  movhi 0xc,r0,r11
ram:0000ab94  ld.w 0x18c4[r11],r11
ram:0000ab98  mov r14,r12
ram:0000ab9a  add r11,r12
ram:0000ab9c  movea 0x10,r0,r10
ram:0000aba0  st.b r10,0x5[r12]
ram:0000aba4  add 0x1,r29
ram:0000aba6  LAB_ram_0000aba6: cmp r25,r29
ram:0000aba8  blt 0x0000ab5a
ram:0000abaa  mov r28,r17
ram:0000abac  sxh r17
ram:0000abae  mulhi 0x98,r17,r16
ram:0000abb2  mov 0xc2208,r14
ram:0000abb8  mov r16,r15
ram:0000abba  add r14,r15
ram:0000abbc  ld.bu 0x3[r15],r25
ram:0000abc0  mov r26,r29
ram:0000abc2  br 0x0000ac2a
ram:0000abc4  LAB_ram_0000abc4: mov r28,r12
ram:0000abc6  shl 0x2,r12
ram:0000abc8  mov r12,r13
ram:0000abca  mov 0x104573c,r10
ram:0000abd0  mov r13,r11
ram:0000abd2  add r10,r11
ram:0000abd4  tst1 0x4,0x0[r11]
ram:0000abd8  be 0x0000ac28
ram:0000abda  mov r28,r16
ram:0000abdc  shl 0x1,r16
ram:0000abde  mov r16,r17
ram:0000abe0  mov r29,r15
ram:0000abe2  sub r26,r15
ram:0000abe4  mov r15,r14
ram:0000abe6  add r17,r14
ram:0000abe8  mov r14,r12
ram:0000abea  shl 0x2,r12
ram:0000abec  mov r12,r13
ram:0000abee  mov 0x1003058,r10
ram:0000abf4  mov r13,r11
ram:0000abf6  add r10,r11
ram:0000abf8  ld.w 0x0[r11],r11
ram:0000abfc  mov r11,r17
ram:0000abfe  addi -0x25,r17,r0
ram:0000ac02  bc 0x0000ac28
ram:0000ac04  mov r28,r10
ram:0000ac06  sxh r10
ram:0000ac08  mulhi 0x98,r10,r10
ram:0000ac0c  mov 0xc2208,r12
ram:0000ac12  add r12,r10
ram:0000ac14  mov r11,r16
ram:0000ac16  zxh r16
ram:0000ac18  mov r16,r15
ram:0000ac1a  mov r15,r6
ram:0000ac1c  ld.w 0x90[r10],r14
ram:0000ac20  mov 0xac28,lp
ram:0000ac26  jmp [r14]
ram:0000ac28  LAB_ram_0000ac28: add 0x1,r29
ram:0000ac2a  LAB_ram_0000ac2a: cmp r25,r29
ram:0000ac2c  blt 0x0000abc4
ram:0000ac2e  mov r28,r13
ram:0000ac30  sxh r13
ram:0000ac32  mulhi 0x98,r13,r12
ram:0000ac36  mov 0xc2208,r10
ram:0000ac3c  mov r12,r11
ram:0000ac3e  add r10,r11
ram:0000ac40  ld.bu 0x2[r11],r25
ram:0000ac44  mov r26,r29
ram:0000ac46  br 0x0000acb0
ram:0000ac48  LAB_ram_0000ac48: mov r29,r16
ram:0000ac4a  shl 0x5,r16
ram:0000ac4c  mov r16,r17
ram:0000ac4e  movhi 0xc,r0,r14
ram:0000ac52  ld.w 0x18c4[r14],r14
ram:0000ac56  mov r17,r15
ram:0000ac58  add r14,r15
ram:0000ac5a  mov r28,r13
ram:0000ac5c  zxb r13
ram:0000ac5e  mov r13,r12
ram:0000ac60  addi 0x1,r12,r11
ram:0000ac64  mov r11,r10
ram:0000ac66  zxb r10
ram:0000ac68  st.b r10,0x14[r15]
ram:0000ac6c  mov r28,r16
ram:0000ac6e  shl 0x1,r16
ram:0000ac70  mov r16,r17
ram:0000ac72  mov r29,r15
ram:0000ac74  sub r26,r15
ram:0000ac76  mov r15,r14
ram:0000ac78  add r17,r14
ram:0000ac7a  mov r14,r12
ram:0000ac7c  shl 0x2,r12
ram:0000ac7e  mov r12,r13
ram:0000ac80  mov 0x1003058,r10
ram:0000ac86  mov r13,r11
ram:0000ac88  add r10,r11
ram:0000ac8a  ori 0xffff,r0,r17
ram:0000ac8e  st.w r17,0x0[r11]
ram:0000ac92  mov r28,r15
ram:0000ac94  shl 0x1,r15
ram:0000ac96  mov r15,r16
ram:0000ac98  mov r29,r14
ram:0000ac9a  sub r26,r14
ram:0000ac9c  mov r14,r13
ram:0000ac9e  add r16,r13
ram:0000aca0  mov 0x100306a,r11
ram:0000aca6  mov r13,r12
ram:0000aca8  add r11,r12
ram:0000acaa  st.b r0,0x0[r12]
ram:0000acae  add 0x1,r29
ram:0000acb0  LAB_ram_0000acb0: cmp r25,r29
ram:0000acb2  blt 0x0000ac48
ram:0000acb4  mov r28,r10
ram:0000acb6  sxh r10
ram:0000acb8  mulhi 0x98,r10,r17
ram:0000acbc  mov 0xc2208,r15
ram:0000acc2  mov r17,r16
ram:0000acc4  add r15,r16
ram:0000acc6  ld.bu 0x1b[r16],r25
ram:0000acca  mov r25,r26
ram:0000accc  mov r28,r14
ram:0000acce  sxh r14
ram:0000acd0  mulhi 0x98,r14,r13
ram:0000acd4  mov 0xc2208,r11
ram:0000acda  mov r13,r12
ram:0000acdc  add r11,r12
ram:0000acde  movea 0x3,r12,r17
ram:0000ace2  addi 0x3,r17,r10
ram:0000ace6  ld.bu 0x0[r10],r26
ram:0000acea  mov r26,r29
ram:0000acec  br 0x0000ad48
ram:0000acee  LAB_ram_0000acee: mov r29,r15
ram:0000acf0  shl 0x5,r15
ram:0000acf2  mov r15,r16
ram:0000acf4  movhi 0xc,r0,r13
ram:0000acf8  ld.w 0x18c4[r13],r13
ram:0000acfc  mov r16,r14
ram:0000acfe  add r13,r14
ram:0000ad00  mov r28,r12
ram:0000ad02  zxb r12
ram:0000ad04  mov r12,r11
ram:0000ad06  addi 0x1,r11,r10
ram:0000ad0a  ori 0x28,r10,r17
ram:0000ad0e  mov r17,r16
ram:0000ad10  zxb r16
ram:0000ad12  st.b r16,0x14[r14]
ram:0000ad16  mov r29,r14
ram:0000ad18  shl 0x5,r14
ram:0000ad1a  mov r14,r15
ram:0000ad1c  movhi 0xc,r0,r12
ram:0000ad20  ld.w 0x18c4[r12],r12
ram:0000ad24  mov r15,r13
ram:0000ad26  add r12,r13
ram:0000ad28  mulhi 0x2c,r27,r11
ram:0000ad2c  mov 0xc2374,r17
ram:0000ad32  mov r11,r10
ram:0000ad34  add r17,r10
ram:0000ad36  movea 0x28,r10,r15
ram:0000ad3a  addi 0x2,r15,r16
ram:0000ad3e  ld.hu 0x0[r16],r14
ram:0000ad42  st.h r14,0x12[r13]
ram:0000ad46  add 0x1,r29
ram:0000ad48  LAB_ram_0000ad48: cmp r25,r29
ram:0000ad4a  blt 0x0000acee
ram:0000ad4c  mov r26,r25
ram:0000ad4e  mov r28,r13
ram:0000ad50  sxh r13
ram:0000ad52  mulhi 0x98,r13,r12
ram:0000ad56  mov 0xc2208,r10
ram:0000ad5c  mov r12,r11
ram:0000ad5e  add r10,r11
ram:0000ad60  movea 0x3,r11,r16
ram:0000ad64  addi 0x2,r16,r17
ram:0000ad68  ld.bu 0x0[r17],r26
ram:0000ad6c  mov r26,r29
ram:0000ad6e  br 0x0000adca
ram:0000ad70  LAB_ram_0000ad70: mov r29,r14
ram:0000ad72  shl 0x5,r14
ram:0000ad74  mov r14,r15
ram:0000ad76  movhi 0xc,r0,r12
ram:0000ad7a  ld.w 0x18c4[r12],r12
ram:0000ad7e  mov r15,r13
ram:0000ad80  add r12,r13
ram:0000ad82  mov r28,r11
ram:0000ad84  zxb r11
ram:0000ad86  mov r11,r10
ram:0000ad88  addi 0x1,r10,r17
ram:0000ad8c  ori 0x20,r17,r16
ram:0000ad90  mov r16,r15
ram:0000ad92  zxb r15
ram:0000ad94  st.b r15,0x14[r13]
ram:0000ad98  mov r29,r13
ram:0000ad9a  shl 0x5,r13
ram:0000ad9c  mov r13,r14
ram:0000ad9e  movhi 0xc,r0,r11
ram:0000ada2  ld.w 0x18c4[r11],r11
ram:0000ada6  mov r14,r12
ram:0000ada8  add r11,r12
ram:0000adaa  mulhi 0x2c,r27,r10
ram:0000adae  mov 0xc2374,r16
ram:0000adb4  mov r10,r17
ram:0000adb6  add r16,r17
ram:0000adb8  movea 0x20,r17,r14
ram:0000adbc  addi 0x2,r14,r15
ram:0000adc0  ld.hu 0x0[r15],r13
ram:0000adc4  st.h r13,0x12[r12]
ram:0000adc8  add 0x1,r29
ram:0000adca  LAB_ram_0000adca: cmp r25,r29
ram:0000adcc  blt 0x0000ad70
ram:0000adce  mov r26,r25
ram:0000add0  mov r28,r12
ram:0000add2  sxh r12
ram:0000add4  mulhi 0x98,r12,r11
ram:0000add8  mov 0xc2208,r17
ram:0000adde  mov r11,r10
ram:0000ade0  add r17,r10
ram:0000ade2  movea 0x3,r10,r15
ram:0000ade6  addi 0x1,r15,r16
ram:0000adea  ld.bu 0x0[r16],r26
ram:0000adee  mov r26,r29
ram:0000adf0  br 0x0000ae4c
ram:0000adf2  LAB_ram_0000adf2: mov r29,r13
ram:0000adf4  shl 0x5,r13
ram:0000adf6  mov r13,r14
ram:0000adf8  movhi 0xc,r0,r11
ram:0000adfc  ld.w 0x18c4[r11],r11
ram:0000ae00  mov r14,r12
ram:0000ae02  add r11,r12
ram:0000ae04  mov r28,r10
ram:0000ae06  zxb r10
ram:0000ae08  mov r10,r17
ram:0000ae0a  addi 0x1,r17,r16
ram:0000ae0e  ori 0x18,r16,r15
ram:0000ae12  mov r15,r14
ram:0000ae14  zxb r14
ram:0000ae16  st.b r14,0x14[r12]
ram:0000ae1a  mov r29,r12
ram:0000ae1c  shl 0x5,r12
ram:0000ae1e  mov r12,r13
ram:0000ae20  movhi 0xc,r0,r10
ram:0000ae24  ld.w 0x18c4[r10],r10
ram:0000ae28  mov r13,r11
ram:0000ae2a  add r10,r11
ram:0000ae2c  mulhi 0x2c,r27,r17
ram:0000ae30  mov 0xc2374,r15
ram:0000ae36  mov r17,r16
ram:0000ae38  add r15,r16
ram:0000ae3a  movea 0x18,r16,r13
ram:0000ae3e  addi 0x2,r13,r14
ram:0000ae42  ld.hu 0x0[r14],r12
ram:0000ae46  st.h r12,0x12[r11]
ram:0000ae4a  add 0x1,r29
ram:0000ae4c  LAB_ram_0000ae4c: cmp r25,r29
ram:0000ae4e  blt 0x0000adf2
ram:0000ae50  mov r26,r25
ram:0000ae52  mov r28,r11
ram:0000ae54  sxh r11
ram:0000ae56  mulhi 0x98,r11,r10
ram:0000ae5a  mov 0xc2208,r16
ram:0000ae60  mov r10,r17
ram:0000ae62  add r16,r17
ram:0000ae64  ld.bu 0x3[r17],r26
ram:0000ae68  mov r26,r29
ram:0000ae6a  br 0x0000aec6
ram:0000ae6c  LAB_ram_0000ae6c: mov r29,r14
ram:0000ae6e  shl 0x5,r14
ram:0000ae70  mov r14,r15
ram:0000ae72  movhi 0xc,r0,r12
ram:0000ae76  ld.w 0x18c4[r12],r12
ram:0000ae7a  mov r15,r13
ram:0000ae7c  add r12,r13
ram:0000ae7e  mov r28,r11
ram:0000ae80  zxb r11
ram:0000ae82  mov r11,r10
ram:0000ae84  addi 0x1,r10,r17
ram:0000ae88  ori 0x10,r17,r16
ram:0000ae8c  mov r16,r15
ram:0000ae8e  zxb r15
ram:0000ae90  st.b r15,0x14[r13]
ram:0000ae94  mov r29,r13
ram:0000ae96  shl 0x5,r13
ram:0000ae98  mov r13,r14
ram:0000ae9a  movhi 0xc,r0,r11
ram:0000ae9e  ld.w 0x18c4[r11],r11
ram:0000aea2  mov r14,r12
ram:0000aea4  add r11,r12
ram:0000aea6  mulhi 0x2c,r27,r10
ram:0000aeaa  mov 0xc2374,r16
ram:0000aeb0  mov r10,r17
ram:0000aeb2  add r16,r17
ram:0000aeb4  movea 0x10,r17,r14
ram:0000aeb8  addi 0x2,r14,r15
ram:0000aebc  ld.hu 0x0[r15],r13
ram:0000aec0  st.h r13,0x12[r12]
ram:0000aec4  add 0x1,r29
ram:0000aec6  LAB_ram_0000aec6: cmp r25,r29
ram:0000aec8  blt 0x0000ae6c
ram:0000aeca  mov r28,r11
ram:0000aecc  shl 0x2,r11
ram:0000aece  mov r11,r12
ram:0000aed0  mov 0xc18c8,r17
ram:0000aed6  mov r12,r10
ram:0000aed8  add r17,r10
ram:0000aeda  ld.w 0x0[r10],r16
ram:0000aede  mov 0x1,r15
ram:0000aee0  st.h r15,0x10[r16]
ram:0000aee4  LAB_ram_0000aee4: mov r28,r13
ram:0000aee6  shl 0x2,r13
ram:0000aee8  mov r13,r14
ram:0000aeea  mov 0xc18c8,r11
ram:0000aef0  mov r14,r12
ram:0000aef2  add r11,r12
ram:0000aef4  ld.w 0x0[r12],r10
ram:0000aef8  ld.hu 0x10[r10],r16
ram:0000aefc  andi 0x100,r16,r17
ram:0000af00  cmp r0,r17
ram:0000af02  bne 0x0000aee4
ram:0000af04  ld.w 0x14[sp],lp
ram:0000af08  ld.w 0x0[sp],r29
ram:0000af0c  ld.w 0x4[sp],r28
ram:0000af10  ld.w 0x8[sp],r27
ram:0000af14  ld.w 0xc[sp],r26
ram:0000af18  ld.w 0x10[sp],r25
ram:0000af1c  addi 0x18,sp,sp
ram:0000af20  jmp [lp]
*/
