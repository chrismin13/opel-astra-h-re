// FUN_ram_0004576a @ ram:0004576a  (700 bytes)

int FUN_ram_0004576a(int param_1,undefined4 param_2)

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
  uVar2 = FUN_ram_000be9d4(DAT_ram_000cb854);
  iVar3 = FUN_ram_000bf890(param_2,uVar2);
  if (iVar3 < 1) {
    uVar2 = FUN_ram_000be9d4(DAT_ram_000cb964);
    iVar3 = FUN_ram_000bf890(param_2,uVar2);
    if (-1 < iVar3) {
      uVar7 = 0;
      while ((uVar7 < 0x23 && (!bVar1))) {
        uVar2 = FUN_ram_000be9d4((&DAT_ram_000cb854)[uVar7 * 2]);
        iVar3 = FUN_ram_000bf890(param_2,uVar2);
        if (iVar3 == 0) {
          sVar6 = ((short)(&PTR_DAT_ram_ffffffd3_ram_000cb858)[uVar7 * 2] -
                  (short)*(char *)(*(int *)(param_1 + 0x10) + 0x1c)) * 100;
          bVar1 = true;
        }
        else {
          uVar2 = FUN_ram_000be9d4((&DAT_ram_000cb854)[uVar7 * 2]);
          iVar3 = FUN_ram_000bf890(uVar2,param_2);
          if (0 < iVar3) {
            uVar2 = FUN_ram_000be9d4((&DAT_ram_000cb85c)[uVar7 * 2]);
            iVar3 = FUN_ram_000bf890(uVar2,param_2);
            if (iVar3 < 0) {
              uVar2 = FUN_ram_000be9d4((int)(&PTR_DAT_ram_ffffffd8_ram_000cb860)[uVar7 * 2] -
                                       (int)(&PTR_DAT_ram_ffffffd3_ram_000cb858)[uVar7 * 2]);
              uVar4 = FUN_ram_000be9d4((&DAT_ram_000cb85c)[uVar7 * 2] -
                                       (&DAT_ram_000cb854)[uVar7 * 2]);
              uVar2 = FUN_ram_000bf444(uVar2,uVar4);
              uVar4 = FUN_ram_000be9d4((&DAT_ram_000cb854)[uVar7 * 2]);
              uVar4 = FUN_ram_000bf684(param_2,uVar4);
              uVar5 = FUN_ram_000be9d4((&PTR_DAT_ram_ffffffd3_ram_000cb858)[uVar7 * 2]);
              uVar2 = FUN_ram_000bf59e(uVar4,uVar2);
              uVar2 = FUN_ram_000bf688(uVar5,uVar2);
              uVar4 = FUN_ram_000be9d4((int)*(char *)(*(int *)(param_1 + 0x10) + 0x1c));
              uVar2 = FUN_ram_000bf684(uVar2,uVar4);
              uVar2 = FUN_ram_000bf59e(uVar2,0x42c80000);
              uVar8 = FUN_ram_000be8c8(uVar2);
              uVar8 = FUN_ram_000be748((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              uVar2 = FUN_ram_000be7f4((int)((ulonglong)uVar8 >> 0x20),(int)uVar8);
              sVar6 = FUN_ram_000bebe8(uVar2);
              bVar1 = true;
            }
          }
        }
        uVar7 = uVar7 + 1 & 0xff;
      }
      goto LAB_ram_000459fc;
    }
  }
  sVar6 = 0x7fff;
  iVar3 = FUN_ram_000452e2();
  FUN_ram_0002ed06(*(undefined4 *)(iVar3 + 4),2);
  log_printf("CGidBoardTempCalc::CalcTemp: Resistance outside table; using default temp");
LAB_ram_000459fc:
  return (int)sVar6;
}


/* ---- disassembly ----
ram:0004576a  addi -0x1c,sp,sp
ram:0004576e  st.w lp,0x18[sp]
ram:00045772  st.w r24,0x14[sp]
ram:00045776  st.w r25,0x10[sp]
ram:0004577a  st.w r26,0xc[sp]
ram:0004577e  st.w r27,0x8[sp]
ram:00045782  st.w r28,0x4[sp]
ram:00045786  st.w r29,0x0[sp]
ram:0004578a  mov r6,r26
ram:0004578c  mov r7,r27
ram:0004578e  mov 0x0,r25
ram:00045790  movea 0x7fff,r0,r28
ram:00045794  movhi 0xd,r0,r11
ram:00045798  ld.w -0x47ac[r11],r11
ram:0004579c  mov r11,r6
ram:0004579e  jarl 0x000be9d4,lp
ram:000457a2  mov r10,r11
ram:000457a4  mov r11,r7
ram:000457a6  mov r27,r6
ram:000457a8  jarl 0x000bf890,lp
ram:000457ac  mov r10,r11
ram:000457ae  cmp r0,r11
ram:000457b0  bgt 0x000457d6
ram:000457b2  mov 0xcb854,r11
ram:000457b8  addi 0x110,r11,r11
ram:000457bc  ld.w 0x0[r11],r11
ram:000457c0  mov r11,r6
ram:000457c2  jarl 0x000be9d4,lp
ram:000457c6  mov r10,r11
ram:000457c8  mov r11,r7
ram:000457ca  mov r27,r6
ram:000457cc  jarl 0x000bf890,lp
ram:000457d0  mov r10,r11
ram:000457d2  cmp r0,r11
ram:000457d4  bge 0x000457f6
ram:000457d6  LAB_ram_000457d6: movea 0x7fff,r0,r28
ram:000457da  jarl 0x000452e2,lp
ram:000457de  ld.w 0x4[r10],r6
ram:000457e2  mov 0x2,r7
ram:000457e4  jarl 0x0002ed06,lp
ram:000457e8  mov 0xcbab0,r6
ram:000457ee  jarl 0x0002ed62,lp
ram:000457f2  jr 0x000459fc
ram:000457f6  LAB_ram_000457f6: mov 0x0,r29
ram:000457f8  jr 0x000459e8
ram:000457fc  LAB_ram_000457fc: mov r29,r12
ram:000457fe  shl 0x1,r12
ram:00045800  shl 0x2,r12
ram:00045802  mov 0xcb854,r13
ram:00045808  add r13,r12
ram:0004580a  ld.w 0x0[r12],r12
ram:0004580e  mov r12,r6
ram:00045810  jarl 0x000be9d4,lp
ram:00045814  mov r10,r12
ram:00045816  mov r12,r7
ram:00045818  mov r27,r6
ram:0004581a  jarl 0x000bf890,lp
ram:0004581e  mov r10,r12
ram:00045820  cmp r0,r12
ram:00045822  bne 0x00045868
ram:00045824  addi 0x10,r26,r16
ram:00045828  ld.w 0x0[r16],r9
ram:0004582c  mov 0xcb854,r14
ram:00045832  addi 0x4,r14,r15
ram:00045836  mov r29,r12
ram:00045838  shl 0x1,r12
ram:0004583a  mov r12,r13
ram:0004583c  mov r13,r10
ram:0004583e  shl 0x2,r10
ram:00045840  mov r10,r11
ram:00045842  mov r11,r16
ram:00045844  add r15,r16
ram:00045846  ld.b 0x1c[r9],r15
ram:0004584a  mov r15,r14
ram:0004584c  ld.w 0x0[r16],r12
ram:00045850  mov r12,r13
ram:00045852  sub r14,r13
ram:00045854  mov r13,r10
ram:00045856  mul 0x64,r10,r0
ram:0004585a  mov r10,r11
ram:0004585c  mov r11,r16
ram:0004585e  sxh r16
ram:00045860  mov r16,r28
ram:00045862  mov 0x1,r25
ram:00045864  jr 0x000459e4
ram:00045868  LAB_ram_00045868: mov r29,r12
ram:0004586a  shl 0x1,r12
ram:0004586c  shl 0x2,r12
ram:0004586e  mov 0xcb854,r13
ram:00045874  add r13,r12
ram:00045876  ld.w 0x0[r12],r12
ram:0004587a  mov r12,r6
ram:0004587c  jarl 0x000be9d4,lp
ram:00045880  mov r10,r12
ram:00045882  mov r27,r7
ram:00045884  mov r12,r6
ram:00045886  jarl 0x000bf890,lp
ram:0004588a  mov r10,r12
ram:0004588c  cmp r0,r12
ram:0004588e  bgt 0x00045894
ram:00045890  jr 0x000459e4
ram:00045894  LAB_ram_00045894: mov 0xcb854,r12
ram:0004589a  addi 0x8,r12,r13
ram:0004589e  mov r29,r12
ram:000458a0  shl 0x1,r12
ram:000458a2  shl 0x2,r12
ram:000458a4  add r13,r12
ram:000458a6  ld.w 0x0[r12],r12
ram:000458aa  mov r12,r6
ram:000458ac  jarl 0x000be9d4,lp
ram:000458b0  mov r10,r12
ram:000458b2  mov r27,r7
ram:000458b4  mov r12,r6
ram:000458b6  jarl 0x000bf890,lp
ram:000458ba  mov r10,r12
ram:000458bc  cmp r0,r12
ram:000458be  blt 0x000458c4
ram:000458c0  jr 0x000459e4
ram:000458c4  LAB_ram_000458c4: mov 0xcb854,r12
ram:000458ca  addi 0xc,r12,r13
ram:000458ce  mov r29,r12
ram:000458d0  shl 0x1,r12
ram:000458d2  shl 0x2,r12
ram:000458d4  add r13,r12
ram:000458d6  mov 0xcb854,r13
ram:000458dc  addi 0x4,r13,r14
ram:000458e0  mov r29,r13
ram:000458e2  shl 0x1,r13
ram:000458e4  shl 0x2,r13
ram:000458e6  add r14,r13
ram:000458e8  ld.w 0x0[r12],r12
ram:000458ec  ld.w 0x0[r13],r13
ram:000458f0  sub r13,r12
ram:000458f2  mov r12,r6
ram:000458f4  jarl 0x000be9d4,lp
ram:000458f8  mov r10,r25
ram:000458fa  mov 0xcb854,r12
ram:00045900  addi 0x8,r12,r13
ram:00045904  mov r29,r12
ram:00045906  shl 0x1,r12
ram:00045908  shl 0x2,r12
ram:0004590a  add r13,r12
ram:0004590c  mov r29,r13
ram:0004590e  shl 0x1,r13
ram:00045910  shl 0x2,r13
ram:00045912  mov 0xcb854,r14
ram:00045918  add r14,r13
ram:0004591a  ld.w 0x0[r12],r12
ram:0004591e  ld.w 0x0[r13],r13
ram:00045922  sub r13,r12
ram:00045924  mov r12,r6
ram:00045926  jarl 0x000be9d4,lp
ram:0004592a  mov r10,r28
ram:0004592c  mov r28,r7
ram:0004592e  mov r25,r6
ram:00045930  jarl 0x000bf444,lp
ram:00045934  mov r10,r28
ram:00045936  mov r29,r12
ram:00045938  shl 0x1,r12
ram:0004593a  shl 0x2,r12
ram:0004593c  mov 0xcb854,r13
ram:00045942  add r13,r12
ram:00045944  ld.w 0x0[r12],r12
ram:00045948  mov r12,r6
ram:0004594a  jarl 0x000be9d4,lp
ram:0004594e  mov r10,r25
ram:00045950  mov r25,r7
ram:00045952  mov r27,r6
ram:00045954  jarl 0x000bf684,lp
ram:00045958  mov r10,r25
ram:0004595a  mov 0xcb854,r12
ram:00045960  addi 0x4,r12,r13
ram:00045964  mov r29,r12
ram:00045966  shl 0x1,r12
ram:00045968  shl 0x2,r12
ram:0004596a  add r13,r12
ram:0004596c  ld.w 0x0[r12],r12
ram:00045970  mov r12,r6
ram:00045972  jarl 0x000be9d4,lp
ram:00045976  mov r10,r24
ram:00045978  mov r28,r7
ram:0004597a  mov r25,r6
ram:0004597c  jarl 0x000bf59e,lp
ram:00045980  mov r10,r28
ram:00045982  mov r28,r7
ram:00045984  mov r24,r6
ram:00045986  jarl 0x000bf688,lp
ram:0004598a  mov r10,r28
ram:0004598c  addi 0x10,r26,r15
ram:00045990  ld.w 0x0[r15],r12
ram:00045994  ld.b 0x1c[r12],r12
ram:00045998  mov r12,r6
ram:0004599a  jarl 0x000be9d4,lp
ram:0004599e  mov r10,r12
ram:000459a0  mov r12,r7
ram:000459a2  mov r28,r6
ram:000459a4  jarl 0x000bf684,lp
ram:000459a8  mov r10,r28
ram:000459aa  movhi 0x42c8,r0,r12
ram:000459ae  mov r12,r7
ram:000459b0  mov r28,r6
ram:000459b2  jarl 0x000bf59e,lp
ram:000459b6  mov r10,r28
ram:000459b8  mov r28,r6
ram:000459ba  jarl 0x000be8c8,lp
ram:000459be  mov r10,r12
ram:000459c0  mov r11,r13
ram:000459c2  mov r12,r6
ram:000459c4  mov r13,r7
ram:000459c6  jarl 0x000be748,lp
ram:000459ca  mov r10,r6
ram:000459cc  mov r11,r7
ram:000459ce  jarl 0x000be7f4,lp
ram:000459d2  mov r10,r12
ram:000459d4  mov r12,r28
ram:000459d6  mov r28,r6
ram:000459d8  jarl 0x000bebe8,lp
ram:000459dc  mov r10,r12
ram:000459de  sxh r12
ram:000459e0  mov r12,r28
ram:000459e2  mov 0x1,r25
ram:000459e4  LAB_ram_000459e4: add 0x1,r29
ram:000459e6  zxb r29
ram:000459e8  LAB_ram_000459e8: mov r29,r14
ram:000459ea  addi -0x23,r14,r0
ram:000459ee  bnc 0x000459f2
ram:000459f0  br 0x000459fc
ram:000459f2  LAB_ram_000459f2: mov r25,r13
ram:000459f4  cmp r0,r13
ram:000459f6  bne 0x000459fc
ram:000459f8  jr 0x000457fc
ram:000459fc  LAB_ram_000459fc: mov r28,r12
ram:000459fe  mov r12,r11
ram:00045a00  sxh r11
ram:00045a02  mov r11,r10
ram:00045a04  ld.w 0x18[sp],lp
ram:00045a08  ld.w 0x0[sp],r29
ram:00045a0c  ld.w 0x4[sp],r28
ram:00045a10  ld.w 0x8[sp],r27
ram:00045a14  ld.w 0xc[sp],r26
ram:00045a18  ld.w 0x10[sp],r25
ram:00045a1c  ld.w 0x14[sp],r24
ram:00045a20  addi 0x1c,sp,sp
ram:00045a24  jmp [lp]
*/
