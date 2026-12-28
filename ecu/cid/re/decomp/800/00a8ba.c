// can_init @ ram:0000a8ba  (1808 bytes)

/* (channel, config) Loads bit timing, masks and message buffers of one channel from the 0x2C-byte
   records at 0xC14B4; config 1 of channel 1 = 83 kbit/s high-speed mode */

void can_init(uint param_1,char param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  short sVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  (&DAT_ram_01083850)[param_1] = param_2;
  uVar7 = (uint)(byte)(param_2 + (&DAT_ram_000bbb48)[param_1]);
  *DAT_ram_000bb0a8 = 0xff;
  DAT_ram_000bb0a8[(param_1 & 0xff) * 2 + 2] = 0xff;
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) = 0x100;
  do {
  } while ((*(ushort *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) & 0x100) == 0);
  *(ushort *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) =
       *(ushort *)(&DAT_ram_000bbb4c + uVar7 * 0x2c) & 0xfffe;
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x1c) =
       *(undefined2 *)(&DAT_ram_000bbb52 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x1e) =
       *(undefined2 *)(&DAT_ram_000bbb54 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x18) =
       *(undefined2 *)(&DAT_ram_000bbb50 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x12) =
       *(undefined2 *)(&DAT_ram_000bbb4e + uVar7 * 0x2c);
  **(undefined2 **)(&DAT_ram_000bb0a0 + param_1 * 4) =
       *(undefined2 *)(&DAT_ram_000bbb58 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 2) =
       *(undefined2 *)(&DAT_ram_000bbb5a + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 4) =
       *(undefined2 *)(&DAT_ram_000bbb60 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 6) =
       *(undefined2 *)(&DAT_ram_000bbb62 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 8) =
       *(undefined2 *)(&DAT_ram_000bbb68 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 10) =
       *(undefined2 *)(&DAT_ram_000bbb6a + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0xc) =
       *(undefined2 *)(&DAT_ram_000bbb70 + uVar7 * 0x2c);
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0xe) =
       *(undefined2 *)(&DAT_ram_000bbb72 + uVar7 * 0x2c);
  sVar4 = (short)param_1;
  bVar1 = (&DAT_ram_000bb9ff)[sVar4 * 0x98];
  uVar5 = (uint)(byte)(&DAT_ram_000bb9e0)[sVar4 * 0x98];
  for (uVar6 = uVar5; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(undefined1 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x14) = 0;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x16) = 0x1fe;
    *(undefined1 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 5) = 0x10;
  }
  bVar1 = (&DAT_ram_000bb9e3)[sVar4 * 0x98];
  for (uVar6 = uVar5; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    if ((((&DAT_ram_010d3fe0)[param_1 * 4] & 0x10) != 0) &&
       ((uint)(&DAT_ram_01083840)[(uVar6 - uVar5) + param_1 * 2] < 0x25)) {
      (*(code *)(&PTR_il_tx_cancelled_ram_000bba70)[sVar4 * 0x26])
                ((&DAT_ram_01083840)[(uVar6 - uVar5) + param_1 * 2] & 0xffff);
    }
  }
  bVar1 = (&DAT_ram_000bb9e2)[sVar4 * 0x98];
  for (uVar6 = uVar5; cVar3 = (char)param_1, (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(char *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x14) = cVar3 + '\x01';
    (&DAT_ram_01083840)[(uVar6 - uVar5) + param_1 * 2] = 0xffff;
    (&DAT_ram_01083852)[(uVar6 - uVar5) + param_1 * 2] = 0;
  }
  bVar1 = (&DAT_ram_000bb9fb)[sVar4 * 0x98];
  bVar2 = (&DAT_ram_000bb9e6)[sVar4 * 0x98];
  for (uVar6 = (uint)bVar2; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x14) = cVar3 + 1U | 0x28;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x12) =
         *(undefined2 *)(&DAT_ram_000bbb76 + uVar7 * 0x2c);
  }
  bVar1 = (&DAT_ram_000bb9e5)[sVar4 * 0x98];
  for (uVar6 = (uint)bVar1; (int)uVar6 < (int)(uint)bVar2; uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x14) = cVar3 + 1U | 0x20;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x12) =
         *(undefined2 *)(&DAT_ram_000bbb6e + uVar7 * 0x2c);
  }
  bVar2 = (&DAT_ram_000bb9e4)[sVar4 * 0x98];
  for (uVar6 = (uint)bVar2; (int)uVar6 < (int)(uint)bVar1; uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x14) = cVar3 + 1U | 0x18;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x12) =
         *(undefined2 *)(&DAT_ram_000bbb66 + uVar7 * 0x2c);
  }
  for (uVar6 = (uint)(byte)(&DAT_ram_000bb9e3)[sVar4 * 0x98]; (int)uVar6 < (int)(uint)bVar2;
      uVar6 = uVar6 + 1) {
    *(byte *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x14) = cVar3 + 1U | 0x10;
    *(undefined2 *)(uVar6 * 0x20 + DAT_ram_000bb09c + 0x12) =
         *(undefined2 *)(&DAT_ram_000bbb5e + uVar7 * 0x2c);
  }
  *(undefined2 *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) = 1;
  do {
  } while ((*(ushort *)(*(int *)(&DAT_ram_000bb0a0 + param_1 * 4) + 0x10) & 0x100) != 0);
  return;
}


/* ---- disassembly ----
ram:0000a8ba  addi -0x18,sp,sp
ram:0000a8be  st.w lp,0x14[sp]
ram:0000a8c2  st.w r25,0x10[sp]
ram:0000a8c6  st.w r26,0xc[sp]
ram:0000a8ca  st.w r27,0x8[sp]
ram:0000a8ce  st.w r28,0x4[sp]
ram:0000a8d2  st.w r29,0x0[sp]
ram:0000a8d6  mov r6,r28
ram:0000a8d8  mov r7,r27
ram:0000a8da  zxb r27
ram:0000a8dc  mov 0x1083850,r16
ram:0000a8e2  mov r28,r17
ram:0000a8e4  add r16,r17
ram:0000a8e6  st.b r27,0x0[r17]
ram:0000a8ea  mov 0xbbb48,r14
ram:0000a8f0  mov r28,r15
ram:0000a8f2  add r14,r15
ram:0000a8f4  ld.bu 0x0[r15],r13
ram:0000a8f8  mov r13,r12
ram:0000a8fa  add r12,r27
ram:0000a8fc  zxb r27
ram:0000a8fe  movhi 0xc,r0,r11
ram:0000a902  ld.w -0x4f58[r11],r11
ram:0000a906  movea 0xff,r0,r10
ram:0000a90a  st.b r10,0x0[r11]
ram:0000a90e  movhi 0xc,r0,r17
ram:0000a912  ld.w -0x4f58[r17],r17
ram:0000a916  mov r28,r16
ram:0000a918  zxb r16
ram:0000a91a  mov r16,r14
ram:0000a91c  shl 0x1,r14
ram:0000a91e  mov r14,r15
ram:0000a920  movea 0x2,r17,r12
ram:0000a924  mov r15,r13
ram:0000a926  add r12,r13
ram:0000a928  movea 0xff,r0,r11
ram:0000a92c  st.b r11,0x0[r13]
ram:0000a930  mov r28,r17
ram:0000a932  shl 0x2,r17
ram:0000a934  mov r17,r10
ram:0000a936  mov 0xbb0a0,r15
ram:0000a93c  mov r10,r16
ram:0000a93e  add r15,r16
ram:0000a940  ld.w 0x0[r16],r14
ram:0000a944  movea 0x100,r0,r13
ram:0000a948  st.h r13,0x10[r14]
ram:0000a94c  LAB_ram_0000a94c: mov r28,r11
ram:0000a94e  shl 0x2,r11
ram:0000a950  mov r11,r12
ram:0000a952  mov 0xbb0a0,r17
ram:0000a958  mov r12,r10
ram:0000a95a  add r17,r10
ram:0000a95c  ld.w 0x0[r10],r16
ram:0000a960  ld.hu 0x10[r16],r14
ram:0000a964  andi 0x100,r14,r15
ram:0000a968  cmp r0,r15
ram:0000a96a  be 0x0000a94c
ram:0000a96c  mov r28,r12
ram:0000a96e  shl 0x2,r12
ram:0000a970  mov r12,r13
ram:0000a972  mov 0xbb0a0,r10
ram:0000a978  mov r13,r11
ram:0000a97a  add r10,r11
ram:0000a97c  ld.w 0x0[r11],r17
ram:0000a980  mulhi 0x2c,r27,r16
ram:0000a984  mov 0xbbb4c,r14
ram:0000a98a  mov r16,r15
ram:0000a98c  add r14,r15
ram:0000a98e  ld.hu 0x0[r15],r13
ram:0000a992  andi 0xfffe,r13,r12
ram:0000a996  mov r12,r11
ram:0000a998  zxh r11
ram:0000a99a  st.h r11,0x10[r17]
ram:0000a99e  mov r28,r17
ram:0000a9a0  shl 0x2,r17
ram:0000a9a2  mov r17,r10
ram:0000a9a4  mov 0xbb0a0,r15
ram:0000a9aa  mov r10,r16
ram:0000a9ac  add r15,r16
ram:0000a9ae  ld.w 0x0[r16],r14
ram:0000a9b2  mulhi 0x2c,r27,r13
ram:0000a9b6  mov 0xbbb4c,r11
ram:0000a9bc  mov r13,r12
ram:0000a9be  add r11,r12
ram:0000a9c0  ld.hu 0x6[r12],r10
ram:0000a9c4  st.h r10,0x1c[r14]
ram:0000a9c8  mov r28,r16
ram:0000a9ca  shl 0x2,r16
ram:0000a9cc  mov r16,r17
ram:0000a9ce  mov 0xbb0a0,r14
ram:0000a9d4  mov r17,r15
ram:0000a9d6  add r14,r15
ram:0000a9d8  ld.w 0x0[r15],r13
ram:0000a9dc  mulhi 0x2c,r27,r12
ram:0000a9e0  mov 0xbbb4c,r10
ram:0000a9e6  mov r12,r11
ram:0000a9e8  add r10,r11
ram:0000a9ea  ld.hu 0x8[r11],r17
ram:0000a9ee  st.h r17,0x1e[r13]
ram:0000a9f2  mov r28,r15
ram:0000a9f4  shl 0x2,r15
ram:0000a9f6  mov r15,r16
ram:0000a9f8  mov 0xbb0a0,r13
ram:0000a9fe  mov r16,r14
ram:0000aa00  add r13,r14
ram:0000aa02  ld.w 0x0[r14],r12
ram:0000aa06  mulhi 0x2c,r27,r11
ram:0000aa0a  mov 0xbbb4c,r17
ram:0000aa10  mov r11,r10
ram:0000aa12  add r17,r10
ram:0000aa14  ld.hu 0x4[r10],r16
ram:0000aa18  st.h r16,0x18[r12]
ram:0000aa1c  mov r28,r14
ram:0000aa1e  shl 0x2,r14
ram:0000aa20  mov r14,r15
ram:0000aa22  mov 0xbb0a0,r12
ram:0000aa28  mov r15,r13
ram:0000aa2a  add r12,r13
ram:0000aa2c  ld.w 0x0[r13],r11
ram:0000aa30  mulhi 0x2c,r27,r10
ram:0000aa34  mov 0xbbb4c,r16
ram:0000aa3a  mov r10,r17
ram:0000aa3c  add r16,r17
ram:0000aa3e  ld.hu 0x2[r17],r15
ram:0000aa42  st.h r15,0x12[r11]
ram:0000aa46  mov r28,r13
ram:0000aa48  shl 0x2,r13
ram:0000aa4a  mov r13,r14
ram:0000aa4c  mov 0xbb0a0,r11
ram:0000aa52  mov r14,r12
ram:0000aa54  add r11,r12
ram:0000aa56  ld.w 0x0[r12],r10
ram:0000aa5a  mulhi 0x2c,r27,r17
ram:0000aa5e  mov 0xbbb4c,r15
ram:0000aa64  mov r17,r16
ram:0000aa66  add r15,r16
ram:0000aa68  ld.hu 0xc[r16],r14
ram:0000aa6c  st.h r14,0x0[r10]
ram:0000aa70  mov r28,r12
ram:0000aa72  shl 0x2,r12
ram:0000aa74  mov r12,r13
ram:0000aa76  mov 0xbb0a0,r10
ram:0000aa7c  mov r13,r11
ram:0000aa7e  add r10,r11
ram:0000aa80  ld.w 0x0[r11],r17
ram:0000aa84  addi 0x2,r17,r16
ram:0000aa88  mulhi 0x2c,r27,r15
ram:0000aa8c  mov 0xbbb4c,r13
ram:0000aa92  mov r15,r14
ram:0000aa94  add r13,r14
ram:0000aa96  movea 0xc,r14,r11
ram:0000aa9a  addi 0x2,r11,r12
ram:0000aa9e  ld.hu 0x0[r12],r10
ram:0000aaa2  st.h r10,0x0[r16]
ram:0000aaa6  mov r28,r16
ram:0000aaa8  shl 0x2,r16
ram:0000aaaa  mov r16,r17
ram:0000aaac  mov 0xbb0a0,r14
ram:0000aab2  mov r17,r15
ram:0000aab4  add r14,r15
ram:0000aab6  ld.w 0x0[r15],r13
ram:0000aaba  addi 0x4,r13,r12
ram:0000aabe  mulhi 0x2c,r27,r11
ram:0000aac2  mov 0xbbb4c,r17
ram:0000aac8  mov r11,r10
ram:0000aaca  add r17,r10
ram:0000aacc  ld.hu 0x14[r10],r16
ram:0000aad0  st.h r16,0x0[r12]
ram:0000aad4  mov r28,r14
ram:0000aad6  shl 0x2,r14
ram:0000aad8  mov r14,r15
ram:0000aada  mov 0xbb0a0,r12
ram:0000aae0  mov r15,r13
ram:0000aae2  add r12,r13
ram:0000aae4  ld.w 0x0[r13],r11
ram:0000aae8  addi 0x6,r11,r10
ram:0000aaec  mulhi 0x2c,r27,r17
ram:0000aaf0  mov 0xbbb4c,r15
ram:0000aaf6  mov r17,r16
ram:0000aaf8  add r15,r16
ram:0000aafa  movea 0x14,r16,r13
ram:0000aafe  addi 0x2,r13,r14
ram:0000ab02  ld.hu 0x0[r14],r12
ram:0000ab06  st.h r12,0x0[r10]
ram:0000ab0a  mov r28,r10
ram:0000ab0c  shl 0x2,r10
ram:0000ab0e  mov r10,r11
ram:0000ab10  mov 0xbb0a0,r16
ram:0000ab16  mov r11,r17
ram:0000ab18  add r16,r17
ram:0000ab1a  ld.w 0x0[r17],r15
ram:0000ab1e  addi 0x8,r15,r14
ram:0000ab22  mulhi 0x2c,r27,r13
ram:0000ab26  mov 0xbbb4c,r11
ram:0000ab2c  mov r13,r12
ram:0000ab2e  add r11,r12
ram:0000ab30  ld.hu 0x1c[r12],r10
ram:0000ab34  st.h r10,0x0[r14]
ram:0000ab38  mov r28,r16
ram:0000ab3a  shl 0x2,r16
ram:0000ab3c  mov r16,r17
ram:0000ab3e  mov 0xbb0a0,r14
ram:0000ab44  mov r17,r15
ram:0000ab46  add r14,r15
ram:0000ab48  ld.w 0x0[r15],r13
ram:0000ab4c  addi 0xa,r13,r12
ram:0000ab50  mulhi 0x2c,r27,r11
ram:0000ab54  mov 0xbbb4c,r17
ram:0000ab5a  mov r11,r10
ram:0000ab5c  add r17,r10
ram:0000ab5e  movea 0x1c,r10,r15
ram:0000ab62  addi 0x2,r15,r16
ram:0000ab66  ld.hu 0x0[r16],r14
ram:0000ab6a  st.h r14,0x0[r12]
ram:0000ab6e  mov r28,r12
ram:0000ab70  shl 0x2,r12
ram:0000ab72  mov r12,r13
ram:0000ab74  mov 0xbb0a0,r10
ram:0000ab7a  mov r13,r11
ram:0000ab7c  add r10,r11
ram:0000ab7e  ld.w 0x0[r11],r17
ram:0000ab82  addi 0xc,r17,r16
ram:0000ab86  mulhi 0x2c,r27,r15
ram:0000ab8a  mov 0xbbb4c,r13
ram:0000ab90  mov r15,r14
ram:0000ab92  add r13,r14
ram:0000ab94  ld.hu 0x24[r14],r12
ram:0000ab98  st.h r12,0x0[r16]
ram:0000ab9c  mov r28,r10
ram:0000ab9e  shl 0x2,r10
ram:0000aba0  mov r10,r11
ram:0000aba2  mov 0xbb0a0,r16
ram:0000aba8  mov r11,r17
ram:0000abaa  add r16,r17
ram:0000abac  ld.w 0x0[r17],r15
ram:0000abb0  addi 0xe,r15,r14
ram:0000abb4  mulhi 0x2c,r27,r13
ram:0000abb8  mov 0xbbb4c,r11
ram:0000abbe  mov r13,r12
ram:0000abc0  add r11,r12
ram:0000abc2  movea 0x24,r12,r17
ram:0000abc6  addi 0x2,r17,r10
ram:0000abca  ld.hu 0x0[r10],r16
ram:0000abce  st.h r16,0x0[r14]
ram:0000abd2  mov r28,r15
ram:0000abd4  sxh r15
ram:0000abd6  mulhi 0x98,r15,r14
ram:0000abda  mov 0xbb9e0,r12
ram:0000abe0  mov r14,r13
ram:0000abe2  add r12,r13
ram:0000abe4  ld.bu 0x0[r13],r26
ram:0000abe8  mov r28,r11
ram:0000abea  sxh r11
ram:0000abec  mulhi 0x98,r11,r10
ram:0000abf0  mov 0xbb9e0,r16
ram:0000abf6  mov r10,r17
ram:0000abf8  add r16,r17
ram:0000abfa  ld.bu 0x1f[r17],r25
ram:0000abfe  mov r26,r29
ram:0000ac00  br 0x0000ac4e
ram:0000ac02  LAB_ram_0000ac02: mov r29,r14
ram:0000ac04  shl 0x5,r14
ram:0000ac06  mov r14,r15
ram:0000ac08  movhi 0xc,r0,r12
ram:0000ac0c  ld.w -0x4f64[r12],r12
ram:0000ac10  mov r15,r13
ram:0000ac12  add r12,r13
ram:0000ac14  st.b r0,0x14[r13]
ram:0000ac18  mov r29,r10
ram:0000ac1a  shl 0x5,r10
ram:0000ac1c  mov r10,r11
ram:0000ac1e  movhi 0xc,r0,r16
ram:0000ac22  ld.w -0x4f64[r16],r16
ram:0000ac26  mov r11,r17
ram:0000ac28  add r16,r17
ram:0000ac2a  movea 0x1fe,r0,r15
ram:0000ac2e  st.h r15,0x16[r17]
ram:0000ac32  mov r29,r13
ram:0000ac34  shl 0x5,r13
ram:0000ac36  mov r13,r14
ram:0000ac38  movhi 0xc,r0,r11
ram:0000ac3c  ld.w -0x4f64[r11],r11
ram:0000ac40  mov r14,r12
ram:0000ac42  add r11,r12
ram:0000ac44  movea 0x10,r0,r10
ram:0000ac48  st.b r10,0x5[r12]
ram:0000ac4c  add 0x1,r29
ram:0000ac4e  LAB_ram_0000ac4e: cmp r25,r29
ram:0000ac50  blt 0x0000ac02
ram:0000ac52  mov r28,r17
ram:0000ac54  sxh r17
ram:0000ac56  mulhi 0x98,r17,r16
ram:0000ac5a  mov 0xbb9e0,r14
ram:0000ac60  mov r16,r15
ram:0000ac62  add r14,r15
ram:0000ac64  ld.bu 0x3[r15],r25
ram:0000ac68  mov r26,r29
ram:0000ac6a  br 0x0000acd2
ram:0000ac6c  LAB_ram_0000ac6c: mov r28,r12
ram:0000ac6e  shl 0x2,r12
ram:0000ac70  mov r12,r13
ram:0000ac72  mov 0x10d3fe0,r10
ram:0000ac78  mov r13,r11
ram:0000ac7a  add r10,r11
ram:0000ac7c  tst1 0x4,0x0[r11]
ram:0000ac80  be 0x0000acd0
ram:0000ac82  mov r28,r16
ram:0000ac84  shl 0x1,r16
ram:0000ac86  mov r16,r17
ram:0000ac88  mov r29,r15
ram:0000ac8a  sub r26,r15
ram:0000ac8c  mov r15,r14
ram:0000ac8e  add r17,r14
ram:0000ac90  mov r14,r12
ram:0000ac92  shl 0x2,r12
ram:0000ac94  mov r12,r13
ram:0000ac96  mov 0x1083840,r10
ram:0000ac9c  mov r13,r11
ram:0000ac9e  add r10,r11
ram:0000aca0  ld.w 0x0[r11],r11
ram:0000aca4  mov r11,r17
ram:0000aca6  addi -0x25,r17,r0
ram:0000acaa  bc 0x0000acd0
ram:0000acac  mov r28,r10
ram:0000acae  sxh r10
ram:0000acb0  mulhi 0x98,r10,r10
ram:0000acb4  mov 0xbb9e0,r12
ram:0000acba  add r12,r10
ram:0000acbc  mov r11,r16
ram:0000acbe  zxh r16
ram:0000acc0  mov r16,r15
ram:0000acc2  mov r15,r6
ram:0000acc4  ld.w 0x90[r10],r14
ram:0000acc8  mov 0xacd0,lp
ram:0000acce  jmp [r14]
ram:0000acd0  LAB_ram_0000acd0: add 0x1,r29
ram:0000acd2  LAB_ram_0000acd2: cmp r25,r29
ram:0000acd4  blt 0x0000ac6c
ram:0000acd6  mov r28,r13
ram:0000acd8  sxh r13
ram:0000acda  mulhi 0x98,r13,r12
ram:0000acde  mov 0xbb9e0,r10
ram:0000ace4  mov r12,r11
ram:0000ace6  add r10,r11
ram:0000ace8  ld.bu 0x2[r11],r25
ram:0000acec  mov r26,r29
ram:0000acee  br 0x0000ad58
ram:0000acf0  LAB_ram_0000acf0: mov r29,r16
ram:0000acf2  shl 0x5,r16
ram:0000acf4  mov r16,r17
ram:0000acf6  movhi 0xc,r0,r14
ram:0000acfa  ld.w -0x4f64[r14],r14
ram:0000acfe  mov r17,r15
ram:0000ad00  add r14,r15
ram:0000ad02  mov r28,r13
ram:0000ad04  zxb r13
ram:0000ad06  mov r13,r12
ram:0000ad08  addi 0x1,r12,r11
ram:0000ad0c  mov r11,r10
ram:0000ad0e  zxb r10
ram:0000ad10  st.b r10,0x14[r15]
ram:0000ad14  mov r28,r16
ram:0000ad16  shl 0x1,r16
ram:0000ad18  mov r16,r17
ram:0000ad1a  mov r29,r15
ram:0000ad1c  sub r26,r15
ram:0000ad1e  mov r15,r14
ram:0000ad20  add r17,r14
ram:0000ad22  mov r14,r12
ram:0000ad24  shl 0x2,r12
ram:0000ad26  mov r12,r13
ram:0000ad28  mov 0x1083840,r10
ram:0000ad2e  mov r13,r11
ram:0000ad30  add r10,r11
ram:0000ad32  ori 0xffff,r0,r17
ram:0000ad36  st.w r17,0x0[r11]
ram:0000ad3a  mov r28,r15
ram:0000ad3c  shl 0x1,r15
ram:0000ad3e  mov r15,r16
ram:0000ad40  mov r29,r14
ram:0000ad42  sub r26,r14
ram:0000ad44  mov r14,r13
ram:0000ad46  add r16,r13
ram:0000ad48  mov 0x1083852,r11
ram:0000ad4e  mov r13,r12
ram:0000ad50  add r11,r12
ram:0000ad52  st.b r0,0x0[r12]
ram:0000ad56  add 0x1,r29
ram:0000ad58  LAB_ram_0000ad58: cmp r25,r29
ram:0000ad5a  blt 0x0000acf0
ram:0000ad5c  mov r28,r10
ram:0000ad5e  sxh r10
ram:0000ad60  mulhi 0x98,r10,r17
ram:0000ad64  mov 0xbb9e0,r15
ram:0000ad6a  mov r17,r16
ram:0000ad6c  add r15,r16
ram:0000ad6e  ld.bu 0x1b[r16],r25
ram:0000ad72  mov r25,r26
ram:0000ad74  mov r28,r14
ram:0000ad76  sxh r14
ram:0000ad78  mulhi 0x98,r14,r13
ram:0000ad7c  mov 0xbb9e0,r11
ram:0000ad82  mov r13,r12
ram:0000ad84  add r11,r12
ram:0000ad86  movea 0x3,r12,r17
ram:0000ad8a  addi 0x3,r17,r10
ram:0000ad8e  ld.bu 0x0[r10],r26
ram:0000ad92  mov r26,r29
ram:0000ad94  br 0x0000adf0
ram:0000ad96  LAB_ram_0000ad96: mov r29,r15
ram:0000ad98  shl 0x5,r15
ram:0000ad9a  mov r15,r16
ram:0000ad9c  movhi 0xc,r0,r13
ram:0000ada0  ld.w -0x4f64[r13],r13
ram:0000ada4  mov r16,r14
ram:0000ada6  add r13,r14
ram:0000ada8  mov r28,r12
ram:0000adaa  zxb r12
ram:0000adac  mov r12,r11
ram:0000adae  addi 0x1,r11,r10
ram:0000adb2  ori 0x28,r10,r17
ram:0000adb6  mov r17,r16
ram:0000adb8  zxb r16
ram:0000adba  st.b r16,0x14[r14]
ram:0000adbe  mov r29,r14
ram:0000adc0  shl 0x5,r14
ram:0000adc2  mov r14,r15
ram:0000adc4  movhi 0xc,r0,r12
ram:0000adc8  ld.w -0x4f64[r12],r12
ram:0000adcc  mov r15,r13
ram:0000adce  add r12,r13
ram:0000add0  mulhi 0x2c,r27,r11
ram:0000add4  mov 0xbbb4c,r17
ram:0000adda  mov r11,r10
ram:0000addc  add r17,r10
ram:0000adde  movea 0x28,r10,r15
ram:0000ade2  addi 0x2,r15,r16
ram:0000ade6  ld.hu 0x0[r16],r14
ram:0000adea  st.h r14,0x12[r13]
ram:0000adee  add 0x1,r29
ram:0000adf0  LAB_ram_0000adf0: cmp r25,r29
ram:0000adf2  blt 0x0000ad96
ram:0000adf4  mov r26,r25
ram:0000adf6  mov r28,r13
ram:0000adf8  sxh r13
ram:0000adfa  mulhi 0x98,r13,r12
ram:0000adfe  mov 0xbb9e0,r10
ram:0000ae04  mov r12,r11
ram:0000ae06  add r10,r11
ram:0000ae08  movea 0x3,r11,r16
ram:0000ae0c  addi 0x2,r16,r17
ram:0000ae10  ld.bu 0x0[r17],r26
ram:0000ae14  mov r26,r29
ram:0000ae16  br 0x0000ae72
ram:0000ae18  LAB_ram_0000ae18: mov r29,r14
ram:0000ae1a  shl 0x5,r14
ram:0000ae1c  mov r14,r15
ram:0000ae1e  movhi 0xc,r0,r12
ram:0000ae22  ld.w -0x4f64[r12],r12
ram:0000ae26  mov r15,r13
ram:0000ae28  add r12,r13
ram:0000ae2a  mov r28,r11
ram:0000ae2c  zxb r11
ram:0000ae2e  mov r11,r10
ram:0000ae30  addi 0x1,r10,r17
ram:0000ae34  ori 0x20,r17,r16
ram:0000ae38  mov r16,r15
ram:0000ae3a  zxb r15
ram:0000ae3c  st.b r15,0x14[r13]
ram:0000ae40  mov r29,r13
ram:0000ae42  shl 0x5,r13
ram:0000ae44  mov r13,r14
ram:0000ae46  movhi 0xc,r0,r11
ram:0000ae4a  ld.w -0x4f64[r11],r11
ram:0000ae4e  mov r14,r12
ram:0000ae50  add r11,r12
ram:0000ae52  mulhi 0x2c,r27,r10
ram:0000ae56  mov 0xbbb4c,r16
ram:0000ae5c  mov r10,r17
ram:0000ae5e  add r16,r17
ram:0000ae60  movea 0x20,r17,r14
ram:0000ae64  addi 0x2,r14,r15
ram:0000ae68  ld.hu 0x0[r15],r13
ram:0000ae6c  st.h r13,0x12[r12]
ram:0000ae70  add 0x1,r29
ram:0000ae72  LAB_ram_0000ae72: cmp r25,r29
ram:0000ae74  blt 0x0000ae18
ram:0000ae76  mov r26,r25
ram:0000ae78  mov r28,r12
ram:0000ae7a  sxh r12
ram:0000ae7c  mulhi 0x98,r12,r11
ram:0000ae80  mov 0xbb9e0,r17
ram:0000ae86  mov r11,r10
ram:0000ae88  add r17,r10
ram:0000ae8a  movea 0x3,r10,r15
ram:0000ae8e  addi 0x1,r15,r16
ram:0000ae92  ld.bu 0x0[r16],r26
ram:0000ae96  mov r26,r29
ram:0000ae98  br 0x0000aef4
ram:0000ae9a  LAB_ram_0000ae9a: mov r29,r13
ram:0000ae9c  shl 0x5,r13
ram:0000ae9e  mov r13,r14
ram:0000aea0  movhi 0xc,r0,r11
ram:0000aea4  ld.w -0x4f64[r11],r11
ram:0000aea8  mov r14,r12
ram:0000aeaa  add r11,r12
ram:0000aeac  mov r28,r10
ram:0000aeae  zxb r10
ram:0000aeb0  mov r10,r17
ram:0000aeb2  addi 0x1,r17,r16
ram:0000aeb6  ori 0x18,r16,r15
ram:0000aeba  mov r15,r14
ram:0000aebc  zxb r14
ram:0000aebe  st.b r14,0x14[r12]
ram:0000aec2  mov r29,r12
ram:0000aec4  shl 0x5,r12
ram:0000aec6  mov r12,r13
ram:0000aec8  movhi 0xc,r0,r10
ram:0000aecc  ld.w -0x4f64[r10],r10
ram:0000aed0  mov r13,r11
ram:0000aed2  add r10,r11
ram:0000aed4  mulhi 0x2c,r27,r17
ram:0000aed8  mov 0xbbb4c,r15
ram:0000aede  mov r17,r16
ram:0000aee0  add r15,r16
ram:0000aee2  movea 0x18,r16,r13
ram:0000aee6  addi 0x2,r13,r14
ram:0000aeea  ld.hu 0x0[r14],r12
ram:0000aeee  st.h r12,0x12[r11]
ram:0000aef2  add 0x1,r29
ram:0000aef4  LAB_ram_0000aef4: cmp r25,r29
ram:0000aef6  blt 0x0000ae9a
ram:0000aef8  mov r26,r25
ram:0000aefa  mov r28,r11
ram:0000aefc  sxh r11
ram:0000aefe  mulhi 0x98,r11,r10
ram:0000af02  mov 0xbb9e0,r16
ram:0000af08  mov r10,r17
ram:0000af0a  add r16,r17
ram:0000af0c  ld.bu 0x3[r17],r26
ram:0000af10  mov r26,r29
ram:0000af12  br 0x0000af6e
ram:0000af14  LAB_ram_0000af14: mov r29,r14
ram:0000af16  shl 0x5,r14
ram:0000af18  mov r14,r15
ram:0000af1a  movhi 0xc,r0,r12
ram:0000af1e  ld.w -0x4f64[r12],r12
ram:0000af22  mov r15,r13
ram:0000af24  add r12,r13
ram:0000af26  mov r28,r11
ram:0000af28  zxb r11
ram:0000af2a  mov r11,r10
ram:0000af2c  addi 0x1,r10,r17
ram:0000af30  ori 0x10,r17,r16
ram:0000af34  mov r16,r15
ram:0000af36  zxb r15
ram:0000af38  st.b r15,0x14[r13]
ram:0000af3c  mov r29,r13
ram:0000af3e  shl 0x5,r13
ram:0000af40  mov r13,r14
ram:0000af42  movhi 0xc,r0,r11
ram:0000af46  ld.w -0x4f64[r11],r11
ram:0000af4a  mov r14,r12
ram:0000af4c  add r11,r12
ram:0000af4e  mulhi 0x2c,r27,r10
ram:0000af52  mov 0xbbb4c,r16
ram:0000af58  mov r10,r17
ram:0000af5a  add r16,r17
ram:0000af5c  movea 0x10,r17,r14
ram:0000af60  addi 0x2,r14,r15
ram:0000af64  ld.hu 0x0[r15],r13
ram:0000af68  st.h r13,0x12[r12]
ram:0000af6c  add 0x1,r29
ram:0000af6e  LAB_ram_0000af6e: cmp r25,r29
ram:0000af70  blt 0x0000af14
ram:0000af72  mov r28,r11
ram:0000af74  shl 0x2,r11
ram:0000af76  mov r11,r12
ram:0000af78  mov 0xbb0a0,r17
ram:0000af7e  mov r12,r10
ram:0000af80  add r17,r10
ram:0000af82  ld.w 0x0[r10],r16
ram:0000af86  mov 0x1,r15
ram:0000af88  st.h r15,0x10[r16]
ram:0000af8c  LAB_ram_0000af8c: mov r28,r13
ram:0000af8e  shl 0x2,r13
ram:0000af90  mov r13,r14
ram:0000af92  mov 0xbb0a0,r11
ram:0000af98  mov r14,r12
ram:0000af9a  add r11,r12
ram:0000af9c  ld.w 0x0[r12],r10
ram:0000afa0  ld.hu 0x10[r10],r16
ram:0000afa4  andi 0x100,r16,r17
ram:0000afa8  cmp r0,r17
ram:0000afaa  bne 0x0000af8c
ram:0000afac  ld.w 0x14[sp],lp
ram:0000afb0  ld.w 0x0[sp],r29
ram:0000afb4  ld.w 0x4[sp],r28
ram:0000afb8  ld.w 0x8[sp],r27
ram:0000afbc  ld.w 0xc[sp],r26
ram:0000afc0  ld.w 0x10[sp],r25
ram:0000afc4  addi 0x18,sp,sp
ram:0000afc8  jmp [lp]
*/
