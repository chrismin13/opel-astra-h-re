// FUN_ram_00034580 @ ram:00034580  (490 bytes)

void FUN_ram_00034580(undefined4 param_1,undefined4 param_2,short *param_3,char *param_4,
                     char *param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_ram_000bf808(param_2);
  uVar7 = FUN_ram_000bff74((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x9999999a,0x40cd7319);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x4076d400);
  cVar1 = FUN_ram_000bf9f8((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = FUN_ram_000bf808(param_2);
  uVar7 = FUN_ram_000bff74((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0xcccccccd,0x40cd360c);
  uVar8 = FUN_ram_000bf808(cVar1);
  uVar8 = FUN_ram_000bfd82((int)((ulonglong)uVar8 >> 0x20),(int)uVar8,0,0x4076d400);
  uVar6 = FUN_ram_000bf9f8((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  uVar8 = FUN_ram_000bf808(uVar6);
  uVar7 = FUN_ram_000bff74((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
  uVar7 = FUN_ram_000bfab4((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x27525461,0x403e99a0);
  cVar2 = FUN_ram_000bf9f8((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = FUN_ram_000bf808(cVar1);
  uVar7 = FUN_ram_000bfd82((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0,0x4076d400);
  cVar3 = FUN_ram_000bf9f8((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  uVar7 = FUN_ram_000bf808(cVar2);
  uVar7 = FUN_ram_000bfd82((int)((ulonglong)uVar7 >> 0x20),(int)uVar7,0x27525461,0x403e99a0);
  cVar4 = FUN_ram_000bf9f8((int)((ulonglong)uVar7 >> 0x20),(int)uVar7);
  if ((cVar2 == '\x0e') || (cVar2 == '\x0f')) {
    cVar5 = '\x01';
  }
  else {
    cVar5 = '\0';
  }
  *param_3 = (byte)(cVar1 + cVar5) + 0x76c;
  *param_4 = cVar2 + -1 + cVar5 * -0xc;
  *param_5 = (((char)param_2 + -0x6c) - cVar3) - cVar4;
  return;
}


/* ---- disassembly ----
ram:00034580  addi -0x24,sp,sp
ram:00034584  st.w lp,0x20[sp]
ram:00034588  st.w r22,0x1c[sp]
ram:0003458c  st.w r23,0x18[sp]
ram:00034590  st.w r24,0x14[sp]
ram:00034594  st.w r25,0x10[sp]
ram:00034598  st.w r26,0xc[sp]
ram:0003459c  st.w r27,0x8[sp]
ram:000345a0  st.w r28,0x4[sp]
ram:000345a4  st.w r29,0x0[sp]
ram:000345a8  mov r7,r27
ram:000345aa  mov r8,r26
ram:000345ac  mov r9,r25
ram:000345ae  ld.w 0x24[sp],r24
ram:000345b2  mov r27,r6
ram:000345b4  jarl 0x000bf808,lp
ram:000345b8  mov r10,r14
ram:000345ba  mov r11,r15
ram:000345bc  mov 0x40cd7319,r13
ram:000345c2  mov 0x9999999a,r12
ram:000345c8  mov r12,r8
ram:000345ca  mov r13,r9
ram:000345cc  mov r14,r6
ram:000345ce  mov r15,r7
ram:000345d0  jarl 0x000bff74,lp
ram:000345d4  mov r10,r14
ram:000345d6  mov r11,r15
ram:000345d8  mov 0x4076d400,r13
ram:000345de  mov 0x0,r12
ram:000345e0  mov r12,r8
ram:000345e2  mov r13,r9
ram:000345e4  mov r14,r6
ram:000345e6  mov r15,r7
ram:000345e8  jarl 0x000bfab4,lp
ram:000345ec  mov r10,r12
ram:000345ee  mov r11,r13
ram:000345f0  mov r12,r6
ram:000345f2  mov r13,r7
ram:000345f4  jarl 0x000bf9f8,lp
ram:000345f8  mov r10,r12
ram:000345fa  zxb r12
ram:000345fc  mov r12,r29
ram:000345fe  mov r27,r6
ram:00034600  jarl 0x000bf808,lp
ram:00034604  mov r10,r14
ram:00034606  mov r11,r15
ram:00034608  mov 0x40cd360c,r13
ram:0003460e  mov 0xcccccccd,r12
ram:00034614  mov r12,r8
ram:00034616  mov r13,r9
ram:00034618  mov r14,r6
ram:0003461a  mov r15,r7
ram:0003461c  jarl 0x000bff74,lp
ram:00034620  mov r10,r22
ram:00034622  mov r11,r23
ram:00034624  mov r29,r6
ram:00034626  jarl 0x000bf808,lp
ram:0003462a  mov r10,r14
ram:0003462c  mov r11,r15
ram:0003462e  mov 0x4076d400,r13
ram:00034634  mov 0x0,r12
ram:00034636  mov r12,r8
ram:00034638  mov r13,r9
ram:0003463a  mov r14,r6
ram:0003463c  mov r15,r7
ram:0003463e  jarl 0x000bfd82,lp
ram:00034642  mov r10,r12
ram:00034644  mov r11,r13
ram:00034646  mov r12,r6
ram:00034648  mov r13,r7
ram:0003464a  jarl 0x000bf9f8,lp
ram:0003464e  mov r10,r12
ram:00034650  mov r12,r6
ram:00034652  jarl 0x000bf808,lp
ram:00034656  mov r10,r12
ram:00034658  mov r11,r13
ram:0003465a  mov r12,r8
ram:0003465c  mov r13,r9
ram:0003465e  mov r22,r6
ram:00034660  mov r23,r7
ram:00034662  jarl 0x000bff74,lp
ram:00034666  mov r10,r14
ram:00034668  mov r11,r15
ram:0003466a  mov 0x403e99a0,r13
ram:00034670  mov 0x27525461,r12
ram:00034676  mov r12,r8
ram:00034678  mov r13,r9
ram:0003467a  mov r14,r6
ram:0003467c  mov r15,r7
ram:0003467e  jarl 0x000bfab4,lp
ram:00034682  mov r10,r12
ram:00034684  mov r11,r13
ram:00034686  mov r12,r6
ram:00034688  mov r13,r7
ram:0003468a  jarl 0x000bf9f8,lp
ram:0003468e  mov r10,r12
ram:00034690  zxb r12
ram:00034692  mov r12,r28
ram:00034694  addi -0x3a6c,r27,r27
ram:00034698  mov r29,r6
ram:0003469a  jarl 0x000bf808,lp
ram:0003469e  mov r10,r14
ram:000346a0  mov r11,r15
ram:000346a2  mov 0x4076d400,r13
ram:000346a8  mov 0x0,r12
ram:000346aa  mov r12,r8
ram:000346ac  mov r13,r9
ram:000346ae  mov r14,r6
ram:000346b0  mov r15,r7
ram:000346b2  jarl 0x000bfd82,lp
ram:000346b6  mov r10,r12
ram:000346b8  mov r11,r13
ram:000346ba  mov r12,r6
ram:000346bc  mov r13,r7
ram:000346be  jarl 0x000bf9f8,lp
ram:000346c2  mov r10,r12
ram:000346c4  sub r12,r27
ram:000346c6  mov r28,r6
ram:000346c8  jarl 0x000bf808,lp
ram:000346cc  mov r10,r14
ram:000346ce  mov r11,r15
ram:000346d0  mov 0x403e99a0,r13
ram:000346d6  mov 0x27525461,r12
ram:000346dc  mov r12,r8
ram:000346de  mov r13,r9
ram:000346e0  mov r14,r6
ram:000346e2  mov r15,r7
ram:000346e4  jarl 0x000bfd82,lp
ram:000346e8  mov r10,r6
ram:000346ea  mov r11,r7
ram:000346ec  jarl 0x000bf9f8,lp
ram:000346f0  zxh r10
ram:000346f2  mov r10,r11
ram:000346f4  mov r27,r10
ram:000346f6  sub r11,r10
ram:000346f8  zxb r10
ram:000346fa  mov r10,r9
ram:000346fc  mov r28,r16
ram:000346fe  cmp 0xe,r16
ram:00034700  be 0x00034708
ram:00034702  mov r28,r15
ram:00034704  cmp 0xf,r15
ram:00034706  bne 0x0003470c
ram:00034708  LAB_ram_00034708: mov 0x1,r10
ram:0003470a  br 0x0003470e
ram:0003470c  LAB_ram_0003470c: mov 0x0,r10
ram:0003470e  LAB_ram_0003470e: mov r10,r14
ram:00034710  mov r14,r13
ram:00034712  add r13,r29
ram:00034714  zxb r29
ram:00034716  mov r28,r12
ram:00034718  addi -0x1,r12,r11
ram:0003471c  mulhi 0xc,r10,r10
ram:00034720  mov r11,r16
ram:00034722  sub r10,r16
ram:00034724  mov r16,r15
ram:00034726  zxb r15
ram:00034728  mov r15,r28
ram:0003472a  mov r29,r14
ram:0003472c  addi 0x76c,r14,r13
ram:00034730  mov r13,r12
ram:00034732  zxh r12
ram:00034734  st.h r12,0x0[r26]
ram:00034738  st.b r28,0x0[r25]
ram:0003473c  st.b r9,0x0[r24]
ram:00034740  ld.w 0x20[sp],lp
ram:00034744  ld.w 0x0[sp],r29
ram:00034748  ld.w 0x4[sp],r28
ram:0003474c  ld.w 0x8[sp],r27
ram:00034750  ld.w 0xc[sp],r26
ram:00034754  ld.w 0x10[sp],r25
ram:00034758  ld.w 0x14[sp],r24
ram:0003475c  ld.w 0x18[sp],r23
ram:00034760  ld.w 0x1c[sp],r22
ram:00034764  addi 0x24,sp,sp
ram:00034768  jmp [lp]
*/
