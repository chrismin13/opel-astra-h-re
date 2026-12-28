// ft_information @ ram:0006beba  (1134 bytes)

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
  
  local_14 = DAT_ram_000cf60d;
  local_13 = DAT_ram_000cf60e;
  local_12 = DAT_ram_000cf60f;
  uStack_11 = DAT_ram_000cf610;
  uStack_10 = DAT_ram_000cf611;
  uStack_f = DAT_ram_000cf612;
  local_1c = DAT_ram_000cf615;
  local_1b = DAT_ram_000cf616;
  local_1a = DAT_ram_000cf617;
  local_19 = DAT_ram_000cf618;
  local_18 = DAT_ram_000cf619;
  local_17 = DAT_ram_000cf61a;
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
      memcpy(&local_1a,s_1_______ram_00008554,4);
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
ram:0006beba  addi -0x1c,sp,sp
ram:0006bebe  st.w lp,0x18[sp]
ram:0006bec2  st.w r28,0x14[sp]
ram:0006bec6  st.w r29,0x10[sp]
ram:0006beca  zxh r6
ram:0006becc  mov r7,r9
ram:0006bece  mov 0xcf60d,r17
ram:0006bed4  movea 0x8,sp,r16
ram:0006bed8  ld.b 0x0[r17],r15
ram:0006bedc  st.b r15,0x0[r16]
ram:0006bee0  ld.b 0x1[r17],r14
ram:0006bee4  st.b r14,0x1[r16]
ram:0006bee8  ld.b 0x2[r17],r13
ram:0006beec  st.b r13,0x2[r16]
ram:0006bef0  ld.b 0x3[r17],r12
ram:0006bef4  st.b r12,0x3[r16]
ram:0006bef8  ld.b 0x4[r17],r11
ram:0006befc  st.b r11,0x4[r16]
ram:0006bf00  ld.b 0x5[r17],r10
ram:0006bf04  st.b r10,0x5[r16]
ram:0006bf08  mov 0xcf615,r17
ram:0006bf0e  movea 0x0,sp,r16
ram:0006bf12  ld.b 0x0[r17],r15
ram:0006bf16  st.b r15,0x0[r16]
ram:0006bf1a  ld.b 0x1[r17],r14
ram:0006bf1e  st.b r14,0x1[r16]
ram:0006bf22  ld.b 0x2[r17],r13
ram:0006bf26  st.b r13,0x2[r16]
ram:0006bf2a  ld.b 0x3[r17],r12
ram:0006bf2e  st.b r12,0x3[r16]
ram:0006bf32  ld.b 0x4[r17],r11
ram:0006bf36  st.b r11,0x4[r16]
ram:0006bf3a  ld.b 0x5[r17],r10
ram:0006bf3e  st.b r10,0x5[r16]
ram:0006bf42  addi 0x2,r9,r17
ram:0006bf46  ld.bu 0x0[r17],r16
ram:0006bf4a  mov r16,r15
ram:0006bf4c  shl 0x18,r15
ram:0006bf4e  addi 0x3,r9,r14
ram:0006bf52  ld.bu 0x0[r14],r13
ram:0006bf56  mov r13,r12
ram:0006bf58  shl 0x10,r12
ram:0006bf5a  mov r12,r11
ram:0006bf5c  or r15,r11
ram:0006bf5e  addi 0x4,r9,r10
ram:0006bf62  ld.bu 0x0[r10],r17
ram:0006bf66  mov r17,r16
ram:0006bf68  shl 0x8,r16
ram:0006bf6a  mov r16,r15
ram:0006bf6c  or r11,r15
ram:0006bf6e  addi 0x5,r9,r14
ram:0006bf72  ld.bu 0x0[r14],r13
ram:0006bf76  mov r13,r10
ram:0006bf78  or r15,r10
ram:0006bf7a  cmp r0,r10
ram:0006bf7c  be 0x0006bfcc
ram:0006bf7e  movea 0x10,r0,r12
ram:0006bf82  st.b r12,0x8[sp]
ram:0006bf86  ld.bu 0x0[r9],r11
ram:0006bf8a  andi 0xf,r11,r10
ram:0006bf8e  ld.bu 0x8[sp],r17
ram:0006bf92  or r10,r17
ram:0006bf94  st.b r17,0x8[sp]
ram:0006bf98  movea 0x8,sp,r15
ram:0006bf9c  addi 0x1,r15,r16
ram:0006bfa0  addi 0x1,r9,r14
ram:0006bfa4  ld.bu 0x0[r14],r13
ram:0006bfa8  st.b r13,0x0[r16]
ram:0006bfac  movea 0x8,sp,r11
ram:0006bfb0  addi 0x2,r11,r12
ram:0006bfb4  mov 0x2,r10
ram:0006bfb6  st.b r10,0x0[r12]
ram:0006bfba  movea 0xd0,r0,r6
ram:0006bfbe  movea 0x8,sp,r7
ram:0006bfc2  mov 0x6,r8
ram:0006bfc4  jarl 0x00039aae,lp
ram:0006bfc8  jr 0x0006c316
ram:0006bfcc  LAB_ram_0006bfcc: mov r6,r10
ram:0006bfce  movea 0x2a,r0,r18
ram:0006bfd2  cmp r18,r10
ram:0006bfd4  bnc 0x0006bff2
ram:0006bfd6  movea 0x25,r0,r18
ram:0006bfda  cmp r18,r10
ram:0006bfdc  be 0x0006c01a
ram:0006bfde  movea 0x26,r0,r18
ram:0006bfe2  cmp r18,r10
ram:0006bfe4  be 0x0006c06a
ram:0006bfe6  movea 0x29,r0,r18
ram:0006bfea  cmp r18,r10
ram:0006bfec  be 0x0006c0c0
ram:0006bfee  jr 0x0006c2cc
ram:0006bff2  LAB_ram_0006bff2: movea 0x2a,r0,r18
ram:0006bff6  cmp r18,r10
ram:0006bff8  bne 0x0006bffe
ram:0006bffa  jr 0x0006c160
ram:0006bffe  LAB_ram_0006bffe: movea 0x6a,r0,r18
ram:0006c002  cmp r18,r10
ram:0006c004  bne 0x0006c00a
ram:0006c006  jr 0x0006c1ca
ram:0006c00a  LAB_ram_0006c00a: movea 0x6f,r0,r18
ram:0006c00e  cmp r18,r10
ram:0006c010  bne 0x0006c016
ram:0006c012  jr 0x0006c236
ram:0006c016  LAB_ram_0006c016: jr 0x0006c2cc
ram:0006c01a  LAB_ram_0006c01a: ld.bu 0x0[r9],r17
ram:0006c01e  andi 0xf,r17,r16
ram:0006c022  ori 0x80,r16,r15
ram:0006c026  mov r15,r14
ram:0006c028  zxb r14
ram:0006c02a  st.b r14,0x0[sp]
ram:0006c02e  movea 0x0,sp,r12
ram:0006c032  addi 0x1,r12,r13
ram:0006c036  addi 0x1,r9,r11
ram:0006c03a  ld.bu 0x0[r11],r10
ram:0006c03e  st.b r10,0x0[r13]
ram:0006c042  movea 0x0,sp,r16
ram:0006c046  addi 0x2,r16,r17
ram:0006c04a  mov r17,r6
ram:0006c04c  mov 0x8550,r7
ram:0006c052  mov 0x4,r8
ram:0006c054  jarl 0x000aacf8,lp
ram:0006c058  movea 0xd0,r0,r6
ram:0006c05c  movea 0x0,sp,r7
ram:0006c060  mov 0x6,r8
ram:0006c062  jarl 0x00039aae,lp
ram:0006c066  jr 0x0006c316
ram:0006c06a  LAB_ram_0006c06a: ld.bu 0x0[r9],r15
ram:0006c06e  andi 0xf,r15,r14
ram:0006c072  ori 0x80,r14,r13
ram:0006c076  mov r13,r12
ram:0006c078  zxb r12
ram:0006c07a  st.b r12,0x0[sp]
ram:0006c07e  movea 0x0,sp,r10
ram:0006c082  addi 0x1,r10,r11
ram:0006c086  addi 0x1,r9,r17
ram:0006c08a  ld.bu 0x0[r17],r16
ram:0006c08e  st.b r16,0x0[r11]
ram:0006c092  movea 0x0,sp,r14
ram:0006c096  addi 0x2,r14,r15
ram:0006c09a  mov r15,r6
ram:0006c09c  mov 0x8550,r12
ram:0006c0a2  addi 0x4,r12,r13
ram:0006c0a6  mov r13,r7
ram:0006c0a8  mov 0x4,r8
ram:0006c0aa  jarl 0x000aacf8,lp
ram:0006c0ae  movea 0xd0,r0,r6
ram:0006c0b2  movea 0x0,sp,r7
ram:0006c0b6  mov 0x6,r8
ram:0006c0b8  jarl 0x00039aae,lp
ram:0006c0bc  jr 0x0006c316
ram:0006c0c0  LAB_ram_0006c0c0: ld.bu 0x0[r9],r11
ram:0006c0c4  andi 0xf,r11,r10
ram:0006c0c8  ori 0x80,r10,r17
ram:0006c0cc  mov r17,r16
ram:0006c0ce  zxb r16
ram:0006c0d0  st.b r16,0x0[sp]
ram:0006c0d4  movea 0x0,sp,r14
ram:0006c0d8  addi 0x1,r14,r15
ram:0006c0dc  addi 0x1,r9,r13
ram:0006c0e0  ld.bu 0x0[r13],r12
ram:0006c0e4  st.b r12,0x0[r15]
ram:0006c0e8  movea 0x0,sp,r10
ram:0006c0ec  addi 0x2,r10,r11
ram:0006c0f0  movhi 0x108,r0,r17
ram:0006c0f4  ld.w 0x27c[r17],r17
ram:0006c0f8  ld.bu 0x0[r17],r16
ram:0006c0fc  st.b r16,0x0[r11]
ram:0006c100  movea 0x0,sp,r14
ram:0006c104  addi 0x3,r14,r15
ram:0006c108  movhi 0x108,r0,r13
ram:0006c10c  ld.w 0x27c[r13],r13
ram:0006c110  add 0x1,r13
ram:0006c112  ld.bu 0x0[r13],r12
ram:0006c116  st.b r12,0x0[r15]
ram:0006c11a  movea 0x0,sp,r10
ram:0006c11e  addi 0x4,r10,r11
ram:0006c122  movhi 0x108,r0,r17
ram:0006c126  ld.w 0x27c[r17],r17
ram:0006c12a  add 0x2,r17
ram:0006c12c  ld.bu 0x0[r17],r16
ram:0006c130  st.b r16,0x0[r11]
ram:0006c134  movea 0x0,sp,r14
ram:0006c138  addi 0x5,r14,r15
ram:0006c13c  movhi 0x108,r0,r13
ram:0006c140  ld.w 0x27c[r13],r13
ram:0006c144  add 0x3,r13
ram:0006c146  ld.bu 0x0[r13],r12
ram:0006c14a  st.b r12,0x0[r15]
ram:0006c14e  movea 0xd0,r0,r6
ram:0006c152  movea 0x0,sp,r7
ram:0006c156  mov 0x6,r8
ram:0006c158  jarl 0x00039aae,lp
ram:0006c15c  jr 0x0006c316
ram:0006c160  LAB_ram_0006c160: ld.bu 0x0[r9],r11
ram:0006c164  andi 0xf,r11,r10
ram:0006c168  ori 0x80,r10,r17
ram:0006c16c  mov r17,r16
ram:0006c16e  zxb r16
ram:0006c170  st.b r16,0x0[sp]
ram:0006c174  movea 0x0,sp,r14
ram:0006c178  addi 0x1,r14,r15
ram:0006c17c  addi 0x1,r9,r13
ram:0006c180  ld.bu 0x0[r13],r12
ram:0006c184  st.b r12,0x0[r15]
ram:0006c188  movea 0x0,sp,r10
ram:0006c18c  addi 0x2,r10,r11
ram:0006c190  st.b r0,0x0[r11]
ram:0006c194  movea 0x0,sp,r16
ram:0006c198  addi 0x3,r16,r17
ram:0006c19c  st.b r0,0x0[r17]
ram:0006c1a0  movea 0x0,sp,r14
ram:0006c1a4  addi 0x4,r14,r15
ram:0006c1a8  st.b r0,0x0[r15]
ram:0006c1ac  movea 0x0,sp,r12
ram:0006c1b0  addi 0x5,r12,r13
ram:0006c1b4  st.b r0,0x0[r13]
ram:0006c1b8  movea 0xd0,r0,r6
ram:0006c1bc  movea 0x0,sp,r7
ram:0006c1c0  mov 0x6,r8
ram:0006c1c2  jarl 0x00039aae,lp
ram:0006c1c6  jr 0x0006c316
ram:0006c1ca  LAB_ram_0006c1ca: mov 0x0,r28
ram:0006c1cc  ld.bu 0x0[r9],r11
ram:0006c1d0  andi 0xf,r11,r10
ram:0006c1d4  ori 0x80,r10,r17
ram:0006c1d8  mov r17,r16
ram:0006c1da  zxb r16
ram:0006c1dc  st.b r16,0x0[sp]
ram:0006c1e0  movea 0x0,sp,r14
ram:0006c1e4  addi 0x1,r14,r15
ram:0006c1e8  addi 0x1,r9,r13
ram:0006c1ec  ld.bu 0x0[r13],r12
ram:0006c1f0  st.b r12,0x0[r15]
ram:0006c1f4  mov 0x0,r29
ram:0006c1f6  LAB_ram_0006c1f6: mov r29,r11
ram:0006c1f8  mov r11,r6
ram:0006c1fa  jarl 0x0001e44c,lp
ram:0006c1fe  andi 0x2,r10,r17
ram:0006c202  mov r17,r16
ram:0006c204  sar 0x1,r16
ram:0006c206  cmp 0x1,r16
ram:0006c208  bne 0x0006c20e
ram:0006c20a  add 0x1,r28
ram:0006c20c  zxb r28
ram:0006c20e  LAB_ram_0006c20e: add 0x1,r29
ram:0006c210  zxb r29
ram:0006c212  mov r29,r15
ram:0006c214  addi -0x20,r15,r0
ram:0006c218  bnc 0x0006c1f6
ram:0006c21a  movea 0x0,sp,r13
ram:0006c21e  addi 0x2,r13,r14
ram:0006c222  st.b r28,0x0[r14]
ram:0006c226  movea 0xd0,r0,r6
ram:0006c22a  movea 0x0,sp,r7
ram:0006c22e  mov 0x6,r8
ram:0006c230  jarl 0x00039aae,lp
ram:0006c234  br 0x0006c316
ram:0006c236  LAB_ram_0006c236: ld.bu 0x0[r9],r12
ram:0006c23a  andi 0xf,r12,r11
ram:0006c23e  ori 0x80,r11,r10
ram:0006c242  mov r10,r17
ram:0006c244  zxb r17
ram:0006c246  st.b r17,0x0[sp]
ram:0006c24a  movea 0x0,sp,r15
ram:0006c24e  addi 0x1,r15,r16
ram:0006c252  addi 0x1,r9,r14
ram:0006c256  ld.bu 0x0[r14],r13
ram:0006c25a  st.b r13,0x0[r16]
ram:0006c25e  jarl 0x000a3e2e,lp
ram:0006c262  mov r10,r9
ram:0006c264  movea 0x0,sp,r11
ram:0006c268  addi 0x2,r11,r12
ram:0006c26c  mov 0xa,r17
ram:0006c26e  mov r9,r16
ram:0006c270  divh r17,r16
ram:0006c272  mov r16,r10
ram:0006c274  mov 0xa,r14
ram:0006c276  mov r10,r13
ram:0006c278  divh r14,r13,r15
ram:0006c27c  addi 0x30,r15,r11
ram:0006c280  mov r11,r10
ram:0006c282  zxb r10
ram:0006c284  st.b r10,0x0[r12]
ram:0006c288  movea 0x0,sp,r16
ram:0006c28c  addi 0x3,r16,r17
ram:0006c290  mov 0xa,r14
ram:0006c292  mov r9,r13
ram:0006c294  divh r14,r13,r15
ram:0006c298  addi 0x30,r15,r12
ram:0006c29c  mov r12,r11
ram:0006c29e  zxb r11
ram:0006c2a0  st.b r11,0x0[r17]
ram:0006c2a4  movea 0x0,sp,r17
ram:0006c2a8  addi 0x4,r17,r10
ram:0006c2ac  st.b r0,0x0[r10]
ram:0006c2b0  movea 0x0,sp,r15
ram:0006c2b4  addi 0x5,r15,r16
ram:0006c2b8  st.b r0,0x0[r16]
ram:0006c2bc  movea 0xd0,r0,r6
ram:0006c2c0  movea 0x0,sp,r7
ram:0006c2c4  mov 0x6,r8
ram:0006c2c6  jarl 0x00039aae,lp
ram:0006c2ca  br 0x0006c316
ram:0006c2cc  LAB_ram_0006c2cc: movea 0x10,r0,r14
ram:0006c2d0  st.b r14,0x8[sp]
ram:0006c2d4  ld.bu 0x0[r9],r13
ram:0006c2d8  andi 0xf,r13,r12
ram:0006c2dc  ld.bu 0x8[sp],r11
ram:0006c2e0  or r12,r11
ram:0006c2e2  st.b r11,0x8[sp]
ram:0006c2e6  movea 0x8,sp,r17
ram:0006c2ea  addi 0x1,r17,r10
ram:0006c2ee  addi 0x1,r9,r16
ram:0006c2f2  ld.bu 0x0[r16],r15
ram:0006c2f6  st.b r15,0x0[r10]
ram:0006c2fa  movea 0x8,sp,r13
ram:0006c2fe  addi 0x2,r13,r14
ram:0006c302  mov 0x1,r12
ram:0006c304  st.b r12,0x0[r14]
ram:0006c308  movea 0xd0,r0,r6
ram:0006c30c  movea 0x8,sp,r7
ram:0006c310  mov 0x6,r8
ram:0006c312  jarl 0x00039aae,lp
ram:0006c316  LAB_ram_0006c316: ld.w 0x18[sp],lp
ram:0006c31a  ld.w 0x10[sp],r29
ram:0006c31e  ld.w 0x14[sp],r28
ram:0006c322  addi 0x1c,sp,sp
ram:0006c326  jmp [lp]
*/
