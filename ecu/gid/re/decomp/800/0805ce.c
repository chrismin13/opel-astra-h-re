// CRange_build_dpid @ ram:000805ce  (970 bytes)

/* DPID 11 / 12 content */

void CRange_build_dpid(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::DpidRequest()+++\n");
  iVar8 = FUN_ram_00070ef2(param_1);
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0x11) {
      uVar1 = FUN_ram_0007bc70(param_1 + 0x474);
      *param_3 = uVar1;
      uVar9 = CRange_calc_tank_content(param_1);
      uVar9 = FUN_ram_000bf444(uVar9,0x47435000);
      uVar1 = FUN_ram_000bebee(uVar9);
      param_3[1] = uVar1;
      uVar9 = FUN_ram_000bf444(*(undefined4 *)(param_1 + 0x480),0x47435000);
      uVar12 = FUN_ram_000be8c8(uVar9);
      uVar12 = FUN_ram_000beec2(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = FUN_ram_000beb38((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar9 = FUN_ram_000bf444(*(undefined4 *)(param_1 + 0x47c),0x47435000);
      uVar12 = FUN_ram_000be8c8(uVar9);
      uVar12 = FUN_ram_000beec2(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = FUN_ram_000beb38((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[4] = (char)(uVar10 & 0xffff);
      param_3[5] = (char)((uVar10 & 0xffff) >> 8);
    }
    else if (param_2 == 0x12) {
      uVar12 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x518));
      uVar12 = FUN_ram_000beec2((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = FUN_ram_000beb38((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      *param_3 = (char)(uVar10 & 0xffff);
      param_3[1] = (char)((uVar10 & 0xffff) >> 8);
      uVar12 = FUN_ram_000be8c8(*(undefined4 *)(param_1 + 0x514));
      uVar12 = FUN_ram_000beec2((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = FUN_ram_000beb38((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar11 = 0;
      if (*(int *)(param_1 + 0x30) == 2) {
        if ((iVar8 == 0) || (iVar8 == 1)) {
          uVar11 = *(undefined2 *)(param_1 + 0x70);
        }
        else {
          uVar11 = (undefined2)((uint)(*(int *)(param_1 + 0x70) * 1000) / 0x649);
        }
      }
      param_3[4] = (char)uVar11;
      param_3[5] = (char)((ushort)uVar11 >> 8);
      iVar8 = FUN_ram_0007bc04(param_1 + 0x474);
      if (iVar8 == 0) {
        bVar2 = 0;
      }
      else {
        bVar2 = 0x80;
      }
      if (*(int *)(param_1 + 0x54c) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = 0x20;
      }
      iVar8 = FUN_ram_00070eca(param_1);
      if (iVar8 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0x10;
      }
      if (*(char *)(param_1 + 0x4b0) == '\0') {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if (*(char *)(param_1 + 0x540) == '\0') {
        bVar6 = 0;
      }
      else {
        bVar6 = 4;
      }
      if (*(int *)(param_1 + 0x544) == 2) {
        bVar7 = 2;
      }
      else {
        bVar7 = 0;
      }
      param_3[6] = bVar2 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 | *(int *)(param_1 + 0x544) != 0;
    }
    else {
      FUN_ram_0002ed1a(0xf,2);
      log_printf("CRange: Unknown DPID id!\n");
    }
  }
  FUN_ram_0002ed1a(0xf,0x20);
  log_printf("CRange::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:000805ce  addi -0x1c,sp,sp
ram:000805d2  st.w lp,0x18[sp]
ram:000805d6  st.w r24,0x14[sp]
ram:000805da  st.w r25,0x10[sp]
ram:000805de  st.w r26,0xc[sp]
ram:000805e2  st.w r27,0x8[sp]
ram:000805e6  st.w r28,0x4[sp]
ram:000805ea  st.w r29,0x0[sp]
ram:000805ee  mov r6,r27
ram:000805f0  mov r7,r24
ram:000805f2  mov r8,r26
ram:000805f4  mov 0xf,r6
ram:000805f6  movea 0x20,r0,r7
ram:000805fa  jarl 0x0002ed1a,lp
ram:000805fe  mov 0xd5f24,r6
ram:00080604  jarl 0x0002ed62,lp
ram:00080608  mov 0x0,r28
ram:0008060a  mov 0x0,r29
ram:0008060c  mov r27,r6
ram:0008060e  jarl 0x00070ef2,lp
ram:00080612  mov r10,r25
ram:00080614  cmp r0,r26
ram:00080616  bne 0x0008061c
ram:00080618  jr 0x00080962
ram:0008061c  LAB_ram_0008061c: mov r24,r10
ram:0008061e  movea 0x11,r0,r17
ram:00080622  cmp r17,r10
ram:00080624  be 0x00080636
ram:00080626  movea 0x12,r0,r17
ram:0008062a  cmp r17,r10
ram:0008062c  bne 0x00080632
ram:0008062e  jr 0x00080768
ram:00080632  LAB_ram_00080632: jr 0x00080950
ram:00080636  LAB_ram_00080636: mov r29,r12
ram:00080638  add 0x1,r29
ram:0008063a  zxb r29
ram:0008063c  mov r12,r28
ram:0008063e  add r26,r28
ram:00080640  movea 0x474,r27,r6
ram:00080644  jarl 0x0007bc70,lp
ram:00080648  mov r10,r12
ram:0008064a  st.b r12,0x0[r28]
ram:0008064e  mov r29,r12
ram:00080650  add 0x1,r29
ram:00080652  zxb r29
ram:00080654  mov r12,r28
ram:00080656  add r26,r28
ram:00080658  mov r27,r6
ram:0008065a  jarl 0x00081daa,lp
ram:0008065e  mov r10,r12
ram:00080660  mov 0x47435000,r13
ram:00080666  mov r13,r7
ram:00080668  mov r12,r6
ram:0008066a  jarl 0x000bf444,lp
ram:0008066e  mov r10,r12
ram:00080670  mov r12,r6
ram:00080672  jarl 0x000bebee,lp
ram:00080676  mov r10,r12
ram:00080678  zxb r12
ram:0008067a  st.b r12,0x0[r28]
ram:0008067e  ld.w 0x480[r27],r12
ram:00080682  mov 0x47435000,r13
ram:00080688  mov r13,r7
ram:0008068a  mov r12,r6
ram:0008068c  jarl 0x000bf444,lp
ram:00080690  mov r10,r12
ram:00080692  mov r12,r6
ram:00080694  jarl 0x000be8c8,lp
ram:00080698  mov r10,r14
ram:0008069a  mov r11,r15
ram:0008069c  mov 0x406f4000,r13
ram:000806a2  mov 0x0,r12
ram:000806a4  mov r14,r8
ram:000806a6  mov r15,r9
ram:000806a8  mov r12,r6
ram:000806aa  mov r13,r7
ram:000806ac  jarl 0x000beec2,lp
ram:000806b0  mov r10,r12
ram:000806b2  mov r11,r13
ram:000806b4  mov r12,r6
ram:000806b6  mov r13,r7
ram:000806b8  jarl 0x000beb38,lp
ram:000806bc  mov r10,r12
ram:000806be  zxh r12
ram:000806c0  mov r12,r28
ram:000806c2  mov r29,r12
ram:000806c4  add 0x1,r29
ram:000806c6  zxb r29
ram:000806c8  mov r12,r16
ram:000806ca  add r26,r16
ram:000806cc  mov r28,r15
ram:000806ce  andi 0xff,r15,r14
ram:000806d2  mov r14,r13
ram:000806d4  zxb r13
ram:000806d6  st.b r13,0x0[r16]
ram:000806da  mov r29,r12
ram:000806dc  add 0x1,r29
ram:000806de  zxb r29
ram:000806e0  add r26,r12
ram:000806e2  mov r28,r11
ram:000806e4  mov r11,r10
ram:000806e6  sar 0x8,r10
ram:000806e8  andi 0xff,r10,r16
ram:000806ec  mov r16,r15
ram:000806ee  zxb r15
ram:000806f0  st.b r15,0x0[r12]
ram:000806f4  ld.w 0x47c[r27],r12
ram:000806f8  mov 0x47435000,r13
ram:000806fe  mov r13,r7
ram:00080700  mov r12,r6
ram:00080702  jarl 0x000bf444,lp
ram:00080706  mov r10,r12
ram:00080708  mov r12,r6
ram:0008070a  jarl 0x000be8c8,lp
ram:0008070e  mov r10,r14
ram:00080710  mov r11,r15
ram:00080712  mov 0x406f4000,r13
ram:00080718  mov 0x0,r12
ram:0008071a  mov r14,r8
ram:0008071c  mov r15,r9
ram:0008071e  mov r12,r6
ram:00080720  mov r13,r7
ram:00080722  jarl 0x000beec2,lp
ram:00080726  mov r10,r6
ram:00080728  mov r11,r7
ram:0008072a  jarl 0x000beb38,lp
ram:0008072e  zxh r10
ram:00080730  mov r10,r28
ram:00080732  mov r29,r10
ram:00080734  add 0x1,r29
ram:00080736  zxb r29
ram:00080738  mov r10,r14
ram:0008073a  add r26,r14
ram:0008073c  mov r28,r13
ram:0008073e  andi 0xff,r13,r12
ram:00080742  mov r12,r11
ram:00080744  zxb r11
ram:00080746  st.b r11,0x0[r14]
ram:0008074a  mov r29,r10
ram:0008074c  add 0x1,r29
ram:0008074e  zxb r29
ram:00080750  add r26,r10
ram:00080752  mov r28,r16
ram:00080754  mov r16,r15
ram:00080756  sar 0x8,r15
ram:00080758  andi 0xff,r15,r14
ram:0008075c  mov r14,r13
ram:0008075e  zxb r13
ram:00080760  st.b r13,0x0[r10]
ram:00080764  jr 0x00080962
ram:00080768  LAB_ram_00080768: ld.w 0x518[r27],r6
ram:0008076c  jarl 0x000be8c8,lp
ram:00080770  mov r10,r14
ram:00080772  mov r11,r15
ram:00080774  mov 0x408f4000,r13
ram:0008077a  mov 0x0,r12
ram:0008077c  mov r12,r8
ram:0008077e  mov r13,r9
ram:00080780  mov r14,r6
ram:00080782  mov r15,r7
ram:00080784  jarl 0x000beec2,lp
ram:00080788  mov r10,r12
ram:0008078a  mov r11,r13
ram:0008078c  mov r12,r6
ram:0008078e  mov r13,r7
ram:00080790  jarl 0x000beb38,lp
ram:00080794  mov r10,r12
ram:00080796  zxh r12
ram:00080798  mov r12,r28
ram:0008079a  mov r29,r12
ram:0008079c  add 0x1,r29
ram:0008079e  zxb r29
ram:000807a0  add r26,r12
ram:000807a2  mov r28,r11
ram:000807a4  andi 0xff,r11,r10
ram:000807a8  mov r10,r16
ram:000807aa  zxb r16
ram:000807ac  st.b r16,0x0[r12]
ram:000807b0  mov r29,r12
ram:000807b2  add 0x1,r29
ram:000807b4  zxb r29
ram:000807b6  mov r12,r15
ram:000807b8  add r26,r15
ram:000807ba  mov r28,r14
ram:000807bc  mov r14,r13
ram:000807be  sar 0x8,r13
ram:000807c0  andi 0xff,r13,r12
ram:000807c4  mov r12,r11
ram:000807c6  zxb r11
ram:000807c8  st.b r11,0x0[r15]
ram:000807cc  ld.w 0x514[r27],r6
ram:000807d0  jarl 0x000be8c8,lp
ram:000807d4  mov r10,r14
ram:000807d6  mov r11,r15
ram:000807d8  mov 0x408f4000,r13
ram:000807de  mov 0x0,r12
ram:000807e0  mov r12,r8
ram:000807e2  mov r13,r9
ram:000807e4  mov r14,r6
ram:000807e6  mov r15,r7
ram:000807e8  jarl 0x000beec2,lp
ram:000807ec  mov r10,r6
ram:000807ee  mov r11,r7
ram:000807f0  jarl 0x000beb38,lp
ram:000807f4  zxh r10
ram:000807f6  mov r10,r28
ram:000807f8  mov r29,r10
ram:000807fa  add 0x1,r29
ram:000807fc  zxb r29
ram:000807fe  add r26,r10
ram:00080800  mov r28,r16
ram:00080802  andi 0xff,r16,r15
ram:00080806  mov r15,r14
ram:00080808  zxb r14
ram:0008080a  st.b r14,0x0[r10]
ram:0008080e  mov r29,r10
ram:00080810  add 0x1,r29
ram:00080812  zxb r29
ram:00080814  mov r10,r13
ram:00080816  add r26,r13
ram:00080818  mov r28,r12
ram:0008081a  mov r12,r11
ram:0008081c  sar 0x8,r11
ram:0008081e  andi 0xff,r11,r10
ram:00080822  mov r10,r16
ram:00080824  zxb r16
ram:00080826  st.b r16,0x0[r13]
ram:0008082a  mov 0x0,r28
ram:0008082c  ld.w 0x30[r27],r15
ram:00080830  cmp 0x2,r15
ram:00080832  bne 0x00080864
ram:00080834  cmp r0,r25
ram:00080836  be 0x0008083c
ram:00080838  cmp 0x1,r25
ram:0008083a  bne 0x00080844
ram:0008083c  LAB_ram_0008083c: ld.hu 0x70[r27],r14
ram:00080840  mov r14,r28
ram:00080842  br 0x00080864
ram:00080844  LAB_ram_00080844: ld.w 0x70[r27],r13
ram:00080848  movea 0x3e8,r0,r11
ram:0008084c  mov r11,r12
ram:0008084e  mulu r13,r12,r0
ram:00080852  mov r12,r13
ram:00080854  mov r13,r10
ram:00080856  movea 0x649,r0,r16
ram:0008085a  divu r16,r10,r0
ram:0008085e  mov r10,r15
ram:00080860  zxh r15
ram:00080862  mov r15,r28
ram:00080864  LAB_ram_00080864: mov r29,r10
ram:00080866  add 0x1,r29
ram:00080868  zxb r29
ram:0008086a  mov r10,r14
ram:0008086c  add r26,r14
ram:0008086e  mov r28,r13
ram:00080870  andi 0xff,r13,r12
ram:00080874  mov r12,r11
ram:00080876  zxb r11
ram:00080878  st.b r11,0x0[r14]
ram:0008087c  mov r29,r10
ram:0008087e  add 0x1,r29
ram:00080880  zxb r29
ram:00080882  add r26,r10
ram:00080884  mov r28,r16
ram:00080886  mov r16,r15
ram:00080888  sar 0x8,r15
ram:0008088a  andi 0xff,r15,r14
ram:0008088e  mov r14,r13
ram:00080890  zxb r13
ram:00080892  st.b r13,0x0[r10]
ram:00080896  mov 0x0,r28
ram:00080898  movea 0x474,r27,r6
ram:0008089c  jarl 0x0007bc04,lp
ram:000808a0  cmp r0,r10
ram:000808a2  be 0x000808aa
ram:000808a4  movea 0x80,r0,r10
ram:000808a8  br 0x000808ac
ram:000808aa  LAB_ram_000808aa: mov 0x0,r10
ram:000808ac  LAB_ram_000808ac: mov r10,r12
ram:000808ae  or r12,r28
ram:000808b0  zxh r28
ram:000808b2  movea 0x544,r27,r10
ram:000808b6  addi 0x8,r10,r11
ram:000808ba  ld.w 0x0[r11],r16
ram:000808be  cmp r0,r16
ram:000808c0  bne 0x000808c6
ram:000808c2  mov 0x0,r10
ram:000808c4  br 0x000808ca
ram:000808c6  LAB_ram_000808c6: movea 0x20,r0,r10
ram:000808ca  LAB_ram_000808ca: mov r10,r15
ram:000808cc  or r15,r28
ram:000808ce  zxh r28
ram:000808d0  mov r27,r6
ram:000808d2  jarl 0x00070eca,lp
ram:000808d6  cmp r0,r10
ram:000808d8  be 0x000808e0
ram:000808da  movea 0x10,r0,r10
ram:000808de  br 0x000808e2
ram:000808e0  LAB_ram_000808e0: mov 0x0,r10
ram:000808e2  LAB_ram_000808e2: mov r10,r14
ram:000808e4  or r14,r28
ram:000808e6  zxh r28
ram:000808e8  ld.bu 0x4b0[r27],r13
ram:000808ec  cmp r0,r13
ram:000808ee  be 0x000808f4
ram:000808f0  mov 0x8,r10
ram:000808f2  br 0x000808f6
ram:000808f4  LAB_ram_000808f4: mov 0x0,r10
ram:000808f6  LAB_ram_000808f6: mov r10,r12
ram:000808f8  or r12,r28
ram:000808fa  zxh r28
ram:000808fc  ld.bu 0x540[r27],r11
ram:00080900  cmp r0,r11
ram:00080902  be 0x00080908
ram:00080904  mov 0x4,r10
ram:00080906  br 0x0008090a
ram:00080908  LAB_ram_00080908: mov 0x0,r10
ram:0008090a  LAB_ram_0008090a: or r10,r28
ram:0008090c  zxh r28
ram:0008090e  ld.w 0x544[r27],r16
ram:00080912  cmp 0x2,r16
ram:00080914  bne 0x0008091a
ram:00080916  mov 0x2,r10
ram:00080918  br 0x0008091c
ram:0008091a  LAB_ram_0008091a: mov 0x0,r10
ram:0008091c  LAB_ram_0008091c: mov r10,r15
ram:0008091e  or r15,r28
ram:00080920  zxh r28
ram:00080922  ld.w 0x544[r27],r14
ram:00080926  cmp r0,r14
ram:00080928  bne 0x0008092e
ram:0008092a  mov 0x0,r10
ram:0008092c  br 0x00080930
ram:0008092e  LAB_ram_0008092e: mov 0x1,r10
ram:00080930  LAB_ram_00080930: mov r10,r13
ram:00080932  or r13,r28
ram:00080934  zxh r28
ram:00080936  mov r29,r10
ram:00080938  add 0x1,r29
ram:0008093a  zxb r29
ram:0008093c  mov r10,r12
ram:0008093e  add r26,r12
ram:00080940  mov r28,r11
ram:00080942  andi 0xff,r11,r10
ram:00080946  mov r10,r16
ram:00080948  zxb r16
ram:0008094a  st.b r16,0x0[r12]
ram:0008094e  br 0x00080962
ram:00080950  LAB_ram_00080950: mov 0xf,r6
ram:00080952  mov 0x2,r7
ram:00080954  jarl 0x0002ed1a,lp
ram:00080958  mov 0xd5f40,r6
ram:0008095e  jarl 0x0002ed62,lp
ram:00080962  LAB_ram_00080962: mov 0xf,r6
ram:00080964  movea 0x20,r0,r7
ram:00080968  jarl 0x0002ed1a,lp
ram:0008096c  mov 0xd5f5c,r6
ram:00080972  jarl 0x0002ed62,lp
ram:00080976  ld.w 0x18[sp],lp
ram:0008097a  ld.w 0x0[sp],r29
ram:0008097e  ld.w 0x4[sp],r28
ram:00080982  ld.w 0x8[sp],r27
ram:00080986  ld.w 0xc[sp],r26
ram:0008098a  ld.w 0x10[sp],r25
ram:0008098e  ld.w 0x14[sp],r24
ram:00080992  addi 0x1c,sp,sp
ram:00080996  jmp [lp]
*/
