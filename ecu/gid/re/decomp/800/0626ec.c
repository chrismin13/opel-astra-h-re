// FUN_ram_000626ec @ ram:000626ec  (782 bytes)

void FUN_ram_000626ec(undefined4 param_1,int param_2,int param_3)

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
ram:000626ec  addi -0x38,sp,sp
ram:000626f0  st.w r29,0x20[sp]
ram:000626f4  mov r8,r29
ram:000626f6  st.w r24,0x34[sp]
ram:000626fa  st.w r25,0x30[sp]
ram:000626fe  st.w r26,0x2c[sp]
ram:00062702  st.w r27,0x28[sp]
ram:00062706  st.w r28,0x24[sp]
ram:0006270a  ld.hu 0x8[r7],r12
ram:0006270e  movea 0x10,r7,r14
ram:00062712  ld.hu 0x6[r7],r28
ram:00062716  ld.hu 0xa[r7],r24
ram:0006271a  cmp r0,r12
ram:0006271c  bne 0x00062722
ram:0006271e  jr 0x000629dc
ram:00062722  LAB_ram_00062722: cmp r0,r28
ram:00062724  bne 0x0006272a
ram:00062726  jr 0x000629dc
ram:0006272a  LAB_ram_0006272a: addi -0x1,r28,r10
ram:0006272e  mov r10,r13
ram:00062730  sar 0x1f,r13
ram:00062732  shr 0x1d,r13
ram:00062734  add r13,r10
ram:00062736  sar 0x3,r10
ram:00062738  addi 0x1,r10,r11
ram:0006273c  addi -0x1,r12,r10
ram:00062740  mov r10,r16
ram:00062742  sar 0x1f,r16
ram:00062744  shr 0x1d,r16
ram:00062746  add r16,r10
ram:00062748  sar 0x3,r10
ram:0006274a  addi 0x1,r10,r27
ram:0006274e  zxb r27
ram:00062750  zxb r11
ram:00062752  st.h r11,0xc[r7]
ram:00062756  st.w r14,0x0[sp]
ram:0006275a  mov r11,r13
ram:0006275c  mulhi 0x3,r11,r17
ram:00062760  add r14,r13
ram:00062762  st.w r13,0x4[sp]
ram:00062766  add r14,r17
ram:00062768  st.w r17,0xc[sp]
ram:0006276c  mov r11,r15
ram:0006276e  shl 0x2,r15
ram:00062770  mov r11,r12
ram:00062772  shl 0x1,r12
ram:00062774  add r14,r12
ram:00062776  st.w r12,0x8[sp]
ram:0006277a  mulhi 0x5,r11,r12
ram:0006277e  add r14,r15
ram:00062780  st.w r15,0x10[sp]
ram:00062784  mulhi 0x6,r11,r10
ram:00062788  add r14,r12
ram:0006278a  st.w r12,0x14[sp]
ram:0006278e  mulhi 0x7,r11,r25
ram:00062792  add r14,r10
ram:00062794  st.w r10,0x18[sp]
ram:00062798  mov r25,r16
ram:0006279a  add r14,r16
ram:0006279c  st.w r16,0x1c[sp]
ram:000627a0  mov 0x0,r9
ram:000627a2  mov 0x0,r26
ram:000627a4  mov 0x0,r6
ram:000627a6  jr 0x000629d0
ram:000627aa  LAB_ram_000627aa: mov r26,r7
ram:000627ac  jr 0x00062970
ram:000627b0  LAB_ram_000627b0: cmp r24,r9
ram:000627b2  bne 0x000627ba
ram:000627b4  mov 0x1,r26
ram:000627b6  jr 0x00062978
ram:000627ba  LAB_ram_000627ba: andi 0x7,r7,r8
ram:000627be  bne 0x00062800
ram:000627c0  ld.w 0x0[sp],r16
ram:000627c4  st.b r8,0x0[r16]
ram:000627c8  ld.w 0x4[sp],r15
ram:000627cc  st.b r0,0x0[r15]
ram:000627d0  ld.w 0x8[sp],r14
ram:000627d4  st.b r0,0x0[r14]
ram:000627d8  ld.w 0xc[sp],r13
ram:000627dc  st.b r0,0x0[r13]
ram:000627e0  ld.w 0x10[sp],r12
ram:000627e4  st.b r0,0x0[r12]
ram:000627e8  ld.w 0x14[sp],r11
ram:000627ec  st.b r0,0x0[r11]
ram:000627f0  ld.w 0x18[sp],r10
ram:000627f4  st.b r0,0x0[r10]
ram:000627f8  ld.w 0x1c[sp],r17
ram:000627fc  st.b r0,0x0[r17]
ram:00062800  LAB_ram_00062800: mov r9,r16
ram:00062802  add r29,r16
ram:00062804  ld.b 0x0[r16],r15
ram:00062808  andi 0x1,r15,r10
ram:0006280c  ld.w 0x0[sp],r15
ram:00062810  shl 0x7,r10
ram:00062812  zxb r10
ram:00062814  mov r9,r13
ram:00062816  ld.bu 0x0[r15],r14
ram:0006281a  sar r8,r10
ram:0006281e  add r29,r13
ram:00062820  or r10,r14
ram:00062822  st.b r14,0x0[r15]
ram:00062826  ld.b 0x0[r13],r12
ram:0006282a  andi 0x2,r12,r15
ram:0006282e  ld.w 0x4[sp],r12
ram:00062832  mov r9,r10
ram:00062834  add r29,r10
ram:00062836  ld.bu 0x0[r12],r11
ram:0006283a  shl 0x6,r15
ram:0006283c  zxb r15
ram:0006283e  sar r8,r15
ram:00062842  or r15,r11
ram:00062844  st.b r11,0x0[r12]
ram:00062848  ld.b 0x0[r10],r17
ram:0006284c  andi 0x4,r17,r12
ram:00062850  ld.w 0x8[sp],r17
ram:00062854  shl 0x5,r12
ram:00062856  zxb r12
ram:00062858  mov r9,r15
ram:0006285a  ld.bu 0x0[r17],r16
ram:0006285e  sar r8,r12
ram:00062862  add r29,r15
ram:00062864  or r12,r16
ram:00062866  st.b r16,0x0[r17]
ram:0006286a  ld.b 0x0[r15],r14
ram:0006286e  andi 0x8,r14,r17
ram:00062872  ld.w 0xc[sp],r14
ram:00062876  shl 0x4,r17
ram:00062878  zxb r17
ram:0006287a  mov r9,r12
ram:0006287c  ld.bu 0x0[r14],r13
ram:00062880  sar r8,r17
ram:00062884  add r29,r12
ram:00062886  or r17,r13
ram:00062888  st.b r13,0x0[r14]
ram:0006288c  ld.b 0x0[r12],r11
ram:00062890  andi 0x10,r11,r14
ram:00062894  ld.w 0x10[sp],r11
ram:00062898  shl 0x3,r14
ram:0006289a  zxb r14
ram:0006289c  ld.bu 0x0[r11],r10
ram:000628a0  mov r9,r17
ram:000628a2  add r29,r17
ram:000628a4  sar r8,r14
ram:000628a8  or r14,r10
ram:000628aa  st.b r10,0x0[r11]
ram:000628ae  ld.b 0x0[r17],r16
ram:000628b2  andi 0x20,r16,r11
ram:000628b6  ld.w 0x14[sp],r16
ram:000628ba  shl 0x2,r11
ram:000628bc  zxb r11
ram:000628be  mov r9,r14
ram:000628c0  ld.bu 0x0[r16],r15
ram:000628c4  sar r8,r11
ram:000628c8  add r29,r14
ram:000628ca  or r11,r15
ram:000628cc  st.b r15,0x0[r16]
ram:000628d0  ld.b 0x0[r14],r13
ram:000628d4  andi 0x40,r13,r16
ram:000628d8  ld.w 0x18[sp],r13
ram:000628dc  shl 0x1,r16
ram:000628de  zxb r16
ram:000628e0  mov r9,r11
ram:000628e2  ld.bu 0x0[r13],r12
ram:000628e6  sar r8,r16
ram:000628ea  add r29,r11
ram:000628ec  or r16,r12
ram:000628ee  st.b r12,0x0[r13]
ram:000628f2  ld.w 0x1c[sp],r13
ram:000628f6  ld.b 0x0[r11],r10
ram:000628fa  ld.bu 0x0[r13],r12
ram:000628fe  andi 0x80,r10,r17
ram:00062902  sar r8,r17
ram:00062906  or r17,r12
ram:00062908  st.b r12,0x0[r13]
ram:0006290c  cmp 0x7,r8
ram:0006290e  be 0x00062918
ram:00062910  addi -0x1,r28,r16
ram:00062914  cmp r16,r7
ram:00062916  bne 0x00062968
ram:00062918  LAB_ram_00062918: ld.w 0x0[sp],r15
ram:0006291c  ld.w 0x4[sp],r14
ram:00062920  ld.w 0x8[sp],r13
ram:00062924  ld.w 0xc[sp],r12
ram:00062928  add 0x1,r15
ram:0006292a  st.w r15,0x0[sp]
ram:0006292e  add 0x1,r14
ram:00062930  st.w r14,0x4[sp]
ram:00062934  add 0x1,r13
ram:00062936  ld.w 0x10[sp],r11
ram:0006293a  st.w r13,0x8[sp]
ram:0006293e  add 0x1,r12
ram:00062940  ld.w 0x14[sp],r10
ram:00062944  st.w r12,0xc[sp]
ram:00062948  add 0x1,r11
ram:0006294a  ld.w 0x18[sp],r17
ram:0006294e  st.w r11,0x10[sp]
ram:00062952  add 0x1,r10
ram:00062954  ld.w 0x1c[sp],r16
ram:00062958  st.w r10,0x14[sp]
ram:0006295c  add 0x1,r17
ram:0006295e  st.w r17,0x18[sp]
ram:00062962  add 0x1,r16
ram:00062964  st.w r16,0x1c[sp]
ram:00062968  LAB_ram_00062968: add 0x1,r9
ram:0006296a  zxh r9
ram:0006296c  add 0x1,r7
ram:0006296e  zxh r7
ram:00062970  LAB_ram_00062970: cmp r28,r7
ram:00062972  bnc 0x00062978
ram:00062974  jr 0x000627b0
ram:00062978  LAB_ram_00062978: ld.w 0x0[sp],r12
ram:0006297c  ld.w 0x4[sp],r10
ram:00062980  mov r25,r15
ram:00062982  zxh r15
ram:00062984  add r15,r12
ram:00062986  st.w r12,0x0[sp]
ram:0006298a  ld.w 0x10[sp],r12
ram:0006298e  add r15,r10
ram:00062990  st.w r10,0x4[sp]
ram:00062994  ld.w 0x8[sp],r16
ram:00062998  ld.w 0x14[sp],r10
ram:0006299c  add r15,r12
ram:0006299e  st.w r12,0x10[sp]
ram:000629a2  add r15,r16
ram:000629a4  st.w r16,0x8[sp]
ram:000629a8  ld.w 0xc[sp],r14
ram:000629ac  ld.w 0x18[sp],r16
ram:000629b0  add r15,r10
ram:000629b2  st.w r10,0x14[sp]
ram:000629b6  add r15,r14
ram:000629b8  st.w r14,0xc[sp]
ram:000629bc  ld.w 0x1c[sp],r14
ram:000629c0  add r15,r16
ram:000629c2  st.w r16,0x18[sp]
ram:000629c6  add 0x1,r6
ram:000629c8  add r15,r14
ram:000629ca  st.w r14,0x1c[sp]
ram:000629ce  zxh r6
ram:000629d0  LAB_ram_000629d0: cmp r27,r6
ram:000629d2  bnc 0x000629dc
ram:000629d4  cmp r0,r26
ram:000629d6  bne 0x000629dc
ram:000629d8  jr 0x000627aa
ram:000629dc  LAB_ram_000629dc: ld.w 0x34[sp],r24
ram:000629e0  ld.w 0x30[sp],r25
ram:000629e4  ld.w 0x2c[sp],r26
ram:000629e8  ld.w 0x28[sp],r27
ram:000629ec  ld.w 0x24[sp],r28
ram:000629f0  ld.w 0x20[sp],r29
ram:000629f4  addi 0x38,sp,sp
ram:000629f8  jmp [lp]
*/
