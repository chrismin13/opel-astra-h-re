// FUN_ram_000ae960 @ ram:000ae960  (3762 bytes)

undefined4 FUN_ram_000ae960(char param_1)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  bool bVar4;
  
  if (param_1 == '\0') {
    DAT_ram_03ff9104 = '\0';
  }
  else {
    if (param_1 == '\x01') {
      DAT_ram_03ff9104 = 1;
      return 0;
    }
    if (param_1 == '\x02') goto LAB_ram_000ae9c2;
    if (param_1 != -0x60) {
      return 0;
    }
  }
  DAT_ram_03ff9105 = 1;
LAB_ram_000ae9c2:
  if (DAT_ram_03ff9104 == '\0') {
    if (DAT_ram_010027f7 == '\0') {
      bVar3 = 0;
      pbVar2 = &DAT_ram_03ff9101;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000003 =
               pbVar2[-0xc4] & 0x80 | (byte)((int)(pbVar2[-0xa8] & 0x80) >> 1) |
               (byte)((int)(pbVar2[-0x8c] & 0x80) >> 2) | (byte)((int)(pbVar2[-0x70] & 0x80) >> 3) |
               (byte)((int)(pbVar2[-0x54] & 0x80) >> 4) | (byte)((int)(pbVar2[-0x38] & 0x80) >> 5) |
               (byte)((int)(pbVar2[-0x1c] & 0x80) >> 6) | (byte)((int)(*pbVar2 & 0x80) >> 7);
          pbVar2 = pbVar2 + -1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (-0xc4 - (0x1c - iVar1));
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000005 =
               pbVar2[-0xc4] & 0x80 | (byte)((int)(pbVar2[-0xa8] & 0x80) >> 1) |
               (byte)((int)(pbVar2[-0x8c] & 0x80) >> 2) | (byte)((int)(pbVar2[-0x70] & 0x80) >> 3) |
               (byte)((int)(pbVar2[-0x54] & 0x80) >> 4) | (byte)((int)(pbVar2[-0x38] & 0x80) >> 5) |
               (byte)((int)(pbVar2[-0x1c] & 0x80) >> 6) | (byte)((int)(*pbVar2 & 0x80) >> 7);
          pbVar2 = pbVar2 + -1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (-0xc4 - (0x1c - iVar1));
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        DAT_ram_02000002 = 0;
        DAT_ram_02000004 = 0;
        if (bVar3 == 8) {
          iVar1 = 0x1c;
          do {
            bVar4 = iVar1 != 1;
            iVar1 = iVar1 + -1;
          } while (bVar4);
        }
        else {
          DAT_ram_02000002 = 5;
          DAT_ram_02000004 = 5;
        }
        DAT_ram_02000007 = 0;
        bVar3 = bVar3 + 1;
      } while (bVar3 < 9);
    }
    else {
      pbVar2 = &DAT_ram_03ff8304;
      bVar3 = 0;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000003 =
               *pbVar2 & 1 | (pbVar2[0x1c] & 1) << 1 | (pbVar2[0x38] & 1) << 2 |
               (pbVar2[0x54] & 1) << 3 | (pbVar2[0x70] & 1) << 4 | (pbVar2[0x8c] & 1) << 5 |
               (pbVar2[0xa8] & 1) << 6 | pbVar2[0xc4] << 7;
          pbVar2 = pbVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (0xe0 - iVar1);
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        iVar1 = 0;
        do {
          DAT_ram_02000005 =
               *pbVar2 & 1 | (pbVar2[0x1c] & 1) << 1 | (pbVar2[0x38] & 1) << 2 |
               (pbVar2[0x54] & 1) << 3 | (pbVar2[0x70] & 1) << 4 | (pbVar2[0x8c] & 1) << 5 |
               (pbVar2[0xa8] & 1) << 6 | pbVar2[0xc4] << 7;
          pbVar2 = pbVar2 + 1;
          iVar1 = iVar1 + 1;
        } while (iVar1 < 0x1a);
        pbVar2 = pbVar2 + (0xe0 - iVar1);
        bVar3 = bVar3 + 1;
      } while (bVar3 < 8);
      bVar3 = 0;
      do {
        DAT_ram_02000002 = 0;
        DAT_ram_02000004 = 0;
        if (bVar3 == 8) {
          iVar1 = 0x1c;
          do {
            bVar4 = iVar1 != 1;
            iVar1 = iVar1 + -1;
          } while (bVar4);
        }
        else {
          DAT_ram_02000002 = 5;
          DAT_ram_02000004 = 5;
        }
        DAT_ram_02000007 = 0;
        bVar3 = bVar3 + 1;
      } while (bVar3 < 9);
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000ae960  addi -0x24,sp,sp
ram:000ae964  st.w r21,0x20[sp]
ram:000ae968  st.w r22,0x1c[sp]
ram:000ae96c  st.w r23,0x18[sp]
ram:000ae970  st.w r24,0x14[sp]
ram:000ae974  st.w r25,0x10[sp]
ram:000ae978  st.w r26,0xc[sp]
ram:000ae97c  st.w r27,0x8[sp]
ram:000ae980  st.w r28,0x4[sp]
ram:000ae984  st.w r29,0x0[sp]
ram:000ae988  zxb r6
ram:000ae98a  mov 0x2000002,r23
ram:000ae990  mov 0x3ff9104,r10
ram:000ae996  cmp 0x1,r6
ram:000ae998  bc 0x000ae9b4
ram:000ae99a  be 0x000ae9aa
ram:000ae99c  cmp 0x2,r6
ram:000ae99e  be 0x000ae9c2
ram:000ae9a0  addi -0xa0,r6,r0
ram:000ae9a4  be 0x000ae9b8
ram:000ae9a6  jr 0x000af7e6
ram:000ae9aa  LAB_ram_000ae9aa: mov 0x1,r17
ram:000ae9ac  st.b r17,0x0[r10]
ram:000ae9b0  jr 0x000af7e6
ram:000ae9b4  LAB_ram_000ae9b4: st.b r0,0x0[r10]
ram:000ae9b8  LAB_ram_000ae9b8: mov 0x1,r16
ram:000ae9ba  movhi 0x400,r0,r1
ram:000ae9be  st.b r16,-0x6efb[r1]
ram:000ae9c2  LAB_ram_000ae9c2: ld.bu 0x0[r10],r15
ram:000ae9c6  cmp r0,r15
ram:000ae9c8  be 0x000ae9ce
ram:000ae9ca  jr 0x000af7e6
ram:000ae9ce  LAB_ram_000ae9ce: movhi 0x100,r0,r14
ram:000ae9d2  ld.bu 0x27f7[r14],r14
ram:000ae9d6  cmp r0,r14
ram:000ae9d8  bne 0x000ae9de
ram:000ae9da  jr 0x000af0e4
ram:000ae9de  LAB_ram_000ae9de: mov 0x3ff8304,r8
ram:000ae9e4  mov 0x0,r24
ram:000ae9e6  movhi 0x100,r0,r22
ram:000ae9ea  mov r22,r21
ram:000ae9ec  LAB_ram_000ae9ec: addi 0xb0,r24,r13
ram:000ae9f0  st.b r13,0x0[r23]
ram:000ae9f4  ld.bu 0x0[r22],r10
ram:000ae9f8  ld.bu 0x0[r21],r10
ram:000ae9fc  movea 0x10,r0,r11
ram:000aea00  st.b r11,0x0[r23]
ram:000aea04  ld.bu 0x0[r22],r10
ram:000aea08  ld.bu 0x0[r21],r10
ram:000aea0c  mov 0x5,r10
ram:000aea0e  mov 0x0,r7
ram:000aea10  mov 0x2000003,r25
ram:000aea16  st.b r10,0x0[r23]
ram:000aea1a  ld.bu 0x0[r22],r10
ram:000aea1e  ld.bu 0x0[r21],r10
ram:000aea22  LAB_ram_000aea22: ld.bu 0x0[r8],r11
ram:000aea26  ld.bu 0x54[r8],r6
ram:000aea2a  ld.bu 0x8c[r8],r28
ram:000aea2e  ld.bu 0x1c[r8],r13
ram:000aea32  andi 0x80,r11,r9
ram:000aea36  sar 0x7,r9
ram:000aea38  ld.bu 0x38[r8],r15
ram:000aea3c  andi 0x80,r13,r10
ram:000aea40  sar 0x6,r10
ram:000aea42  or r10,r9
ram:000aea44  andi 0x80,r6,r10
ram:000aea48  sar 0x4,r10
ram:000aea4a  andi 0x80,r15,r14
ram:000aea4e  sar 0x5,r14
ram:000aea50  or r14,r9
ram:000aea52  or r10,r9
ram:000aea54  ld.bu 0x70[r8],r29
ram:000aea58  ld.bu 0xa8[r8],r27
ram:000aea5c  andi 0x80,r28,r10
ram:000aea60  sar 0x2,r10
ram:000aea62  andi 0x80,r29,r14
ram:000aea66  sar 0x3,r14
ram:000aea68  or r14,r9
ram:000aea6a  andi 0x80,r27,r14
ram:000aea6e  sar 0x1,r14
ram:000aea70  or r10,r9
ram:000aea72  ld.bu 0xc4[r8],r26
ram:000aea76  or r14,r9
ram:000aea78  andi 0x40,r15,r14
ram:000aea7c  sar 0x4,r14
ram:000aea7e  andi 0x80,r26,r12
ram:000aea82  or r12,r9
ram:000aea84  st.b r9,0x0[r25]
ram:000aea88  andi 0x40,r11,r9
ram:000aea8c  sar 0x6,r9
ram:000aea8e  andi 0x40,r13,r10
ram:000aea92  sar 0x5,r10
ram:000aea94  or r10,r9
ram:000aea96  or r14,r9
ram:000aea98  andi 0x40,r29,r14
ram:000aea9c  sar 0x2,r14
ram:000aea9e  andi 0x40,r6,r10
ram:000aeaa2  sar 0x3,r10
ram:000aeaa4  or r10,r9
ram:000aeaa6  or r14,r9
ram:000aeaa8  andi 0x40,r28,r10
ram:000aeaac  sar 0x1,r10
ram:000aeaae  or r10,r9
ram:000aeab0  andi 0x40,r27,r16
ram:000aeab4  or r16,r9
ram:000aeab6  andi 0x40,r26,r12
ram:000aeaba  shl 0x1,r12
ram:000aeabc  or r12,r9
ram:000aeabe  st.b r9,0x0[r25]
ram:000aeac2  andi 0x20,r11,r9
ram:000aeac6  sar 0x5,r9
ram:000aeac8  andi 0x20,r13,r10
ram:000aeacc  sar 0x4,r10
ram:000aeace  or r10,r9
ram:000aead0  andi 0x20,r15,r14
ram:000aead4  sar 0x3,r14
ram:000aead6  or r14,r9
ram:000aead8  andi 0x20,r6,r10
ram:000aeadc  sar 0x2,r10
ram:000aeade  or r10,r9
ram:000aeae0  andi 0x20,r29,r14
ram:000aeae4  sar 0x1,r14
ram:000aeae6  or r14,r9
ram:000aeae8  andi 0x20,r28,r12
ram:000aeaec  or r12,r9
ram:000aeaee  andi 0x20,r27,r16
ram:000aeaf2  shl 0x1,r16
ram:000aeaf4  or r16,r9
ram:000aeaf6  andi 0x20,r26,r12
ram:000aeafa  shl 0x2,r12
ram:000aeafc  or r12,r9
ram:000aeafe  st.b r9,0x0[r25]
ram:000aeb02  andi 0x10,r11,r9
ram:000aeb06  sar 0x4,r9
ram:000aeb08  andi 0x10,r13,r10
ram:000aeb0c  sar 0x3,r10
ram:000aeb0e  or r10,r9
ram:000aeb10  andi 0x10,r15,r14
ram:000aeb14  sar 0x2,r14
ram:000aeb16  or r14,r9
ram:000aeb18  andi 0x10,r6,r10
ram:000aeb1c  sar 0x1,r10
ram:000aeb1e  or r10,r9
ram:000aeb20  andi 0x10,r29,r16
ram:000aeb24  or r16,r9
ram:000aeb26  andi 0x10,r28,r12
ram:000aeb2a  shl 0x1,r12
ram:000aeb2c  or r12,r9
ram:000aeb2e  andi 0x10,r27,r16
ram:000aeb32  shl 0x2,r16
ram:000aeb34  or r16,r9
ram:000aeb36  andi 0x10,r26,r12
ram:000aeb3a  shl 0x3,r12
ram:000aeb3c  or r12,r9
ram:000aeb3e  st.b r9,0x0[r25]
ram:000aeb42  andi 0x8,r11,r9
ram:000aeb46  sar 0x3,r9
ram:000aeb48  andi 0x8,r13,r10
ram:000aeb4c  sar 0x2,r10
ram:000aeb4e  or r10,r9
ram:000aeb50  andi 0x8,r15,r14
ram:000aeb54  sar 0x1,r14
ram:000aeb56  or r14,r9
ram:000aeb58  andi 0x8,r6,r12
ram:000aeb5c  or r12,r9
ram:000aeb5e  andi 0x8,r29,r16
ram:000aeb62  shl 0x1,r16
ram:000aeb64  or r16,r9
ram:000aeb66  andi 0x8,r28,r12
ram:000aeb6a  shl 0x2,r12
ram:000aeb6c  or r12,r9
ram:000aeb6e  andi 0x8,r27,r16
ram:000aeb72  shl 0x3,r16
ram:000aeb74  or r16,r9
ram:000aeb76  andi 0x8,r26,r12
ram:000aeb7a  shl 0x4,r12
ram:000aeb7c  or r12,r9
ram:000aeb7e  st.b r9,0x0[r25]
ram:000aeb82  andi 0x4,r11,r14
ram:000aeb86  sar 0x2,r14
ram:000aeb88  andi 0x4,r13,r10
ram:000aeb8c  sar 0x1,r10
ram:000aeb8e  or r10,r14
ram:000aeb90  andi 0x4,r15,r16
ram:000aeb94  or r16,r14
ram:000aeb96  andi 0x4,r6,r12
ram:000aeb9a  shl 0x1,r12
ram:000aeb9c  or r12,r14
ram:000aeb9e  andi 0x4,r29,r16
ram:000aeba2  shl 0x2,r16
ram:000aeba4  or r16,r14
ram:000aeba6  andi 0x4,r28,r12
ram:000aebaa  shl 0x3,r12
ram:000aebac  or r12,r14
ram:000aebae  andi 0x4,r27,r16
ram:000aebb2  shl 0x4,r16
ram:000aebb4  or r16,r14
ram:000aebb6  andi 0x4,r26,r12
ram:000aebba  shl 0x5,r12
ram:000aebbc  or r12,r14
ram:000aebbe  st.b r14,0x0[r25]
ram:000aebc2  andi 0x2,r11,r14
ram:000aebc6  sar 0x1,r14
ram:000aebc8  andi 0x2,r13,r12
ram:000aebcc  or r12,r14
ram:000aebce  andi 0x2,r15,r16
ram:000aebd2  shl 0x1,r16
ram:000aebd4  or r16,r14
ram:000aebd6  andi 0x2,r6,r12
ram:000aebda  shl 0x2,r12
ram:000aebdc  or r12,r14
ram:000aebde  andi 0x2,r29,r16
ram:000aebe2  shl 0x3,r16
ram:000aebe4  or r16,r14
ram:000aebe6  andi 0x2,r28,r12
ram:000aebea  shl 0x4,r12
ram:000aebec  or r12,r14
ram:000aebee  andi 0x2,r27,r16
ram:000aebf2  shl 0x5,r16
ram:000aebf4  or r16,r14
ram:000aebf6  andi 0x2,r26,r12
ram:000aebfa  shl 0x6,r12
ram:000aebfc  or r12,r14
ram:000aebfe  st.b r14,0x0[r25]
ram:000aec02  andi 0x1,r11,r16
ram:000aec06  andi 0x1,r13,r13
ram:000aec0a  shl 0x1,r13
ram:000aec0c  or r13,r16
ram:000aec0e  andi 0x1,r15,r17
ram:000aec12  shl 0x2,r17
ram:000aec14  or r17,r16
ram:000aec16  andi 0x1,r6,r13
ram:000aec1a  shl 0x3,r13
ram:000aec1c  or r13,r16
ram:000aec1e  andi 0x1,r29,r17
ram:000aec22  shl 0x4,r17
ram:000aec24  or r17,r16
ram:000aec26  andi 0x1,r28,r13
ram:000aec2a  shl 0x5,r13
ram:000aec2c  or r13,r16
ram:000aec2e  andi 0x1,r27,r17
ram:000aec32  shl 0x6,r17
ram:000aec34  or r17,r16
ram:000aec36  andi 0x1,r26,r13
ram:000aec3a  shl 0x7,r13
ram:000aec3c  or r13,r16
ram:000aec3e  st.b r16,0x0[r25]
ram:000aec42  add 0x1,r8
ram:000aec44  add 0x1,r7
ram:000aec46  addi -0x1a,r7,r0
ram:000aec4a  bge 0x000aec50
ram:000aec4c  jr 0x000aea22
ram:000aec50  LAB_ram_000aec50: movea 0x1c,r0,r10
ram:000aec54  sub r7,r10
ram:000aec56  add r10,r8
ram:000aec58  addi 0xc4,r8,r8
ram:000aec5c  add 0x1,r24
ram:000aec5e  zxb r24
ram:000aec60  cmp 0x8,r24
ram:000aec62  bnc 0x000aec68
ram:000aec64  jr 0x000ae9ec
ram:000aec68  LAB_ram_000aec68: mov 0x0,r24
ram:000aec6a  movhi 0x100,r0,r23
ram:000aec6e  mov r23,r22
ram:000aec70  LAB_ram_000aec70: mov 0x2000004,r15
ram:000aec76  addi 0xb0,r24,r14
ram:000aec7a  st.b r14,0x0[r15]
ram:000aec7e  ld.bu 0x0[r23],r10
ram:000aec82  ld.bu 0x0[r22],r10
ram:000aec86  movea 0x12,r0,r11
ram:000aec8a  st.b r11,0x0[r15]
ram:000aec8e  ld.bu 0x0[r23],r10
ram:000aec92  ld.bu 0x0[r22],r10
ram:000aec96  mov 0x5,r17
ram:000aec98  st.b r17,0x0[r15]
ram:000aec9c  ld.bu 0x0[r23],r10
ram:000aeca0  ld.bu 0x0[r22],r10
ram:000aeca4  mov 0x0,r7
ram:000aeca6  mov 0x2000005,r25
ram:000aecac  LAB_ram_000aecac: ld.bu 0x0[r8],r10
ram:000aecb0  ld.bu 0x54[r8],r6
ram:000aecb4  ld.bu 0x8c[r8],r28
ram:000aecb8  ld.bu 0x1c[r8],r12
ram:000aecbc  andi 0x80,r10,r9
ram:000aecc0  sar 0x7,r9
ram:000aecc2  ld.bu 0x38[r8],r14
ram:000aecc6  andi 0x80,r12,r17
ram:000aecca  sar 0x6,r17
ram:000aeccc  or r17,r9
ram:000aecce  andi 0x80,r6,r17
ram:000aecd2  sar 0x4,r17
ram:000aecd4  andi 0x80,r14,r13
ram:000aecd8  sar 0x5,r13
ram:000aecda  or r13,r9
ram:000aecdc  or r17,r9
ram:000aecde  ld.bu 0x70[r8],r29
ram:000aece2  ld.bu 0xa8[r8],r27
ram:000aece6  andi 0x80,r28,r17
ram:000aecea  sar 0x2,r17
ram:000aecec  andi 0x80,r29,r13
ram:000aecf0  sar 0x3,r13
ram:000aecf2  or r13,r9
ram:000aecf4  andi 0x80,r27,r13
ram:000aecf8  sar 0x1,r13
ram:000aecfa  or r17,r9
ram:000aecfc  ld.bu 0xc4[r8],r26
ram:000aed00  or r13,r9
ram:000aed02  andi 0x40,r14,r13
ram:000aed06  sar 0x4,r13
ram:000aed08  andi 0x80,r26,r11
ram:000aed0c  or r11,r9
ram:000aed0e  st.b r9,0x0[r25]
ram:000aed12  andi 0x40,r10,r9
ram:000aed16  sar 0x6,r9
ram:000aed18  andi 0x40,r12,r17
ram:000aed1c  sar 0x5,r17
ram:000aed1e  or r17,r9
ram:000aed20  or r13,r9
ram:000aed22  andi 0x40,r29,r13
ram:000aed26  sar 0x2,r13
ram:000aed28  andi 0x40,r6,r17
ram:000aed2c  sar 0x3,r17
ram:000aed2e  or r17,r9
ram:000aed30  or r13,r9
ram:000aed32  andi 0x40,r28,r17
ram:000aed36  sar 0x1,r17
ram:000aed38  or r17,r9
ram:000aed3a  andi 0x40,r27,r15
ram:000aed3e  or r15,r9
ram:000aed40  andi 0x40,r26,r11
ram:000aed44  shl 0x1,r11
ram:000aed46  or r11,r9
ram:000aed48  st.b r9,0x0[r25]
ram:000aed4c  andi 0x20,r10,r9
ram:000aed50  sar 0x5,r9
ram:000aed52  andi 0x20,r12,r17
ram:000aed56  sar 0x4,r17
ram:000aed58  or r17,r9
ram:000aed5a  andi 0x20,r14,r13
ram:000aed5e  sar 0x3,r13
ram:000aed60  or r13,r9
ram:000aed62  andi 0x20,r6,r17
ram:000aed66  sar 0x2,r17
ram:000aed68  or r17,r9
ram:000aed6a  andi 0x20,r29,r13
ram:000aed6e  sar 0x1,r13
ram:000aed70  or r13,r9
ram:000aed72  andi 0x20,r28,r11
ram:000aed76  or r11,r9
ram:000aed78  andi 0x20,r27,r15
ram:000aed7c  shl 0x1,r15
ram:000aed7e  or r15,r9
ram:000aed80  andi 0x20,r26,r11
ram:000aed84  shl 0x2,r11
ram:000aed86  or r11,r9
ram:000aed88  st.b r9,0x0[r25]
ram:000aed8c  andi 0x10,r10,r9
ram:000aed90  sar 0x4,r9
ram:000aed92  andi 0x10,r12,r17
ram:000aed96  sar 0x3,r17
ram:000aed98  or r17,r9
ram:000aed9a  andi 0x10,r14,r13
ram:000aed9e  sar 0x2,r13
ram:000aeda0  or r13,r9
ram:000aeda2  andi 0x10,r6,r17
ram:000aeda6  sar 0x1,r17
ram:000aeda8  or r17,r9
ram:000aedaa  andi 0x10,r29,r15
ram:000aedae  or r15,r9
ram:000aedb0  andi 0x10,r28,r11
ram:000aedb4  shl 0x1,r11
ram:000aedb6  or r11,r9
ram:000aedb8  andi 0x10,r27,r15
ram:000aedbc  shl 0x2,r15
ram:000aedbe  or r15,r9
ram:000aedc0  andi 0x10,r26,r11
ram:000aedc4  shl 0x3,r11
ram:000aedc6  or r11,r9
ram:000aedc8  st.b r9,0x0[r25]
ram:000aedcc  andi 0x8,r10,r9
ram:000aedd0  sar 0x3,r9
ram:000aedd2  andi 0x8,r12,r17
ram:000aedd6  sar 0x2,r17
ram:000aedd8  or r17,r9
ram:000aedda  andi 0x8,r14,r13
ram:000aedde  sar 0x1,r13
ram:000aede0  or r13,r9
ram:000aede2  andi 0x8,r6,r11
ram:000aede6  or r11,r9
ram:000aede8  andi 0x8,r29,r15
ram:000aedec  shl 0x1,r15
ram:000aedee  or r15,r9
ram:000aedf0  andi 0x8,r28,r11
ram:000aedf4  shl 0x2,r11
ram:000aedf6  or r11,r9
ram:000aedf8  andi 0x8,r27,r15
ram:000aedfc  shl 0x3,r15
ram:000aedfe  or r15,r9
ram:000aee00  andi 0x8,r26,r11
ram:000aee04  shl 0x4,r11
ram:000aee06  or r11,r9
ram:000aee08  st.b r9,0x0[r25]
ram:000aee0c  andi 0x4,r10,r13
ram:000aee10  sar 0x2,r13
ram:000aee12  andi 0x4,r12,r17
ram:000aee16  sar 0x1,r17
ram:000aee18  or r17,r13
ram:000aee1a  andi 0x4,r14,r15
ram:000aee1e  or r15,r13
ram:000aee20  andi 0x4,r6,r11
ram:000aee24  shl 0x1,r11
ram:000aee26  or r11,r13
ram:000aee28  andi 0x4,r29,r15
ram:000aee2c  shl 0x2,r15
ram:000aee2e  or r15,r13
ram:000aee30  andi 0x4,r28,r11
ram:000aee34  shl 0x3,r11
ram:000aee36  or r11,r13
ram:000aee38  andi 0x4,r27,r15
ram:000aee3c  shl 0x4,r15
ram:000aee3e  or r15,r13
ram:000aee40  andi 0x4,r26,r11
ram:000aee44  shl 0x5,r11
ram:000aee46  or r11,r13
ram:000aee48  st.b r13,0x0[r25]
ram:000aee4c  andi 0x2,r10,r13
ram:000aee50  sar 0x1,r13
ram:000aee52  andi 0x2,r12,r11
ram:000aee56  or r11,r13
ram:000aee58  andi 0x2,r14,r15
ram:000aee5c  shl 0x1,r15
ram:000aee5e  or r15,r13
ram:000aee60  andi 0x2,r6,r11
ram:000aee64  shl 0x2,r11
ram:000aee66  or r11,r13
ram:000aee68  andi 0x2,r29,r15
ram:000aee6c  shl 0x3,r15
ram:000aee6e  or r15,r13
ram:000aee70  andi 0x2,r28,r11
ram:000aee74  shl 0x4,r11
ram:000aee76  or r11,r13
ram:000aee78  andi 0x2,r27,r15
ram:000aee7c  shl 0x5,r15
ram:000aee7e  or r15,r13
ram:000aee80  andi 0x2,r26,r11
ram:000aee84  shl 0x6,r11
ram:000aee86  or r11,r13
ram:000aee88  st.b r13,0x0[r25]
ram:000aee8c  andi 0x1,r10,r15
ram:000aee90  andi 0x1,r12,r12
ram:000aee94  shl 0x1,r12
ram:000aee96  or r12,r15
ram:000aee98  andi 0x1,r14,r16
ram:000aee9c  shl 0x2,r16
ram:000aee9e  or r16,r15
ram:000aeea0  andi 0x1,r6,r12
ram:000aeea4  shl 0x3,r12
ram:000aeea6  or r12,r15
ram:000aeea8  andi 0x1,r29,r16
ram:000aeeac  shl 0x4,r16
ram:000aeeae  or r16,r15
ram:000aeeb0  andi 0x1,r28,r12
ram:000aeeb4  shl 0x5,r12
ram:000aeeb6  or r12,r15
ram:000aeeb8  andi 0x1,r27,r16
ram:000aeebc  shl 0x6,r16
ram:000aeebe  or r16,r15
ram:000aeec0  andi 0x1,r26,r12
ram:000aeec4  shl 0x7,r12
ram:000aeec6  or r12,r15
ram:000aeec8  st.b r15,0x0[r25]
ram:000aeecc  add 0x1,r8
ram:000aeece  add 0x1,r7
ram:000aeed0  addi -0x1a,r7,r0
ram:000aeed4  bge 0x000aeeda
ram:000aeed6  jr 0x000aecac
ram:000aeeda  LAB_ram_000aeeda: movea 0x1c,r0,r17
ram:000aeede  sub r7,r17
ram:000aeee0  add r17,r8
ram:000aeee2  addi 0xc4,r8,r8
ram:000aeee6  add 0x1,r24
ram:000aeee8  zxb r24
ram:000aeeea  cmp 0x8,r24
ram:000aeeec  bnc 0x000aeef2
ram:000aeeee  jr 0x000aec70
ram:000aeef2  LAB_ram_000aeef2: mov 0x0,r7
ram:000aeef4  movhi 0x100,r0,r9
ram:000aeef8  mov 0x2000007,r8
ram:000aeefe  mov 0x2000002,r6
ram:000aef04  LAB_ram_000aef04: addi 0xb0,r7,r10
ram:000aef08  st.b r10,0x0[r6]
ram:000aef0c  ld.bu 0x0[r9],r11
ram:000aef10  ld.bu 0x0[r9],r11
ram:000aef14  mov 0x2000004,r13
ram:000aef1a  st.b r10,0x0[r13]
ram:000aef1e  ld.bu 0x0[r9],r10
ram:000aef22  ld.bu 0x0[r9],r10
ram:000aef26  movea 0x10,r0,r12
ram:000aef2a  st.b r12,0x0[r6]
ram:000aef2e  ld.bu 0x0[r9],r10
ram:000aef32  ld.bu 0x0[r9],r10
ram:000aef36  st.b r0,0x0[r6]
ram:000aef3a  ld.bu 0x0[r9],r10
ram:000aef3e  ld.bu 0x0[r9],r10
ram:000aef42  cmp 0x8,r7
ram:000aef44  movea 0x12,r0,r10
ram:000aef48  mov r13,r11
ram:000aef4a  st.b r10,0x0[r11]
ram:000aef4e  ld.bu 0x0[r9],r10
ram:000aef52  ld.bu 0x0[r9],r10
ram:000aef56  st.b r0,0x0[r11]
ram:000aef5a  ld.bu 0x0[r9],r10
ram:000aef5e  ld.bu 0x0[r9],r10
ram:000aef62  bne 0x000aefda
ram:000aef64  movea 0x1c,r0,r13
ram:000aef68  movhi 0x100,r0,r10
ram:000aef6c  mov r10,r11
ram:000aef6e  mov 0x2000007,r12
ram:000aef74  LAB_ram_000aef74: st.b r0,0x0[r12]
ram:000aef78  ld.bu 0x0[r10],r14
ram:000aef7c  ld.bu 0x0[r11],r14
ram:000aef80  st.b r0,0x0[r12]
ram:000aef84  ld.bu 0x0[r10],r14
ram:000aef88  ld.bu 0x0[r11],r14
ram:000aef8c  st.b r0,0x0[r12]
ram:000aef90  ld.bu 0x0[r10],r14
ram:000aef94  ld.bu 0x0[r11],r14
ram:000aef98  st.b r0,0x0[r12]
ram:000aef9c  ld.bu 0x0[r10],r14
ram:000aefa0  ld.bu 0x0[r11],r14
ram:000aefa4  st.b r0,0x0[r12]
ram:000aefa8  ld.bu 0x0[r10],r14
ram:000aefac  ld.bu 0x0[r11],r14
ram:000aefb0  st.b r0,0x0[r12]
ram:000aefb4  ld.bu 0x0[r10],r14
ram:000aefb8  ld.bu 0x0[r11],r14
ram:000aefbc  st.b r0,0x0[r12]
ram:000aefc0  ld.bu 0x0[r10],r14
ram:000aefc4  ld.bu 0x0[r11],r14
ram:000aefc8  st.b r0,0x0[r12]
ram:000aefcc  ld.bu 0x0[r10],r14
ram:000aefd0  ld.bu 0x0[r11],r14
ram:000aefd4  add -0x1,r13
ram:000aefd6  bne 0x000aef74
ram:000aefd8  br 0x000af0d4
ram:000aefda  LAB_ram_000aefda: st.b r0,0x0[r8]
ram:000aefde  ld.bu 0x0[r9],r10
ram:000aefe2  ld.bu 0x0[r9],r10
ram:000aefe6  st.b r0,0x0[r8]
ram:000aefea  ld.bu 0x0[r9],r10
ram:000aefee  ld.bu 0x0[r9],r10
ram:000aeff2  st.b r0,0x0[r8]
ram:000aeff6  ld.bu 0x0[r9],r10
ram:000aeffa  ld.bu 0x0[r9],r10
ram:000aeffe  st.b r0,0x0[r8]
ram:000af002  ld.bu 0x0[r9],r10
ram:000af006  ld.bu 0x0[r9],r10
ram:000af00a  st.b r0,0x0[r8]
ram:000af00e  ld.bu 0x0[r9],r10
ram:000af012  ld.bu 0x0[r9],r10
ram:000af016  movea 0x1d,r0,r15
ram:000af01a  st.b r15,0x0[r6]
ram:000af01e  ld.bu 0x0[r9],r10
ram:000af022  ld.bu 0x0[r9],r10
ram:000af026  mov 0x5,r14
ram:000af028  st.b r14,0x0[r6]
ram:000af02c  ld.bu 0x0[r9],r10
ram:000af030  ld.bu 0x0[r9],r10
ram:000af034  movea 0x1f,r0,r12
ram:000af038  st.b r12,0x0[r13]
ram:000af03c  ld.bu 0x0[r9],r10
ram:000af040  ld.bu 0x0[r9],r10
ram:000af044  st.b r14,0x0[r11]
ram:000af048  ld.bu 0x0[r9],r10
ram:000af04c  ld.bu 0x0[r9],r10
ram:000af050  st.b r0,0x0[r8]
ram:000af054  ld.bu 0x0[r9],r10
ram:000af058  ld.bu 0x0[r9],r10
ram:000af05c  st.b r0,0x0[r8]
ram:000af060  ld.bu 0x0[r9],r10
ram:000af064  ld.bu 0x0[r9],r10
ram:000af068  st.b r0,0x0[r8]
ram:000af06c  ld.bu 0x0[r9],r10
ram:000af070  ld.bu 0x0[r9],r10
ram:000af074  st.b r0,0x0[r8]
ram:000af078  ld.bu 0x0[r9],r10
ram:000af07c  ld.bu 0x0[r9],r10
ram:000af080  st.b r0,0x0[r8]
ram:000af084  ld.bu 0x0[r9],r10
ram:000af088  ld.bu 0x0[r9],r10
ram:000af08c  st.b r0,0x0[r8]
ram:000af090  ld.bu 0x0[r9],r10
ram:000af094  ld.bu 0x0[r9],r10
ram:000af098  st.b r0,0x0[r8]
ram:000af09c  ld.bu 0x0[r9],r10
ram:000af0a0  ld.bu 0x0[r9],r10
ram:000af0a4  st.b r0,0x0[r8]
ram:000af0a8  ld.bu 0x0[r9],r10
ram:000af0ac  ld.bu 0x0[r9],r10
ram:000af0b0  st.b r0,0x0[r8]
ram:000af0b4  ld.bu 0x0[r9],r10
ram:000af0b8  ld.bu 0x0[r9],r10
ram:000af0bc  st.b r0,0x0[r8]
ram:000af0c0  ld.bu 0x0[r9],r10
ram:000af0c4  ld.bu 0x0[r9],r10
ram:000af0c8  st.b r0,0x0[r8]
ram:000af0cc  ld.bu 0x0[r9],r10
ram:000af0d0  ld.bu 0x0[r9],r10
ram:000af0d4  LAB_ram_000af0d4: add 0x1,r7
ram:000af0d6  zxb r7
ram:000af0d8  cmp 0x9,r7
ram:000af0da  bnc 0x000af0e0
ram:000af0dc  jr 0x000aef04
ram:000af0e0  LAB_ram_000af0e0: jr 0x000af7e6
ram:000af0e4  LAB_ram_000af0e4: mov 0x0,r24
ram:000af0e6  mov 0x3ff9101,r8
ram:000af0ec  movhi 0x100,r0,r22
ram:000af0f0  mov r22,r21
ram:000af0f2  LAB_ram_000af0f2: addi 0xb0,r24,r16
ram:000af0f6  st.b r16,0x0[r23]
ram:000af0fa  ld.bu 0x0[r22],r10
ram:000af0fe  ld.bu 0x0[r21],r10
ram:000af102  movea 0x10,r0,r14
ram:000af106  st.b r14,0x0[r23]
ram:000af10a  ld.bu 0x0[r22],r10
ram:000af10e  ld.bu 0x0[r21],r10
ram:000af112  mov 0x5,r13
ram:000af114  st.b r13,0x0[r23]
ram:000af118  ld.bu 0x0[r22],r10
ram:000af11c  ld.bu 0x0[r21],r10
ram:000af120  mov 0x0,r7
ram:000af122  mov 0x2000003,r25
ram:000af128  LAB_ram_000af128: ld.bu -0x8c[r8],r16
ram:000af12c  ld.bu -0x54[r8],r29
ram:000af130  ld.bu -0x1c[r8],r27
ram:000af134  ld.bu -0xc4[r8],r10
ram:000af138  andi 0x1,r16,r11
ram:000af13c  shl 0x5,r11
ram:000af13e  ld.bu -0xa8[r8],r12
ram:000af142  andi 0x1,r10,r9
ram:000af146  shl 0x7,r9
ram:000af148  ld.bu -0x70[r8],r6
ram:000af14c  andi 0x1,r12,r15
ram:000af150  shl 0x6,r15
ram:000af152  or r15,r9
ram:000af154  or r11,r9
ram:000af156  andi 0x1,r29,r11
ram:000af15a  shl 0x3,r11
ram:000af15c  andi 0x1,r6,r15
ram:000af160  shl 0x4,r15
ram:000af162  or r15,r9
ram:000af164  or r11,r9
ram:000af166  ld.bu -0x38[r8],r28
ram:000af16a  andi 0x1,r27,r11
ram:000af16e  ld.bu 0x0[r8],r26
ram:000af172  shl 0x1,r11
ram:000af174  andi 0x1,r28,r15
ram:000af178  shl 0x2,r15
ram:000af17a  or r15,r9
ram:000af17c  or r11,r9
ram:000af17e  andi 0x1,r26,r15
ram:000af182  or r15,r9
ram:000af184  st.b r9,0x0[r25]
ram:000af188  andi 0x2,r10,r9
ram:000af18c  shl 0x6,r9
ram:000af18e  andi 0x2,r12,r15
ram:000af192  shl 0x5,r15
ram:000af194  or r15,r9
ram:000af196  andi 0x2,r16,r11
ram:000af19a  shl 0x4,r11
ram:000af19c  or r11,r9
ram:000af19e  andi 0x2,r6,r15
ram:000af1a2  shl 0x3,r15
ram:000af1a4  or r15,r9
ram:000af1a6  andi 0x2,r29,r11
ram:000af1aa  shl 0x2,r11
ram:000af1ac  or r11,r9
ram:000af1ae  andi 0x2,r28,r15
ram:000af1b2  shl 0x1,r15
ram:000af1b4  or r15,r9
ram:000af1b6  andi 0x2,r27,r11
ram:000af1ba  or r11,r9
ram:000af1bc  andi 0x2,r26,r13
ram:000af1c0  sar 0x1,r13
ram:000af1c2  or r13,r9
ram:000af1c4  st.b r9,0x0[r25]
ram:000af1c8  andi 0x4,r10,r9
ram:000af1cc  shl 0x5,r9
ram:000af1ce  andi 0x4,r12,r15
ram:000af1d2  shl 0x4,r15
ram:000af1d4  or r15,r9
ram:000af1d6  andi 0x4,r16,r11
ram:000af1da  shl 0x3,r11
ram:000af1dc  or r11,r9
ram:000af1de  andi 0x4,r6,r15
ram:000af1e2  shl 0x2,r15
ram:000af1e4  or r15,r9
ram:000af1e6  andi 0x4,r29,r11
ram:000af1ea  shl 0x1,r11
ram:000af1ec  or r11,r9
ram:000af1ee  andi 0x4,r28,r15
ram:000af1f2  or r15,r9
ram:000af1f4  andi 0x4,r27,r17
ram:000af1f8  sar 0x1,r17
ram:000af1fa  or r17,r9
ram:000af1fc  andi 0x4,r26,r13
ram:000af200  sar 0x2,r13
ram:000af202  or r13,r9
ram:000af204  st.b r9,0x0[r25]
ram:000af208  andi 0x8,r10,r9
ram:000af20c  shl 0x4,r9
ram:000af20e  andi 0x8,r12,r15
ram:000af212  shl 0x3,r15
ram:000af214  or r15,r9
ram:000af216  andi 0x8,r16,r11
ram:000af21a  shl 0x2,r11
ram:000af21c  or r11,r9
ram:000af21e  andi 0x8,r6,r15
ram:000af222  shl 0x1,r15
ram:000af224  or r15,r9
ram:000af226  andi 0x8,r29,r11
ram:000af22a  or r11,r9
ram:000af22c  andi 0x8,r28,r13
ram:000af230  sar 0x1,r13
ram:000af232  or r13,r9
ram:000af234  andi 0x8,r27,r17
ram:000af238  sar 0x2,r17
ram:000af23a  or r17,r9
ram:000af23c  andi 0x8,r26,r13
ram:000af240  sar 0x3,r13
ram:000af242  or r13,r9
ram:000af244  st.b r9,0x0[r25]
ram:000af248  andi 0x10,r10,r9
ram:000af24c  shl 0x3,r9
ram:000af24e  andi 0x10,r12,r15
ram:000af252  shl 0x2,r15
ram:000af254  or r15,r9
ram:000af256  andi 0x10,r16,r11
ram:000af25a  shl 0x1,r11
ram:000af25c  or r11,r9
ram:000af25e  andi 0x10,r6,r15
ram:000af262  or r15,r9
ram:000af264  andi 0x10,r29,r17
ram:000af268  sar 0x1,r17
ram:000af26a  or r17,r9
ram:000af26c  andi 0x10,r28,r13
ram:000af270  sar 0x2,r13
ram:000af272  or r13,r9
ram:000af274  andi 0x10,r27,r17
ram:000af278  sar 0x3,r17
ram:000af27a  or r17,r9
ram:000af27c  andi 0x10,r26,r13
ram:000af280  sar 0x4,r13
ram:000af282  or r13,r9
ram:000af284  st.b r9,0x0[r25]
ram:000af288  andi 0x20,r10,r9
ram:000af28c  shl 0x2,r9
ram:000af28e  andi 0x20,r12,r15
ram:000af292  shl 0x1,r15
ram:000af294  or r15,r9
ram:000af296  andi 0x20,r16,r11
ram:000af29a  or r11,r9
ram:000af29c  andi 0x20,r6,r13
ram:000af2a0  sar 0x1,r13
ram:000af2a2  or r13,r9
ram:000af2a4  andi 0x20,r29,r17
ram:000af2a8  sar 0x2,r17
ram:000af2aa  or r17,r9
ram:000af2ac  andi 0x20,r28,r13
ram:000af2b0  sar 0x3,r13
ram:000af2b2  or r13,r9
ram:000af2b4  andi 0x20,r27,r17
ram:000af2b8  sar 0x4,r17
ram:000af2ba  or r17,r9
ram:000af2bc  andi 0x20,r26,r13
ram:000af2c0  sar 0x5,r13
ram:000af2c2  or r13,r9
ram:000af2c4  st.b r9,0x0[r25]
ram:000af2c8  andi 0x40,r10,r11
ram:000af2cc  shl 0x1,r11
ram:000af2ce  andi 0x40,r12,r15
ram:000af2d2  or r15,r11
ram:000af2d4  andi 0x40,r16,r17
ram:000af2d8  sar 0x1,r17
ram:000af2da  or r17,r11
ram:000af2dc  andi 0x40,r6,r13
ram:000af2e0  sar 0x2,r13
ram:000af2e2  or r13,r11
ram:000af2e4  andi 0x40,r29,r17
ram:000af2e8  sar 0x3,r17
ram:000af2ea  or r17,r11
ram:000af2ec  andi 0x40,r28,r13
ram:000af2f0  sar 0x4,r13
ram:000af2f2  or r13,r11
ram:000af2f4  andi 0x40,r27,r17
ram:000af2f8  sar 0x5,r17
ram:000af2fa  or r17,r11
ram:000af2fc  andi 0x40,r26,r13
ram:000af300  sar 0x6,r13
ram:000af302  or r13,r11
ram:000af304  st.b r11,0x0[r25]
ram:000af308  andi 0x80,r10,r11
ram:000af30c  andi 0x80,r12,r14
ram:000af310  sar 0x1,r14
ram:000af312  or r14,r11
ram:000af314  andi 0x80,r16,r10
ram:000af318  sar 0x2,r10
ram:000af31a  or r10,r11
ram:000af31c  andi 0x80,r6,r14
ram:000af320  sar 0x3,r14
ram:000af322  or r14,r11
ram:000af324  andi 0x80,r29,r10
ram:000af328  sar 0x4,r10
ram:000af32a  or r10,r11
ram:000af32c  andi 0x80,r28,r14
ram:000af330  sar 0x5,r14
ram:000af332  or r14,r11
ram:000af334  andi 0x80,r27,r10
ram:000af338  sar 0x6,r10
ram:000af33a  or r10,r11
ram:000af33c  andi 0x80,r26,r14
ram:000af340  sar 0x7,r14
ram:000af342  or r14,r11
ram:000af344  st.b r11,0x0[r25]
ram:000af348  add -0x1,r8
ram:000af34a  add 0x1,r7
ram:000af34c  addi -0x1a,r7,r0
ram:000af350  bge 0x000af356
ram:000af352  jr 0x000af128
ram:000af356  LAB_ram_000af356: movea 0x1c,r0,r13
ram:000af35a  sub r7,r13
ram:000af35c  sub r13,r8
ram:000af35e  addi -0xc4,r8,r8
ram:000af362  add 0x1,r24
ram:000af364  zxb r24
ram:000af366  cmp 0x8,r24
ram:000af368  bnc 0x000af36e
ram:000af36a  jr 0x000af0f2
ram:000af36e  LAB_ram_000af36e: mov 0x0,r24
ram:000af370  movhi 0x100,r0,r23
ram:000af374  mov r23,r22
ram:000af376  LAB_ram_000af376: mov 0x2000004,r10
ram:000af37c  addi 0xb0,r24,r17
ram:000af380  st.b r17,0x0[r10]
ram:000af384  ld.bu 0x0[r23],r11
ram:000af388  ld.bu 0x0[r22],r11
ram:000af38c  movea 0x12,r0,r14
ram:000af390  st.b r14,0x0[r10]
ram:000af394  ld.bu 0x0[r23],r11
ram:000af398  ld.bu 0x0[r22],r11
ram:000af39c  mov 0x5,r12
ram:000af39e  st.b r12,0x0[r10]
ram:000af3a2  ld.bu 0x0[r23],r10
ram:000af3a6  ld.bu 0x0[r22],r10
ram:000af3aa  mov 0x0,r7
ram:000af3ac  mov 0x2000005,r25
ram:000af3b2  LAB_ram_000af3b2: ld.bu -0x8c[r8],r15
ram:000af3b6  ld.bu -0x54[r8],r29
ram:000af3ba  ld.bu -0x1c[r8],r27
ram:000af3be  ld.bu -0xc4[r8],r11
ram:000af3c2  andi 0x1,r15,r10
ram:000af3c6  shl 0x5,r10
ram:000af3c8  ld.bu -0xa8[r8],r13
ram:000af3cc  andi 0x1,r11,r9
ram:000af3d0  shl 0x7,r9
ram:000af3d2  ld.bu -0x70[r8],r6
ram:000af3d6  andi 0x1,r13,r14
ram:000af3da  shl 0x6,r14
ram:000af3dc  or r14,r9
ram:000af3de  or r10,r9
ram:000af3e0  andi 0x1,r29,r10
ram:000af3e4  shl 0x3,r10
ram:000af3e6  andi 0x1,r6,r14
ram:000af3ea  shl 0x4,r14
ram:000af3ec  or r14,r9
ram:000af3ee  or r10,r9
ram:000af3f0  ld.bu -0x38[r8],r28
ram:000af3f4  andi 0x1,r27,r10
ram:000af3f8  ld.bu 0x0[r8],r26
ram:000af3fc  shl 0x1,r10
ram:000af3fe  andi 0x1,r28,r14
ram:000af402  shl 0x2,r14
ram:000af404  or r14,r9
ram:000af406  or r10,r9
ram:000af408  andi 0x1,r26,r14
ram:000af40c  or r14,r9
ram:000af40e  st.b r9,0x0[r25]
ram:000af412  andi 0x2,r11,r9
ram:000af416  shl 0x6,r9
ram:000af418  andi 0x2,r13,r14
ram:000af41c  shl 0x5,r14
ram:000af41e  or r14,r9
ram:000af420  andi 0x2,r15,r10
ram:000af424  shl 0x4,r10
ram:000af426  or r10,r9
ram:000af428  andi 0x2,r6,r14
ram:000af42c  shl 0x3,r14
ram:000af42e  or r14,r9
ram:000af430  andi 0x2,r29,r10
ram:000af434  shl 0x2,r10
ram:000af436  or r10,r9
ram:000af438  andi 0x2,r28,r14
ram:000af43c  shl 0x1,r14
ram:000af43e  or r14,r9
ram:000af440  andi 0x2,r27,r10
ram:000af444  or r10,r9
ram:000af446  andi 0x2,r26,r12
ram:000af44a  sar 0x1,r12
ram:000af44c  or r12,r9
ram:000af44e  st.b r9,0x0[r25]
ram:000af452  andi 0x4,r11,r9
ram:000af456  shl 0x5,r9
ram:000af458  andi 0x4,r13,r14
ram:000af45c  shl 0x4,r14
ram:000af45e  or r14,r9
ram:000af460  andi 0x4,r15,r10
ram:000af464  shl 0x3,r10
ram:000af466  or r10,r9
ram:000af468  andi 0x4,r6,r14
ram:000af46c  shl 0x2,r14
ram:000af46e  or r14,r9
ram:000af470  andi 0x4,r29,r10
ram:000af474  shl 0x1,r10
ram:000af476  or r10,r9
ram:000af478  andi 0x4,r28,r14
ram:000af47c  or r14,r9
ram:000af47e  andi 0x4,r27,r16
ram:000af482  sar 0x1,r16
ram:000af484  or r16,r9
ram:000af486  andi 0x4,r26,r12
ram:000af48a  sar 0x2,r12
ram:000af48c  or r12,r9
ram:000af48e  st.b r9,0x0[r25]
ram:000af492  andi 0x8,r11,r9
ram:000af496  shl 0x4,r9
ram:000af498  andi 0x8,r13,r14
ram:000af49c  shl 0x3,r14
ram:000af49e  or r14,r9
ram:000af4a0  andi 0x8,r15,r10
ram:000af4a4  shl 0x2,r10
ram:000af4a6  or r10,r9
ram:000af4a8  andi 0x8,r6,r14
ram:000af4ac  shl 0x1,r14
ram:000af4ae  or r14,r9
ram:000af4b0  andi 0x8,r29,r10
ram:000af4b4  or r10,r9
ram:000af4b6  andi 0x8,r28,r12
ram:000af4ba  sar 0x1,r12
ram:000af4bc  or r12,r9
ram:000af4be  andi 0x8,r27,r16
ram:000af4c2  sar 0x2,r16
ram:000af4c4  or r16,r9
ram:000af4c6  andi 0x8,r26,r12
ram:000af4ca  sar 0x3,r12
ram:000af4cc  or r12,r9
ram:000af4ce  st.b r9,0x0[r25]
ram:000af4d2  andi 0x10,r11,r9
ram:000af4d6  shl 0x3,r9
ram:000af4d8  andi 0x10,r13,r14
ram:000af4dc  shl 0x2,r14
ram:000af4de  or r14,r9
ram:000af4e0  andi 0x10,r15,r10
ram:000af4e4  shl 0x1,r10
ram:000af4e6  or r10,r9
ram:000af4e8  andi 0x10,r6,r14
ram:000af4ec  or r14,r9
ram:000af4ee  andi 0x10,r29,r16
ram:000af4f2  sar 0x1,r16
ram:000af4f4  or r16,r9
ram:000af4f6  andi 0x10,r28,r12
ram:000af4fa  sar 0x2,r12
ram:000af4fc  or r12,r9
ram:000af4fe  andi 0x10,r27,r16
ram:000af502  sar 0x3,r16
ram:000af504  or r16,r9
ram:000af506  andi 0x10,r26,r12
ram:000af50a  sar 0x4,r12
ram:000af50c  or r12,r9
ram:000af50e  st.b r9,0x0[r25]
ram:000af512  andi 0x20,r11,r9
ram:000af516  shl 0x2,r9
ram:000af518  andi 0x20,r13,r14
ram:000af51c  shl 0x1,r14
ram:000af51e  or r14,r9
ram:000af520  andi 0x20,r15,r10
ram:000af524  or r10,r9
ram:000af526  andi 0x20,r6,r12
ram:000af52a  sar 0x1,r12
ram:000af52c  or r12,r9
ram:000af52e  andi 0x20,r29,r16
ram:000af532  sar 0x2,r16
ram:000af534  or r16,r9
ram:000af536  andi 0x20,r28,r12
ram:000af53a  sar 0x3,r12
ram:000af53c  or r12,r9
ram:000af53e  andi 0x20,r27,r16
ram:000af542  sar 0x4,r16
ram:000af544  or r16,r9
ram:000af546  andi 0x20,r26,r12
ram:000af54a  sar 0x5,r12
ram:000af54c  or r12,r9
ram:000af54e  st.b r9,0x0[r25]
ram:000af552  andi 0x40,r11,r10
ram:000af556  shl 0x1,r10
ram:000af558  andi 0x40,r13,r14
ram:000af55c  or r14,r10
ram:000af55e  andi 0x40,r15,r16
ram:000af562  sar 0x1,r16
ram:000af564  or r16,r10
ram:000af566  andi 0x40,r6,r12
ram:000af56a  sar 0x2,r12
ram:000af56c  or r12,r10
ram:000af56e  andi 0x40,r29,r16
ram:000af572  sar 0x3,r16
ram:000af574  or r16,r10
ram:000af576  andi 0x40,r28,r12
ram:000af57a  sar 0x4,r12
ram:000af57c  or r12,r10
ram:000af57e  andi 0x40,r27,r16
ram:000af582  sar 0x5,r16
ram:000af584  or r16,r10
ram:000af586  andi 0x40,r26,r12
ram:000af58a  sar 0x6,r12
ram:000af58c  or r12,r10
ram:000af58e  st.b r10,0x0[r25]
ram:000af592  andi 0x80,r11,r10
ram:000af596  andi 0x80,r13,r13
ram:000af59a  sar 0x1,r13
ram:000af59c  or r13,r10
ram:000af59e  andi 0x80,r15,r17
ram:000af5a2  sar 0x2,r17
ram:000af5a4  or r17,r10
ram:000af5a6  andi 0x80,r6,r13
ram:000af5aa  sar 0x3,r13
ram:000af5ac  or r13,r10
ram:000af5ae  andi 0x80,r29,r17
ram:000af5b2  sar 0x4,r17
ram:000af5b4  or r17,r10
ram:000af5b6  andi 0x80,r28,r13
ram:000af5ba  sar 0x5,r13
ram:000af5bc  or r13,r10
ram:000af5be  andi 0x80,r27,r17
ram:000af5c2  sar 0x6,r17
ram:000af5c4  or r17,r10
ram:000af5c6  andi 0x80,r26,r13
ram:000af5ca  sar 0x7,r13
ram:000af5cc  or r13,r10
ram:000af5ce  st.b r10,0x0[r25]
ram:000af5d2  add -0x1,r8
ram:000af5d4  add 0x1,r7
ram:000af5d6  addi -0x1a,r7,r0
ram:000af5da  bge 0x000af5e0
ram:000af5dc  jr 0x000af3b2
ram:000af5e0  LAB_ram_000af5e0: movea 0x1c,r0,r12
ram:000af5e4  sub r7,r12
ram:000af5e6  sub r12,r8
ram:000af5e8  addi -0xc4,r8,r8
ram:000af5ec  add 0x1,r24
ram:000af5ee  zxb r24
ram:000af5f0  cmp 0x8,r24
ram:000af5f2  bnc 0x000af5f8
ram:000af5f4  jr 0x000af376
ram:000af5f8  LAB_ram_000af5f8: mov 0x0,r7
ram:000af5fa  movhi 0x100,r0,r9
ram:000af5fe  mov 0x2000007,r8
ram:000af604  mov 0x2000002,r6
ram:000af60a  LAB_ram_000af60a: addi 0xb0,r7,r10
ram:000af60e  st.b r10,0x0[r6]
ram:000af612  ld.bu 0x0[r9],r11
ram:000af616  ld.bu 0x0[r9],r11
ram:000af61a  mov 0x2000004,r16
ram:000af620  st.b r10,0x0[r16]
ram:000af624  ld.bu 0x0[r9],r10
ram:000af628  ld.bu 0x0[r9],r10
ram:000af62c  movea 0x10,r0,r15
ram:000af630  st.b r15,0x0[r6]
ram:000af634  ld.bu 0x0[r9],r10
ram:000af638  ld.bu 0x0[r9],r10
ram:000af63c  st.b r0,0x0[r6]
ram:000af640  ld.bu 0x0[r9],r10
ram:000af644  ld.bu 0x0[r9],r10
ram:000af648  mov r16,r14
ram:000af64a  movea 0x12,r0,r13
ram:000af64e  st.b r13,0x0[r14]
ram:000af652  ld.bu 0x0[r9],r10
ram:000af656  ld.bu 0x0[r9],r10
ram:000af65a  st.b r0,0x0[r14]
ram:000af65e  ld.bu 0x0[r9],r10
ram:000af662  ld.bu 0x0[r9],r10
ram:000af666  cmp 0x8,r7
ram:000af668  bne 0x000af6e0
ram:000af66a  movea 0x1c,r0,r13
ram:000af66e  movhi 0x100,r0,r10
ram:000af672  mov r10,r11
ram:000af674  mov 0x2000007,r12
ram:000af67a  LAB_ram_000af67a: st.b r0,0x0[r12]
ram:000af67e  ld.bu 0x0[r10],r14
ram:000af682  ld.bu 0x0[r11],r14
ram:000af686  st.b r0,0x0[r12]
ram:000af68a  ld.bu 0x0[r10],r14
ram:000af68e  ld.bu 0x0[r11],r14
ram:000af692  st.b r0,0x0[r12]
ram:000af696  ld.bu 0x0[r10],r14
ram:000af69a  ld.bu 0x0[r11],r14
ram:000af69e  st.b r0,0x0[r12]
ram:000af6a2  ld.bu 0x0[r10],r14
ram:000af6a6  ld.bu 0x0[r11],r14
ram:000af6aa  st.b r0,0x0[r12]
ram:000af6ae  ld.bu 0x0[r10],r14
ram:000af6b2  ld.bu 0x0[r11],r14
ram:000af6b6  st.b r0,0x0[r12]
ram:000af6ba  ld.bu 0x0[r10],r14
ram:000af6be  ld.bu 0x0[r11],r14
ram:000af6c2  st.b r0,0x0[r12]
ram:000af6c6  ld.bu 0x0[r10],r14
ram:000af6ca  ld.bu 0x0[r11],r14
ram:000af6ce  st.b r0,0x0[r12]
ram:000af6d2  ld.bu 0x0[r10],r14
ram:000af6d6  ld.bu 0x0[r11],r14
ram:000af6da  add -0x1,r13
ram:000af6dc  bne 0x000af67a
ram:000af6de  br 0x000af7da
ram:000af6e0  LAB_ram_000af6e0: st.b r0,0x0[r8]
ram:000af6e4  ld.bu 0x0[r9],r10
ram:000af6e8  ld.bu 0x0[r9],r10
ram:000af6ec  st.b r0,0x0[r8]
ram:000af6f0  ld.bu 0x0[r9],r10
ram:000af6f4  ld.bu 0x0[r9],r10
ram:000af6f8  st.b r0,0x0[r8]
ram:000af6fc  ld.bu 0x0[r9],r10
ram:000af700  ld.bu 0x0[r9],r10
ram:000af704  st.b r0,0x0[r8]
ram:000af708  ld.bu 0x0[r9],r10
ram:000af70c  ld.bu 0x0[r9],r10
ram:000af710  st.b r0,0x0[r8]
ram:000af714  ld.bu 0x0[r9],r10
ram:000af718  ld.bu 0x0[r9],r10
ram:000af71c  movea 0x1d,r0,r10
ram:000af720  movea 0x1f,r0,r15
ram:000af724  mov 0x5,r17
ram:000af726  st.b r10,0x0[r6]
ram:000af72a  ld.bu 0x0[r9],r10
ram:000af72e  ld.bu 0x0[r9],r10
ram:000af732  st.b r17,0x0[r6]
ram:000af736  ld.bu 0x0[r9],r10
ram:000af73a  ld.bu 0x0[r9],r10
ram:000af73e  st.b r15,0x0[r16]
ram:000af742  ld.bu 0x0[r9],r10
ram:000af746  ld.bu 0x0[r9],r10
ram:000af74a  st.b r17,0x0[r14]
ram:000af74e  ld.bu 0x0[r9],r10
ram:000af752  ld.bu 0x0[r9],r10
ram:000af756  st.b r0,0x0[r8]
ram:000af75a  ld.bu 0x0[r9],r10
ram:000af75e  ld.bu 0x0[r9],r10
ram:000af762  st.b r0,0x0[r8]
ram:000af766  ld.bu 0x0[r9],r10
ram:000af76a  ld.bu 0x0[r9],r10
ram:000af76e  st.b r0,0x0[r8]
ram:000af772  ld.bu 0x0[r9],r10
ram:000af776  ld.bu 0x0[r9],r10
ram:000af77a  st.b r0,0x0[r8]
ram:000af77e  ld.bu 0x0[r9],r10
ram:000af782  ld.bu 0x0[r9],r10
ram:000af786  st.b r0,0x0[r8]
ram:000af78a  ld.bu 0x0[r9],r10
ram:000af78e  ld.bu 0x0[r9],r10
ram:000af792  st.b r0,0x0[r8]
ram:000af796  ld.bu 0x0[r9],r10
ram:000af79a  ld.bu 0x0[r9],r10
ram:000af79e  st.b r0,0x0[r8]
ram:000af7a2  ld.bu 0x0[r9],r10
ram:000af7a6  ld.bu 0x0[r9],r10
ram:000af7aa  st.b r0,0x0[r8]
ram:000af7ae  ld.bu 0x0[r9],r10
ram:000af7b2  ld.bu 0x0[r9],r10
ram:000af7b6  st.b r0,0x0[r8]
ram:000af7ba  ld.bu 0x0[r9],r10
ram:000af7be  ld.bu 0x0[r9],r10
ram:000af7c2  st.b r0,0x0[r8]
ram:000af7c6  ld.bu 0x0[r9],r10
ram:000af7ca  ld.bu 0x0[r9],r10
ram:000af7ce  st.b r0,0x0[r8]
ram:000af7d2  ld.bu 0x0[r9],r10
ram:000af7d6  ld.bu 0x0[r9],r10
ram:000af7da  LAB_ram_000af7da: add 0x1,r7
ram:000af7dc  zxb r7
ram:000af7de  cmp 0x9,r7
ram:000af7e0  bnc 0x000af7e6
ram:000af7e2  jr 0x000af60a
ram:000af7e6  LAB_ram_000af7e6: ld.w 0x18[sp],r23
ram:000af7ea  ld.w 0x0[sp],r29
ram:000af7ee  ld.w 0x4[sp],r28
ram:000af7f2  ld.w 0x8[sp],r27
ram:000af7f6  ld.w 0xc[sp],r26
ram:000af7fa  ld.w 0x10[sp],r25
ram:000af7fe  ld.w 0x14[sp],r24
ram:000af802  ld.w 0x1c[sp],r22
ram:000af806  ld.w 0x20[sp],r21
ram:000af80a  mov 0x0,r10
ram:000af80c  addi 0x24,sp,sp
ram:000af810  jmp [lp]
*/
