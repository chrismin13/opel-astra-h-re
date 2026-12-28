// FUN_ram_00045654 @ ram:00045654  (700 bytes)

int FUN_ram_00045654(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  short sVar6;
  uint uVar7;
  undefined8 uVar8;
  
  bVar1 = false;
  sVar6 = 0x7fff;
  uVar2 = FUN_ram_000bf894(DAT_ram_000cc70c);
  iVar3 = FUN_ram_000c0750(param_2,uVar2);
  if (iVar3 < 1) {
    uVar2 = FUN_ram_000bf894(DAT_ram_000cc81c);
    iVar3 = FUN_ram_000c0750(param_2,uVar2);
    if (-1 < iVar3) {
      uVar7 = 0;
      while ((uVar7 < 0x23 && (!bVar1))) {
        uVar2 = FUN_ram_000bf894((&DAT_ram_000cc70c)[uVar7 * 2]);
        iVar3 = FUN_ram_000c0750(param_2,uVar2);
        if (iVar3 == 0) {
          sVar6 = ((short)(&PTR_DAT_ram_ffffffd3_ram_000cc710)[uVar7 * 2] -
                  (short)*(char *)(*(int *)(param_1 + 0x10) + 0x1c)) * 100;
          bVar1 = true;
        }
        else {
          uVar2 = FUN_ram_000bf894((&DAT_ram_000cc70c)[uVar7 * 2]);
          iVar3 = FUN_ram_000c0750(uVar2,param_2);
          if (0 < iVar3) {
            uVar2 = FUN_ram_000bf894((&DAT_ram_000cc714)[uVar7 * 2]);
            iVar3 = FUN_ram_000c0750(uVar2,param_2);
            if (iVar3 < 0) {
              uVar2 = FUN_ram_000bf894((int)(&PTR_DAT_ram_ffffffd8_ram_000cc718)[uVar7 * 2] -
                                       (int)(&PTR_DAT_ram_ffffffd3_ram_000cc710)[uVar7 * 2]);
              uVar4 = FUN_ram_000bf894((&DAT_ram_000cc714)[uVar7 * 2] -
                                       (&DAT_ram_000cc70c)[uVar7 * 2]);
              uVar2 = FUN_ram_000c0304(uVar2,uVar4);
              uVar4 = FUN_ram_000bf894((&DAT_ram_000cc70c)[uVar7 * 2]);
              uVar4 = FUN_ram_000c0544(param_2,uVar4);
              uVar5 = FUN_ram_000bf894((&PTR_DAT_ram_ffffffd3_ram_000cc710)[uVar7 * 2]);
              uVar2 = FUN_ram_000c045e(uVar4,uVar2);
              uVar2 = FUN_ram_000c0548(uVar5,uVar2);
              uVar4 = FUN_ram_000bf894((int)*(char *)(*(int *)(param_1 + 0x10) + 0x1c));
              uVar2 = FUN_ram_000c0544(uVar2,uVar4);
              uVar2 = FUN_ram_000c045e(uVar2,0x42c80000);
              uVar8 = FUN_ram_000bf788(uVar2);
              uVar8 = FUN_ram_000bf608((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              uVar2 = FUN_ram_000bf6b4((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              sVar6 = FUN_ram_000bfaa8(uVar2);
              bVar1 = true;
            }
          }
        }
        uVar7 = uVar7 + 1 & 0xff;
      }
      goto LAB_ram_000458e6;
    }
  }
  sVar6 = 0x7fff;
  iVar3 = FUN_ram_000451cc();
  FUN_ram_0002ea64(*(undefined4 *)(iVar3 + 4),2);
  log_printf("CGidBoardTempCalc::CalcTemp: Resistance outside table; using default temp");
LAB_ram_000458e6:
  return (int)sVar6;
}


/* ---- disassembly ----
ram:00045654  addi -0x1c,sp,sp
ram:00045658  st.w lp,0x18[sp]
ram:0004565c  st.w r24,0x14[sp]
ram:00045660  st.w r25,0x10[sp]
ram:00045664  st.w r26,0xc[sp]
ram:00045668  st.w r27,0x8[sp]
ram:0004566c  st.w r28,0x4[sp]
ram:00045670  st.w r29,0x0[sp]
ram:00045674  mov r6,r26
ram:00045676  mov r7,r27
ram:00045678  mov 0x0,r25
ram:0004567a  movea 0x7fff,r0,r28
ram:0004567e  movhi 0xd,r0,r11
ram:00045682  ld.w -0x38f4[r11],r11
ram:00045686  mov r11,r6
ram:00045688  jarl 0x000bf894,lp
ram:0004568c  mov r10,r11
ram:0004568e  mov r11,r7
ram:00045690  mov r27,r6
ram:00045692  jarl 0x000c0750,lp
ram:00045696  mov r10,r11
ram:00045698  cmp r0,r11
ram:0004569a  bgt 0x000456c0
ram:0004569c  mov 0xcc70c,r11
ram:000456a2  addi 0x110,r11,r11
ram:000456a6  ld.w 0x0[r11],r11
ram:000456aa  mov r11,r6
ram:000456ac  jarl 0x000bf894,lp
ram:000456b0  mov r10,r11
ram:000456b2  mov r11,r7
ram:000456b4  mov r27,r6
ram:000456b6  jarl 0x000c0750,lp
ram:000456ba  mov r10,r11
ram:000456bc  cmp r0,r11
ram:000456be  bge 0x000456e0
ram:000456c0  LAB_ram_000456c0: movea 0x7fff,r0,r28
ram:000456c4  jarl 0x000451cc,lp
ram:000456c8  ld.w 0x4[r10],r6
ram:000456cc  mov 0x2,r7
ram:000456ce  jarl 0x0002ea64,lp
ram:000456d2  mov 0xcc968,r6
ram:000456d8  jarl 0x0002eac0,lp
ram:000456dc  jr 0x000458e6
ram:000456e0  LAB_ram_000456e0: mov 0x0,r29
ram:000456e2  jr 0x000458d2
ram:000456e6  LAB_ram_000456e6: mov r29,r12
ram:000456e8  shl 0x1,r12
ram:000456ea  shl 0x2,r12
ram:000456ec  mov 0xcc70c,r13
ram:000456f2  add r13,r12
ram:000456f4  ld.w 0x0[r12],r12
ram:000456f8  mov r12,r6
ram:000456fa  jarl 0x000bf894,lp
ram:000456fe  mov r10,r12
ram:00045700  mov r12,r7
ram:00045702  mov r27,r6
ram:00045704  jarl 0x000c0750,lp
ram:00045708  mov r10,r12
ram:0004570a  cmp r0,r12
ram:0004570c  bne 0x00045752
ram:0004570e  addi 0x10,r26,r16
ram:00045712  ld.w 0x0[r16],r9
ram:00045716  mov 0xcc70c,r14
ram:0004571c  addi 0x4,r14,r15
ram:00045720  mov r29,r12
ram:00045722  shl 0x1,r12
ram:00045724  mov r12,r13
ram:00045726  mov r13,r10
ram:00045728  shl 0x2,r10
ram:0004572a  mov r10,r11
ram:0004572c  mov r11,r16
ram:0004572e  add r15,r16
ram:00045730  ld.b 0x1c[r9],r15
ram:00045734  mov r15,r14
ram:00045736  ld.w 0x0[r16],r12
ram:0004573a  mov r12,r13
ram:0004573c  sub r14,r13
ram:0004573e  mov r13,r10
ram:00045740  mul 0x64,r10,r0
ram:00045744  mov r10,r11
ram:00045746  mov r11,r16
ram:00045748  sxh r16
ram:0004574a  mov r16,r28
ram:0004574c  mov 0x1,r25
ram:0004574e  jr 0x000458ce
ram:00045752  LAB_ram_00045752: mov r29,r12
ram:00045754  shl 0x1,r12
ram:00045756  shl 0x2,r12
ram:00045758  mov 0xcc70c,r13
ram:0004575e  add r13,r12
ram:00045760  ld.w 0x0[r12],r12
ram:00045764  mov r12,r6
ram:00045766  jarl 0x000bf894,lp
ram:0004576a  mov r10,r12
ram:0004576c  mov r27,r7
ram:0004576e  mov r12,r6
ram:00045770  jarl 0x000c0750,lp
ram:00045774  mov r10,r12
ram:00045776  cmp r0,r12
ram:00045778  bgt 0x0004577e
ram:0004577a  jr 0x000458ce
ram:0004577e  LAB_ram_0004577e: mov 0xcc70c,r12
ram:00045784  addi 0x8,r12,r13
ram:00045788  mov r29,r12
ram:0004578a  shl 0x1,r12
ram:0004578c  shl 0x2,r12
ram:0004578e  add r13,r12
ram:00045790  ld.w 0x0[r12],r12
ram:00045794  mov r12,r6
ram:00045796  jarl 0x000bf894,lp
ram:0004579a  mov r10,r12
ram:0004579c  mov r27,r7
ram:0004579e  mov r12,r6
ram:000457a0  jarl 0x000c0750,lp
ram:000457a4  mov r10,r12
ram:000457a6  cmp r0,r12
ram:000457a8  blt 0x000457ae
ram:000457aa  jr 0x000458ce
ram:000457ae  LAB_ram_000457ae: mov 0xcc70c,r12
ram:000457b4  addi 0xc,r12,r13
ram:000457b8  mov r29,r12
ram:000457ba  shl 0x1,r12
ram:000457bc  shl 0x2,r12
ram:000457be  add r13,r12
ram:000457c0  mov 0xcc70c,r13
ram:000457c6  addi 0x4,r13,r14
ram:000457ca  mov r29,r13
ram:000457cc  shl 0x1,r13
ram:000457ce  shl 0x2,r13
ram:000457d0  add r14,r13
ram:000457d2  ld.w 0x0[r12],r12
ram:000457d6  ld.w 0x0[r13],r13
ram:000457da  sub r13,r12
ram:000457dc  mov r12,r6
ram:000457de  jarl 0x000bf894,lp
ram:000457e2  mov r10,r25
ram:000457e4  mov 0xcc70c,r12
ram:000457ea  addi 0x8,r12,r13
ram:000457ee  mov r29,r12
ram:000457f0  shl 0x1,r12
ram:000457f2  shl 0x2,r12
ram:000457f4  add r13,r12
ram:000457f6  mov r29,r13
ram:000457f8  shl 0x1,r13
ram:000457fa  shl 0x2,r13
ram:000457fc  mov 0xcc70c,r14
ram:00045802  add r14,r13
ram:00045804  ld.w 0x0[r12],r12
ram:00045808  ld.w 0x0[r13],r13
ram:0004580c  sub r13,r12
ram:0004580e  mov r12,r6
ram:00045810  jarl 0x000bf894,lp
ram:00045814  mov r10,r28
ram:00045816  mov r28,r7
ram:00045818  mov r25,r6
ram:0004581a  jarl 0x000c0304,lp
ram:0004581e  mov r10,r28
ram:00045820  mov r29,r12
ram:00045822  shl 0x1,r12
ram:00045824  shl 0x2,r12
ram:00045826  mov 0xcc70c,r13
ram:0004582c  add r13,r12
ram:0004582e  ld.w 0x0[r12],r12
ram:00045832  mov r12,r6
ram:00045834  jarl 0x000bf894,lp
ram:00045838  mov r10,r25
ram:0004583a  mov r25,r7
ram:0004583c  mov r27,r6
ram:0004583e  jarl 0x000c0544,lp
ram:00045842  mov r10,r25
ram:00045844  mov 0xcc70c,r12
ram:0004584a  addi 0x4,r12,r13
ram:0004584e  mov r29,r12
ram:00045850  shl 0x1,r12
ram:00045852  shl 0x2,r12
ram:00045854  add r13,r12
ram:00045856  ld.w 0x0[r12],r12
ram:0004585a  mov r12,r6
ram:0004585c  jarl 0x000bf894,lp
ram:00045860  mov r10,r24
ram:00045862  mov r28,r7
ram:00045864  mov r25,r6
ram:00045866  jarl 0x000c045e,lp
ram:0004586a  mov r10,r28
ram:0004586c  mov r28,r7
ram:0004586e  mov r24,r6
ram:00045870  jarl 0x000c0548,lp
ram:00045874  mov r10,r28
ram:00045876  addi 0x10,r26,r15
ram:0004587a  ld.w 0x0[r15],r12
ram:0004587e  ld.b 0x1c[r12],r12
ram:00045882  mov r12,r6
ram:00045884  jarl 0x000bf894,lp
ram:00045888  mov r10,r12
ram:0004588a  mov r12,r7
ram:0004588c  mov r28,r6
ram:0004588e  jarl 0x000c0544,lp
ram:00045892  mov r10,r28
ram:00045894  movhi 0x42c8,r0,r12
ram:00045898  mov r12,r7
ram:0004589a  mov r28,r6
ram:0004589c  jarl 0x000c045e,lp
ram:000458a0  mov r10,r28
ram:000458a2  mov r28,r6
ram:000458a4  jarl 0x000bf788,lp
ram:000458a8  mov r10,r12
ram:000458aa  mov r11,r13
ram:000458ac  mov r12,r6
ram:000458ae  mov r13,r7
ram:000458b0  jarl 0x000bf608,lp
ram:000458b4  mov r10,r6
ram:000458b6  mov r11,r7
ram:000458b8  jarl 0x000bf6b4,lp
ram:000458bc  mov r10,r12
ram:000458be  mov r12,r28
ram:000458c0  mov r28,r6
ram:000458c2  jarl 0x000bfaa8,lp
ram:000458c6  mov r10,r12
ram:000458c8  sxh r12
ram:000458ca  mov r12,r28
ram:000458cc  mov 0x1,r25
ram:000458ce  LAB_ram_000458ce: add 0x1,r29
ram:000458d0  zxb r29
ram:000458d2  LAB_ram_000458d2: mov r29,r14
ram:000458d4  addi -0x23,r14,r0
ram:000458d8  bnc 0x000458dc
ram:000458da  br 0x000458e6
ram:000458dc  LAB_ram_000458dc: mov r25,r13
ram:000458de  cmp r0,r13
ram:000458e0  bne 0x000458e6
ram:000458e2  jr 0x000456e6
ram:000458e6  LAB_ram_000458e6: mov r28,r12
ram:000458e8  mov r12,r11
ram:000458ea  sxh r11
ram:000458ec  mov r11,r10
ram:000458ee  ld.w 0x18[sp],lp
ram:000458f2  ld.w 0x0[sp],r29
ram:000458f6  ld.w 0x4[sp],r28
ram:000458fa  ld.w 0x8[sp],r27
ram:000458fe  ld.w 0xc[sp],r26
ram:00045902  ld.w 0x10[sp],r25
ram:00045906  ld.w 0x14[sp],r24
ram:0004590a  addi 0x1c,sp,sp
ram:0004590e  jmp [lp]
*/
