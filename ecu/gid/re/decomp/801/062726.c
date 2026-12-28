// FUN_ram_00062726 @ ram:00062726  (782 bytes)

void FUN_ram_00062726(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  uint uVar9;
  byte *local_38;
  byte *pbStack_34;
  byte *pbStack_30;
  byte *pbStack_2c;
  byte *pbStack_28;
  byte *pbStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
  local_38 = (byte *)(param_2 + 0x10);
  uVar9 = (uint)*(ushort *)(param_2 + 6);
  uVar1 = *(ushort *)(param_2 + 10);
  if ((*(ushort *)(param_2 + 8) != 0) && (uVar9 != 0)) {
    iVar5 = *(ushort *)(param_2 + 8) - 1;
    uVar6 = ((int)((uVar9 - 1) + ((uint)((int)(uVar9 - 1) >> 0x1f) >> 0x1d)) >> 3) + 1U & 0xff;
    *(short *)(param_2 + 0xc) = (short)uVar6;
    pbStack_34 = local_38 + uVar6;
    pbStack_2c = local_38 + uVar6 * 3;
    pbStack_30 = local_38 + uVar6 * 2;
    pbStack_28 = local_38 + uVar6 * 4;
    pbStack_24 = local_38 + uVar6 * 5;
    iVar7 = uVar6 * 7;
    pbStack_20 = local_38 + uVar6 * 6;
    uVar4 = 0;
    bVar8 = false;
    uVar6 = 0;
    pbStack_1c = local_38;
    while ((pbStack_1c = pbStack_1c + iVar7,
           uVar6 < (((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1d)) >> 3) + 1U & 0xff) && (!bVar8)))
    {
      for (uVar2 = 0; uVar2 < uVar9; uVar2 = uVar2 + 1 & 0xffff) {
        if (uVar4 == uVar1) {
          bVar8 = true;
          break;
        }
        uVar3 = uVar2 & 7;
        if (uVar3 == 0) {
          *local_38 = 0;
          *pbStack_34 = 0;
          *pbStack_30 = 0;
          *pbStack_2c = 0;
          *pbStack_28 = 0;
          *pbStack_24 = 0;
          *pbStack_20 = 0;
          *pbStack_1c = 0;
        }
        *local_38 = *local_38 | (byte)((int)(((int)*(char *)(uVar4 + param_3) & 1U) << 7) >> uVar3);
        *pbStack_34 = *pbStack_34 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 2U) << 6) >> uVar3);
        *pbStack_30 = *pbStack_30 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 4U) << 5) >> uVar3);
        *pbStack_2c = *pbStack_2c |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 8U) << 4) >> uVar3);
        *pbStack_28 = *pbStack_28 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 0x10U) << 3) >> uVar3);
        *pbStack_24 = *pbStack_24 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 0x20U) << 2) >> uVar3);
        *pbStack_20 = *pbStack_20 |
                      (byte)((int)(((int)*(char *)(uVar4 + param_3) & 0x40U) << 1) >> uVar3);
        *pbStack_1c = *pbStack_1c | (byte)((int)((int)*(char *)(uVar4 + param_3) & 0x80U) >> uVar3);
        if ((uVar3 == 7) || (uVar2 == uVar9 - 1)) {
          local_38 = local_38 + 1;
          pbStack_34 = pbStack_34 + 1;
          pbStack_30 = pbStack_30 + 1;
          pbStack_2c = pbStack_2c + 1;
          pbStack_28 = pbStack_28 + 1;
          pbStack_24 = pbStack_24 + 1;
          pbStack_20 = pbStack_20 + 1;
          pbStack_1c = pbStack_1c + 1;
        }
        uVar4 = uVar4 + 1 & 0xffff;
      }
      local_38 = local_38 + iVar7;
      pbStack_34 = pbStack_34 + iVar7;
      pbStack_28 = pbStack_28 + iVar7;
      pbStack_30 = pbStack_30 + iVar7;
      pbStack_24 = pbStack_24 + iVar7;
      pbStack_2c = pbStack_2c + iVar7;
      pbStack_20 = pbStack_20 + iVar7;
      uVar6 = uVar6 + 1 & 0xffff;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062726  addi -0x38,sp,sp
ram:0006272a  st.w r29,0x20[sp]
ram:0006272e  mov r8,r29
ram:00062730  st.w r24,0x34[sp]
ram:00062734  st.w r25,0x30[sp]
ram:00062738  st.w r26,0x2c[sp]
ram:0006273c  st.w r27,0x28[sp]
ram:00062740  st.w r28,0x24[sp]
ram:00062744  ld.hu 0x8[r7],r12
ram:00062748  movea 0x10,r7,r14
ram:0006274c  ld.hu 0x6[r7],r28
ram:00062750  ld.hu 0xa[r7],r24
ram:00062754  cmp r0,r12
ram:00062756  bne 0x0006275c
ram:00062758  jr 0x00062a16
ram:0006275c  LAB_ram_0006275c: cmp r0,r28
ram:0006275e  bne 0x00062764
ram:00062760  jr 0x00062a16
ram:00062764  LAB_ram_00062764: addi -0x1,r28,r10
ram:00062768  mov r10,r13
ram:0006276a  sar 0x1f,r13
ram:0006276c  shr 0x1d,r13
ram:0006276e  add r13,r10
ram:00062770  sar 0x3,r10
ram:00062772  addi 0x1,r10,r11
ram:00062776  addi -0x1,r12,r10
ram:0006277a  mov r10,r16
ram:0006277c  sar 0x1f,r16
ram:0006277e  shr 0x1d,r16
ram:00062780  add r16,r10
ram:00062782  sar 0x3,r10
ram:00062784  addi 0x1,r10,r27
ram:00062788  zxb r27
ram:0006278a  zxb r11
ram:0006278c  st.h r11,0xc[r7]
ram:00062790  st.w r14,0x0[sp]
ram:00062794  mov r11,r13
ram:00062796  mulhi 0x3,r11,r17
ram:0006279a  add r14,r13
ram:0006279c  st.w r13,0x4[sp]
ram:000627a0  add r14,r17
ram:000627a2  st.w r17,0xc[sp]
ram:000627a6  mov r11,r15
ram:000627a8  shl 0x2,r15
ram:000627aa  mov r11,r12
ram:000627ac  shl 0x1,r12
ram:000627ae  add r14,r12
ram:000627b0  st.w r12,0x8[sp]
ram:000627b4  mulhi 0x5,r11,r12
ram:000627b8  add r14,r15
ram:000627ba  st.w r15,0x10[sp]
ram:000627be  mulhi 0x6,r11,r10
ram:000627c2  add r14,r12
ram:000627c4  st.w r12,0x14[sp]
ram:000627c8  mulhi 0x7,r11,r25
ram:000627cc  add r14,r10
ram:000627ce  st.w r10,0x18[sp]
ram:000627d2  mov r25,r16
ram:000627d4  add r14,r16
ram:000627d6  st.w r16,0x1c[sp]
ram:000627da  mov 0x0,r9
ram:000627dc  mov 0x0,r26
ram:000627de  mov 0x0,r6
ram:000627e0  jr 0x00062a0a
ram:000627e4  LAB_ram_000627e4: mov r26,r7
ram:000627e6  jr 0x000629aa
ram:000627ea  LAB_ram_000627ea: cmp r24,r9
ram:000627ec  bne 0x000627f4
ram:000627ee  mov 0x1,r26
ram:000627f0  jr 0x000629b2
ram:000627f4  LAB_ram_000627f4: andi 0x7,r7,r8
ram:000627f8  bne 0x0006283a
ram:000627fa  ld.w 0x0[sp],r16
ram:000627fe  st.b r8,0x0[r16]
ram:00062802  ld.w 0x4[sp],r15
ram:00062806  st.b r0,0x0[r15]
ram:0006280a  ld.w 0x8[sp],r14
ram:0006280e  st.b r0,0x0[r14]
ram:00062812  ld.w 0xc[sp],r13
ram:00062816  st.b r0,0x0[r13]
ram:0006281a  ld.w 0x10[sp],r12
ram:0006281e  st.b r0,0x0[r12]
ram:00062822  ld.w 0x14[sp],r11
ram:00062826  st.b r0,0x0[r11]
ram:0006282a  ld.w 0x18[sp],r10
ram:0006282e  st.b r0,0x0[r10]
ram:00062832  ld.w 0x1c[sp],r17
ram:00062836  st.b r0,0x0[r17]
ram:0006283a  LAB_ram_0006283a: mov r9,r16
ram:0006283c  add r29,r16
ram:0006283e  ld.b 0x0[r16],r15
ram:00062842  andi 0x1,r15,r10
ram:00062846  ld.w 0x0[sp],r15
ram:0006284a  shl 0x7,r10
ram:0006284c  zxb r10
ram:0006284e  mov r9,r13
ram:00062850  ld.bu 0x0[r15],r14
ram:00062854  sar r8,r10
ram:00062858  add r29,r13
ram:0006285a  or r10,r14
ram:0006285c  st.b r14,0x0[r15]
ram:00062860  ld.b 0x0[r13],r12
ram:00062864  andi 0x2,r12,r15
ram:00062868  ld.w 0x4[sp],r12
ram:0006286c  mov r9,r10
ram:0006286e  add r29,r10
ram:00062870  ld.bu 0x0[r12],r11
ram:00062874  shl 0x6,r15
ram:00062876  zxb r15
ram:00062878  sar r8,r15
ram:0006287c  or r15,r11
ram:0006287e  st.b r11,0x0[r12]
ram:00062882  ld.b 0x0[r10],r17
ram:00062886  andi 0x4,r17,r12
ram:0006288a  ld.w 0x8[sp],r17
ram:0006288e  shl 0x5,r12
ram:00062890  zxb r12
ram:00062892  mov r9,r15
ram:00062894  ld.bu 0x0[r17],r16
ram:00062898  sar r8,r12
ram:0006289c  add r29,r15
ram:0006289e  or r12,r16
ram:000628a0  st.b r16,0x0[r17]
ram:000628a4  ld.b 0x0[r15],r14
ram:000628a8  andi 0x8,r14,r17
ram:000628ac  ld.w 0xc[sp],r14
ram:000628b0  shl 0x4,r17
ram:000628b2  zxb r17
ram:000628b4  mov r9,r12
ram:000628b6  ld.bu 0x0[r14],r13
ram:000628ba  sar r8,r17
ram:000628be  add r29,r12
ram:000628c0  or r17,r13
ram:000628c2  st.b r13,0x0[r14]
ram:000628c6  ld.b 0x0[r12],r11
ram:000628ca  andi 0x10,r11,r14
ram:000628ce  ld.w 0x10[sp],r11
ram:000628d2  shl 0x3,r14
ram:000628d4  zxb r14
ram:000628d6  ld.bu 0x0[r11],r10
ram:000628da  mov r9,r17
ram:000628dc  add r29,r17
ram:000628de  sar r8,r14
ram:000628e2  or r14,r10
ram:000628e4  st.b r10,0x0[r11]
ram:000628e8  ld.b 0x0[r17],r16
ram:000628ec  andi 0x20,r16,r11
ram:000628f0  ld.w 0x14[sp],r16
ram:000628f4  shl 0x2,r11
ram:000628f6  zxb r11
ram:000628f8  mov r9,r14
ram:000628fa  ld.bu 0x0[r16],r15
ram:000628fe  sar r8,r11
ram:00062902  add r29,r14
ram:00062904  or r11,r15
ram:00062906  st.b r15,0x0[r16]
ram:0006290a  ld.b 0x0[r14],r13
ram:0006290e  andi 0x40,r13,r16
ram:00062912  ld.w 0x18[sp],r13
ram:00062916  shl 0x1,r16
ram:00062918  zxb r16
ram:0006291a  mov r9,r11
ram:0006291c  ld.bu 0x0[r13],r12
ram:00062920  sar r8,r16
ram:00062924  add r29,r11
ram:00062926  or r16,r12
ram:00062928  st.b r12,0x0[r13]
ram:0006292c  ld.w 0x1c[sp],r13
ram:00062930  ld.b 0x0[r11],r10
ram:00062934  ld.bu 0x0[r13],r12
ram:00062938  andi 0x80,r10,r17
ram:0006293c  sar r8,r17
ram:00062940  or r17,r12
ram:00062942  st.b r12,0x0[r13]
ram:00062946  cmp 0x7,r8
ram:00062948  be 0x00062952
ram:0006294a  addi -0x1,r28,r16
ram:0006294e  cmp r16,r7
ram:00062950  bne 0x000629a2
ram:00062952  LAB_ram_00062952: ld.w 0x0[sp],r15
ram:00062956  ld.w 0x4[sp],r14
ram:0006295a  ld.w 0x8[sp],r13
ram:0006295e  ld.w 0xc[sp],r12
ram:00062962  add 0x1,r15
ram:00062964  st.w r15,0x0[sp]
ram:00062968  add 0x1,r14
ram:0006296a  st.w r14,0x4[sp]
ram:0006296e  add 0x1,r13
ram:00062970  ld.w 0x10[sp],r11
ram:00062974  st.w r13,0x8[sp]
ram:00062978  add 0x1,r12
ram:0006297a  ld.w 0x14[sp],r10
ram:0006297e  st.w r12,0xc[sp]
ram:00062982  add 0x1,r11
ram:00062984  ld.w 0x18[sp],r17
ram:00062988  st.w r11,0x10[sp]
ram:0006298c  add 0x1,r10
ram:0006298e  ld.w 0x1c[sp],r16
ram:00062992  st.w r10,0x14[sp]
ram:00062996  add 0x1,r17
ram:00062998  st.w r17,0x18[sp]
ram:0006299c  add 0x1,r16
ram:0006299e  st.w r16,0x1c[sp]
ram:000629a2  LAB_ram_000629a2: add 0x1,r9
ram:000629a4  zxh r9
ram:000629a6  add 0x1,r7
ram:000629a8  zxh r7
ram:000629aa  LAB_ram_000629aa: cmp r28,r7
ram:000629ac  bnc 0x000629b2
ram:000629ae  jr 0x000627ea
ram:000629b2  LAB_ram_000629b2: ld.w 0x0[sp],r12
ram:000629b6  ld.w 0x4[sp],r10
ram:000629ba  mov r25,r15
ram:000629bc  zxh r15
ram:000629be  add r15,r12
ram:000629c0  st.w r12,0x0[sp]
ram:000629c4  ld.w 0x10[sp],r12
ram:000629c8  add r15,r10
ram:000629ca  st.w r10,0x4[sp]
ram:000629ce  ld.w 0x8[sp],r16
ram:000629d2  ld.w 0x14[sp],r10
ram:000629d6  add r15,r12
ram:000629d8  st.w r12,0x10[sp]
ram:000629dc  add r15,r16
ram:000629de  st.w r16,0x8[sp]
ram:000629e2  ld.w 0xc[sp],r14
ram:000629e6  ld.w 0x18[sp],r16
ram:000629ea  add r15,r10
ram:000629ec  st.w r10,0x14[sp]
ram:000629f0  add r15,r14
ram:000629f2  st.w r14,0xc[sp]
ram:000629f6  ld.w 0x1c[sp],r14
ram:000629fa  add r15,r16
ram:000629fc  st.w r16,0x18[sp]
ram:00062a00  add 0x1,r6
ram:00062a02  add r15,r14
ram:00062a04  st.w r14,0x1c[sp]
ram:00062a08  zxh r6
ram:00062a0a  LAB_ram_00062a0a: cmp r27,r6
ram:00062a0c  bnc 0x00062a16
ram:00062a0e  cmp r0,r26
ram:00062a10  bne 0x00062a16
ram:00062a12  jr 0x000627e4
ram:00062a16  LAB_ram_00062a16: ld.w 0x34[sp],r24
ram:00062a1a  ld.w 0x30[sp],r25
ram:00062a1e  ld.w 0x2c[sp],r26
ram:00062a22  ld.w 0x28[sp],r27
ram:00062a26  ld.w 0x24[sp],r28
ram:00062a2a  ld.w 0x20[sp],r29
ram:00062a2e  addi 0x38,sp,sp
ram:00062a32  jmp [lp]
*/
