// ft_information @ ram:0006bd16  (1134 bytes)

/* 25 software version, 26, 29, 2A, 6A number of fault codes, 6F board version */

void ft_information(ushort param_1,byte *param_2)

{
  uint uVar1;
  char cVar2;
  byte bVar3;
  byte local_1c;
  byte local_1b;
  char local_1a;
  char local_19;
  char local_18;
  char local_17;
  byte local_14;
  byte local_13;
  undefined1 local_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  
  local_14 = DAT_ram_000ce5ed;
  local_13 = DAT_ram_000ce5ee;
  local_12 = DAT_ram_000ce5ef;
  uStack_11 = DAT_ram_000ce5f0;
  uStack_10 = DAT_ram_000ce5f1;
  uStack_f = DAT_ram_000ce5f2;
  local_1c = DAT_ram_000ce5f5;
  local_1b = DAT_ram_000ce5f6;
  local_1a = DAT_ram_000ce5f7;
  local_19 = DAT_ram_000ce5f8;
  local_18 = DAT_ram_000ce5f9;
  local_17 = DAT_ram_000ce5fa;
  if (param_2[5] != 0 || (param_2[4] != 0 || (param_2[3] != 0 || param_2[2] != 0))) {
    local_14 = *param_2 & 0xf | 0x10;
    local_13 = param_2[1];
    local_12 = 2;
    cs_call_subscribers(0xd0,&local_14,6);
    return;
  }
  if (param_1 < 0x2a) {
    if (param_1 == 0x25) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      memcpy(&local_1a,&DAT_ram_00008550,4);
      cs_call_subscribers(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x26) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      memcpy(&local_1a,s_0_______ram_00008554,4);
      cs_call_subscribers(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x29) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      local_1a = *DAT_ram_0108027c;
      local_19 = DAT_ram_0108027c[1];
      local_18 = DAT_ram_0108027c[2];
      local_17 = DAT_ram_0108027c[3];
      cs_call_subscribers(0xd0,&local_1c,6);
      return;
    }
  }
  else {
    if (param_1 == 0x2a) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      local_1a = '\0';
      local_19 = 0;
      local_18 = 0;
      local_17 = 0;
      cs_call_subscribers(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x6a) {
      cVar2 = '\0';
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      bVar3 = 0;
      do {
        uVar1 = dtc_status(bVar3);
        if ((int)(uVar1 & 2) >> 1 == 1) {
          cVar2 = cVar2 + '\x01';
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < 0x20);
      local_1a = cVar2;
      cs_call_subscribers(0xd0,&local_1c,6);
      return;
    }
    if (param_1 == 0x6f) {
      local_1c = *param_2 & 0xf | 0x80;
      local_1b = param_2[1];
      uVar1 = board_version();
      local_1a = (char)((uVar1 / 10) % 10) + '0';
      local_19 = (char)((int)uVar1 % 10) + '0';
      local_18 = 0;
      local_17 = 0;
      cs_call_subscribers(0xd0,&local_1c,6);
      return;
    }
  }
  local_14 = *param_2 & 0xf | 0x10;
  local_13 = param_2[1];
  local_12 = 1;
  cs_call_subscribers(0xd0,&local_14,6);
  return;
}


/* ---- disassembly ----
ram:0006bd16  addi -0x1c,sp,sp
ram:0006bd1a  st.w lp,0x18[sp]
ram:0006bd1e  st.w r28,0x14[sp]
ram:0006bd22  st.w r29,0x10[sp]
ram:0006bd26  zxh r6
ram:0006bd28  mov r7,r9
ram:0006bd2a  mov 0xce5ed,r17
ram:0006bd30  movea 0x8,sp,r16
ram:0006bd34  ld.b 0x0[r17],r15
ram:0006bd38  st.b r15,0x0[r16]
ram:0006bd3c  ld.b 0x1[r17],r14
ram:0006bd40  st.b r14,0x1[r16]
ram:0006bd44  ld.b 0x2[r17],r13
ram:0006bd48  st.b r13,0x2[r16]
ram:0006bd4c  ld.b 0x3[r17],r12
ram:0006bd50  st.b r12,0x3[r16]
ram:0006bd54  ld.b 0x4[r17],r11
ram:0006bd58  st.b r11,0x4[r16]
ram:0006bd5c  ld.b 0x5[r17],r10
ram:0006bd60  st.b r10,0x5[r16]
ram:0006bd64  mov 0xce5f5,r17
ram:0006bd6a  movea 0x0,sp,r16
ram:0006bd6e  ld.b 0x0[r17],r15
ram:0006bd72  st.b r15,0x0[r16]
ram:0006bd76  ld.b 0x1[r17],r14
ram:0006bd7a  st.b r14,0x1[r16]
ram:0006bd7e  ld.b 0x2[r17],r13
ram:0006bd82  st.b r13,0x2[r16]
ram:0006bd86  ld.b 0x3[r17],r12
ram:0006bd8a  st.b r12,0x3[r16]
ram:0006bd8e  ld.b 0x4[r17],r11
ram:0006bd92  st.b r11,0x4[r16]
ram:0006bd96  ld.b 0x5[r17],r10
ram:0006bd9a  st.b r10,0x5[r16]
ram:0006bd9e  addi 0x2,r9,r17
ram:0006bda2  ld.bu 0x0[r17],r16
ram:0006bda6  mov r16,r15
ram:0006bda8  shl 0x18,r15
ram:0006bdaa  addi 0x3,r9,r14
ram:0006bdae  ld.bu 0x0[r14],r13
ram:0006bdb2  mov r13,r12
ram:0006bdb4  shl 0x10,r12
ram:0006bdb6  mov r12,r11
ram:0006bdb8  or r15,r11
ram:0006bdba  addi 0x4,r9,r10
ram:0006bdbe  ld.bu 0x0[r10],r17
ram:0006bdc2  mov r17,r16
ram:0006bdc4  shl 0x8,r16
ram:0006bdc6  mov r16,r15
ram:0006bdc8  or r11,r15
ram:0006bdca  addi 0x5,r9,r14
ram:0006bdce  ld.bu 0x0[r14],r13
ram:0006bdd2  mov r13,r10
ram:0006bdd4  or r15,r10
ram:0006bdd6  cmp r0,r10
ram:0006bdd8  be 0x0006be28
ram:0006bdda  movea 0x10,r0,r12
ram:0006bdde  st.b r12,0x8[sp]
ram:0006bde2  ld.bu 0x0[r9],r11
ram:0006bde6  andi 0xf,r11,r10
ram:0006bdea  ld.bu 0x8[sp],r17
ram:0006bdee  or r10,r17
ram:0006bdf0  st.b r17,0x8[sp]
ram:0006bdf4  movea 0x8,sp,r15
ram:0006bdf8  addi 0x1,r15,r16
ram:0006bdfc  addi 0x1,r9,r14
ram:0006be00  ld.bu 0x0[r14],r13
ram:0006be04  st.b r13,0x0[r16]
ram:0006be08  movea 0x8,sp,r11
ram:0006be0c  addi 0x2,r11,r12
ram:0006be10  mov 0x2,r10
ram:0006be12  st.b r10,0x0[r12]
ram:0006be16  movea 0xd0,r0,r6
ram:0006be1a  movea 0x8,sp,r7
ram:0006be1e  mov 0x6,r8
ram:0006be20  jarl 0x00039a90,lp
ram:0006be24  jr 0x0006c172
ram:0006be28  LAB_ram_0006be28: mov r6,r10
ram:0006be2a  movea 0x2a,r0,r18
ram:0006be2e  cmp r18,r10
ram:0006be30  bnc 0x0006be4e
ram:0006be32  movea 0x25,r0,r18
ram:0006be36  cmp r18,r10
ram:0006be38  be 0x0006be76
ram:0006be3a  movea 0x26,r0,r18
ram:0006be3e  cmp r18,r10
ram:0006be40  be 0x0006bec6
ram:0006be42  movea 0x29,r0,r18
ram:0006be46  cmp r18,r10
ram:0006be48  be 0x0006bf1c
ram:0006be4a  jr 0x0006c128
ram:0006be4e  LAB_ram_0006be4e: movea 0x2a,r0,r18
ram:0006be52  cmp r18,r10
ram:0006be54  bne 0x0006be5a
ram:0006be56  jr 0x0006bfbc
ram:0006be5a  LAB_ram_0006be5a: movea 0x6a,r0,r18
ram:0006be5e  cmp r18,r10
ram:0006be60  bne 0x0006be66
ram:0006be62  jr 0x0006c026
ram:0006be66  LAB_ram_0006be66: movea 0x6f,r0,r18
ram:0006be6a  cmp r18,r10
ram:0006be6c  bne 0x0006be72
ram:0006be6e  jr 0x0006c092
ram:0006be72  LAB_ram_0006be72: jr 0x0006c128
ram:0006be76  LAB_ram_0006be76: ld.bu 0x0[r9],r17
ram:0006be7a  andi 0xf,r17,r16
ram:0006be7e  ori 0x80,r16,r15
ram:0006be82  mov r15,r14
ram:0006be84  zxb r14
ram:0006be86  st.b r14,0x0[sp]
ram:0006be8a  movea 0x0,sp,r12
ram:0006be8e  addi 0x1,r12,r13
ram:0006be92  addi 0x1,r9,r11
ram:0006be96  ld.bu 0x0[r11],r10
ram:0006be9a  st.b r10,0x0[r13]
ram:0006be9e  movea 0x0,sp,r16
ram:0006bea2  addi 0x2,r16,r17
ram:0006bea6  mov r17,r6
ram:0006bea8  mov 0x8550,r7
ram:0006beae  mov 0x4,r8
ram:0006beb0  jarl 0x000a9e48,lp
ram:0006beb4  movea 0xd0,r0,r6
ram:0006beb8  movea 0x0,sp,r7
ram:0006bebc  mov 0x6,r8
ram:0006bebe  jarl 0x00039a90,lp
ram:0006bec2  jr 0x0006c172
ram:0006bec6  LAB_ram_0006bec6: ld.bu 0x0[r9],r15
ram:0006beca  andi 0xf,r15,r14
ram:0006bece  ori 0x80,r14,r13
ram:0006bed2  mov r13,r12
ram:0006bed4  zxb r12
ram:0006bed6  st.b r12,0x0[sp]
ram:0006beda  movea 0x0,sp,r10
ram:0006bede  addi 0x1,r10,r11
ram:0006bee2  addi 0x1,r9,r17
ram:0006bee6  ld.bu 0x0[r17],r16
ram:0006beea  st.b r16,0x0[r11]
ram:0006beee  movea 0x0,sp,r14
ram:0006bef2  addi 0x2,r14,r15
ram:0006bef6  mov r15,r6
ram:0006bef8  mov 0x8550,r12
ram:0006befe  addi 0x4,r12,r13
ram:0006bf02  mov r13,r7
ram:0006bf04  mov 0x4,r8
ram:0006bf06  jarl 0x000a9e48,lp
ram:0006bf0a  movea 0xd0,r0,r6
ram:0006bf0e  movea 0x0,sp,r7
ram:0006bf12  mov 0x6,r8
ram:0006bf14  jarl 0x00039a90,lp
ram:0006bf18  jr 0x0006c172
ram:0006bf1c  LAB_ram_0006bf1c: ld.bu 0x0[r9],r11
ram:0006bf20  andi 0xf,r11,r10
ram:0006bf24  ori 0x80,r10,r17
ram:0006bf28  mov r17,r16
ram:0006bf2a  zxb r16
ram:0006bf2c  st.b r16,0x0[sp]
ram:0006bf30  movea 0x0,sp,r14
ram:0006bf34  addi 0x1,r14,r15
ram:0006bf38  addi 0x1,r9,r13
ram:0006bf3c  ld.bu 0x0[r13],r12
ram:0006bf40  st.b r12,0x0[r15]
ram:0006bf44  movea 0x0,sp,r10
ram:0006bf48  addi 0x2,r10,r11
ram:0006bf4c  movhi 0x108,r0,r17
ram:0006bf50  ld.w 0x27c[r17],r17
ram:0006bf54  ld.bu 0x0[r17],r16
ram:0006bf58  st.b r16,0x0[r11]
ram:0006bf5c  movea 0x0,sp,r14
ram:0006bf60  addi 0x3,r14,r15
ram:0006bf64  movhi 0x108,r0,r13
ram:0006bf68  ld.w 0x27c[r13],r13
ram:0006bf6c  add 0x1,r13
ram:0006bf6e  ld.bu 0x0[r13],r12
ram:0006bf72  st.b r12,0x0[r15]
ram:0006bf76  movea 0x0,sp,r10
ram:0006bf7a  addi 0x4,r10,r11
ram:0006bf7e  movhi 0x108,r0,r17
ram:0006bf82  ld.w 0x27c[r17],r17
ram:0006bf86  add 0x2,r17
ram:0006bf88  ld.bu 0x0[r17],r16
ram:0006bf8c  st.b r16,0x0[r11]
ram:0006bf90  movea 0x0,sp,r14
ram:0006bf94  addi 0x5,r14,r15
ram:0006bf98  movhi 0x108,r0,r13
ram:0006bf9c  ld.w 0x27c[r13],r13
ram:0006bfa0  add 0x3,r13
ram:0006bfa2  ld.bu 0x0[r13],r12
ram:0006bfa6  st.b r12,0x0[r15]
ram:0006bfaa  movea 0xd0,r0,r6
ram:0006bfae  movea 0x0,sp,r7
ram:0006bfb2  mov 0x6,r8
ram:0006bfb4  jarl 0x00039a90,lp
ram:0006bfb8  jr 0x0006c172
ram:0006bfbc  LAB_ram_0006bfbc: ld.bu 0x0[r9],r11
ram:0006bfc0  andi 0xf,r11,r10
ram:0006bfc4  ori 0x80,r10,r17
ram:0006bfc8  mov r17,r16
ram:0006bfca  zxb r16
ram:0006bfcc  st.b r16,0x0[sp]
ram:0006bfd0  movea 0x0,sp,r14
ram:0006bfd4  addi 0x1,r14,r15
ram:0006bfd8  addi 0x1,r9,r13
ram:0006bfdc  ld.bu 0x0[r13],r12
ram:0006bfe0  st.b r12,0x0[r15]
ram:0006bfe4  movea 0x0,sp,r10
ram:0006bfe8  addi 0x2,r10,r11
ram:0006bfec  st.b r0,0x0[r11]
ram:0006bff0  movea 0x0,sp,r16
ram:0006bff4  addi 0x3,r16,r17
ram:0006bff8  st.b r0,0x0[r17]
ram:0006bffc  movea 0x0,sp,r14
ram:0006c000  addi 0x4,r14,r15
ram:0006c004  st.b r0,0x0[r15]
ram:0006c008  movea 0x0,sp,r12
ram:0006c00c  addi 0x5,r12,r13
ram:0006c010  st.b r0,0x0[r13]
ram:0006c014  movea 0xd0,r0,r6
ram:0006c018  movea 0x0,sp,r7
ram:0006c01c  mov 0x6,r8
ram:0006c01e  jarl 0x00039a90,lp
ram:0006c022  jr 0x0006c172
ram:0006c026  LAB_ram_0006c026: mov 0x0,r28
ram:0006c028  ld.bu 0x0[r9],r11
ram:0006c02c  andi 0xf,r11,r10
ram:0006c030  ori 0x80,r10,r17
ram:0006c034  mov r17,r16
ram:0006c036  zxb r16
ram:0006c038  st.b r16,0x0[sp]
ram:0006c03c  movea 0x0,sp,r14
ram:0006c040  addi 0x1,r14,r15
ram:0006c044  addi 0x1,r9,r13
ram:0006c048  ld.bu 0x0[r13],r12
ram:0006c04c  st.b r12,0x0[r15]
ram:0006c050  mov 0x0,r29
ram:0006c052  LAB_ram_0006c052: mov r29,r11
ram:0006c054  mov r11,r6
ram:0006c056  jarl 0x0001e44c,lp
ram:0006c05a  andi 0x2,r10,r17
ram:0006c05e  mov r17,r16
ram:0006c060  sar 0x1,r16
ram:0006c062  cmp 0x1,r16
ram:0006c064  bne 0x0006c06a
ram:0006c066  add 0x1,r28
ram:0006c068  zxb r28
ram:0006c06a  LAB_ram_0006c06a: add 0x1,r29
ram:0006c06c  zxb r29
ram:0006c06e  mov r29,r15
ram:0006c070  addi -0x20,r15,r0
ram:0006c074  bnc 0x0006c052
ram:0006c076  movea 0x0,sp,r13
ram:0006c07a  addi 0x2,r13,r14
ram:0006c07e  st.b r28,0x0[r14]
ram:0006c082  movea 0xd0,r0,r6
ram:0006c086  movea 0x0,sp,r7
ram:0006c08a  mov 0x6,r8
ram:0006c08c  jarl 0x00039a90,lp
ram:0006c090  br 0x0006c172
ram:0006c092  LAB_ram_0006c092: ld.bu 0x0[r9],r12
ram:0006c096  andi 0xf,r12,r11
ram:0006c09a  ori 0x80,r11,r10
ram:0006c09e  mov r10,r17
ram:0006c0a0  zxb r17
ram:0006c0a2  st.b r17,0x0[sp]
ram:0006c0a6  movea 0x0,sp,r15
ram:0006c0aa  addi 0x1,r15,r16
ram:0006c0ae  addi 0x1,r9,r14
ram:0006c0b2  ld.bu 0x0[r14],r13
ram:0006c0b6  st.b r13,0x0[r16]
ram:0006c0ba  jarl 0x000a2f7c,lp
ram:0006c0be  mov r10,r9
ram:0006c0c0  movea 0x0,sp,r11
ram:0006c0c4  addi 0x2,r11,r12
ram:0006c0c8  mov 0xa,r17
ram:0006c0ca  mov r9,r16
ram:0006c0cc  divh r17,r16
ram:0006c0ce  mov r16,r10
ram:0006c0d0  mov 0xa,r14
ram:0006c0d2  mov r10,r13
ram:0006c0d4  divh r14,r13,r15
ram:0006c0d8  addi 0x30,r15,r11
ram:0006c0dc  mov r11,r10
ram:0006c0de  zxb r10
ram:0006c0e0  st.b r10,0x0[r12]
ram:0006c0e4  movea 0x0,sp,r16
ram:0006c0e8  addi 0x3,r16,r17
ram:0006c0ec  mov 0xa,r14
ram:0006c0ee  mov r9,r13
ram:0006c0f0  divh r14,r13,r15
ram:0006c0f4  addi 0x30,r15,r12
ram:0006c0f8  mov r12,r11
ram:0006c0fa  zxb r11
ram:0006c0fc  st.b r11,0x0[r17]
ram:0006c100  movea 0x0,sp,r17
ram:0006c104  addi 0x4,r17,r10
ram:0006c108  st.b r0,0x0[r10]
ram:0006c10c  movea 0x0,sp,r15
ram:0006c110  addi 0x5,r15,r16
ram:0006c114  st.b r0,0x0[r16]
ram:0006c118  movea 0xd0,r0,r6
ram:0006c11c  movea 0x0,sp,r7
ram:0006c120  mov 0x6,r8
ram:0006c122  jarl 0x00039a90,lp
ram:0006c126  br 0x0006c172
ram:0006c128  LAB_ram_0006c128: movea 0x10,r0,r14
ram:0006c12c  st.b r14,0x8[sp]
ram:0006c130  ld.bu 0x0[r9],r13
ram:0006c134  andi 0xf,r13,r12
ram:0006c138  ld.bu 0x8[sp],r11
ram:0006c13c  or r12,r11
ram:0006c13e  st.b r11,0x8[sp]
ram:0006c142  movea 0x8,sp,r17
ram:0006c146  addi 0x1,r17,r10
ram:0006c14a  addi 0x1,r9,r16
ram:0006c14e  ld.bu 0x0[r16],r15
ram:0006c152  st.b r15,0x0[r10]
ram:0006c156  movea 0x8,sp,r13
ram:0006c15a  addi 0x2,r13,r14
ram:0006c15e  mov 0x1,r12
ram:0006c160  st.b r12,0x0[r14]
ram:0006c164  movea 0xd0,r0,r6
ram:0006c168  movea 0x8,sp,r7
ram:0006c16c  mov 0x6,r8
ram:0006c16e  jarl 0x00039a90,lp
ram:0006c172  LAB_ram_0006c172: ld.w 0x18[sp],lp
ram:0006c176  ld.w 0x10[sp],r29
ram:0006c17a  ld.w 0x14[sp],r28
ram:0006c17e  addi 0x1c,sp,sp
ram:0006c182  jmp [lp]
*/
