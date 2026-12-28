// FUN_ram_00059730 @ ram:00059730  (726 bytes)

undefined4 FUN_ram_00059730(int param_1)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 auStack_24 [2];
  short sStack_22;
  undefined2 uStack_1e;
  
  uStack_1e = 0;
  iVar3 = FUN_ram_00058de4();
  *(undefined1 *)(param_1 + 0x82) = 0;
  puVar4 = (ushort *)FUN_ram_000521d6(&DAT_ram_01025294,*(undefined1 *)(param_1 + 0x81));
  if ((*(char *)(param_1 + 0x80) != '\x01') ||
     (((cVar1 = *(char *)((int)puVar4 + 3), cVar1 != -2 && (cVar1 != -1)) ||
      (iVar5 = FUN_ram_00058d62(param_1,*puVar4,(char)puVar4[1],0,cVar1), iVar5 != 0)))) {
    iVar3 = 1;
  }
  if (*puVar4 != 0) {
    if (((((*(char *)((int)puVar4 + 3) == -2) && ((char)puVar4[2] == '\x05')) ||
         ((*(char *)((int)puVar4 + 3) == -1 && ((char)puVar4[2] == '\t')))) &&
        (*(char *)(param_1 + 0x80) == '\x01')) && ((*puVar4 != 1 || ((char)puVar4[1] != '\x01')))) {
      uVar6 = FUN_ram_0005ec58(&DAT_ram_010289b4,(int)(short)*puVar4,&uStack_1e,iVar3 == 0);
    }
    else {
      uVar6 = FUN_ram_0005ec58(&DAT_ram_010289b4,(int)(short)*puVar4,&uStack_1e,iVar3);
    }
    if (puVar4[3] != 0) {
      FUN_ram_0005948c(param_1,puVar4[3],*puVar4,uStack_1e);
    }
    cVar1 = *(char *)((int)puVar4 + 5);
    if ((cVar1 != '\0') &&
       (((*(char *)((int)puVar4 + 3) == -2 || (*(char *)((int)puVar4 + 3) == -1)) &&
        (iVar5 = FUN_ram_00058dc4(param_1,*puVar4), iVar5 == 0)))) {
      FUN_ram_00059388(param_1,cVar1,uStack_1e);
    }
    iVar5 = FUN_ram_0005e8d0(&DAT_ram_010289b4,(int)(short)*puVar4,*(undefined1 *)(param_1 + 0x80),
                             auStack_24);
    if (iVar5 == 0) {
      uVar6 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar6,2);
      log_printf("CNaviPictogram::OnPaint FTA bitmap Cordinates Not found FtaId(%d)",*puVar4);
      return 0;
    }
    if (((iVar3 == 0) && (puVar4[3] != 0)) || ((*puVar4 - 100 < 0x10 && (puVar4[3] != 0)))) {
      FUN_ram_00058b70(param_1,*puVar4,auStack_24);
    }
    FUN_ram_00058eba(param_1,uVar6,auStack_24);
    if (((*(char *)(param_1 + 0x80) == '\0') &&
        (iVar5 = FUN_ram_00058d62(param_1,*puVar4,(char)puVar4[1],uStack_1e,
                                  *(undefined1 *)((int)puVar4 + 3)), iVar5 != 0)) &&
       (iVar5 = FUN_ram_00058dc4(param_1,*puVar4), iVar5 == 0)) {
      uVar6 = FUN_ram_0005ea56(&DAT_ram_010289b4,auStack_24);
      FUN_ram_00058eba(param_1,uVar6,auStack_24);
    }
  }
  if ((*(char *)(param_1 + 0x80) == '\x01') &&
     (iVar5 = FUN_ram_00058d62(param_1,*puVar4,(char)puVar4[1],uStack_1e,
                               *(undefined1 *)((int)puVar4 + 3)), iVar5 != 0)) {
    uVar6 = FUN_ram_0005ea56(&DAT_ram_010289b4,auStack_24);
    FUN_ram_0005e94c(&DAT_ram_010289b4,0xfe,iVar3,0,auStack_24);
    sStack_22 = sStack_22 - (ushort)(sStack_22 != 0);
    FUN_ram_00058eba(param_1,uVar6,auStack_24);
    bVar2 = *(byte *)((int)puVar4 + 3);
    if ((bVar2 != 0) && (bVar2 < 0xf1)) {
      FUN_ram_00059180(param_1,bVar2,(char)puVar4[2]);
    }
  }
  else {
    cVar1 = *(char *)((int)puVar4 + 3);
    if ((cVar1 != '\0') && (iVar5 = FUN_ram_00058dc4(param_1,*puVar4), iVar5 == 0)) {
      FUN_ram_000592b2(param_1,cVar1,(char)puVar4[2],uStack_1e,iVar3);
    }
  }
  if ((*puVar4 != 0) && ((char)puVar4[1] != '\0')) {
    FUN_ram_00059084(param_1,(char)puVar4[1],uStack_1e);
  }
  return 1;
}


/* ---- disassembly ----
ram:00059730  addi -0x28,sp,sp
ram:00059734  st.w lp,0x24[sp]
ram:00059738  st.w r24,0x20[sp]
ram:0005973c  st.w r25,0x1c[sp]
ram:00059740  st.w r26,0x18[sp]
ram:00059744  st.w r27,0x14[sp]
ram:00059748  st.w r29,0xc[sp]
ram:0005974c  st.h r0,0xa[sp]
ram:00059750  st.w r28,0x10[sp]
ram:00059754  mov r6,r28
ram:00059756  jarl 0x00058de4,lp
ram:0005975a  ld.bu 0x81[r28],r7
ram:0005975e  mov r10,r27
ram:00059760  st.b r0,0x82[r28]
ram:00059764  mov 0x1025294,r6
ram:0005976a  jarl 0x000521d6,lp
ram:0005976e  ld.bu 0x80[r28],r13
ram:00059772  mov r10,r29
ram:00059774  cmp 0x1,r13
ram:00059776  bne 0x000597a4
ram:00059778  ld.bu 0x3[r29],r17
ram:0005977c  addi -0xfe,r17,r0
ram:00059780  be 0x00059788
ram:00059782  addi -0xff,r17,r0
ram:00059786  bne 0x000597a4
ram:00059788  LAB_ram_00059788: cmp 0x1,r13
ram:0005978a  bne 0x000597a6
ram:0005978c  ld.hu 0x0[r29],r7
ram:00059790  ld.bu 0x2[r29],r8
ram:00059794  mov 0x0,r9
ram:00059796  st.w r17,0x0[sp]
ram:0005979a  mov r28,r6
ram:0005979c  jarl 0x00058d62,lp
ram:000597a0  cmp r0,r10
ram:000597a2  be 0x000597a6
ram:000597a4  LAB_ram_000597a4: mov 0x1,r27
ram:000597a6  LAB_ram_000597a6: ld.hu 0x0[r29],r16
ram:000597aa  mov 0x10289b4,r26
ram:000597b0  cmp r0,r16
ram:000597b2  bne 0x000597b8
ram:000597b4  jr 0x0005991e
ram:000597b8  LAB_ram_000597b8: ld.bu 0x3[r29],r13
ram:000597bc  addi -0xfe,r13,r0
ram:000597c0  bne 0x000597ca
ram:000597c2  ld.bu 0x4[r29],r14
ram:000597c6  cmp 0x5,r14
ram:000597c8  be 0x000597d8
ram:000597ca  LAB_ram_000597ca: addi -0xff,r13,r0
ram:000597ce  bne 0x00059806
ram:000597d0  ld.bu 0x4[r29],r12
ram:000597d4  cmp 0x9,r12
ram:000597d6  bne 0x00059806
ram:000597d8  LAB_ram_000597d8: ld.bu 0x80[r28],r11
ram:000597dc  cmp 0x1,r11
ram:000597de  bne 0x00059806
ram:000597e0  ld.hu 0x0[r29],r10
ram:000597e4  cmp 0x1,r10
ram:000597e6  bne 0x000597f0
ram:000597e8  ld.bu 0x2[r29],r17
ram:000597ec  cmp 0x1,r17
ram:000597ee  be 0x00059806
ram:000597f0  LAB_ram_000597f0: mov r26,r6
ram:000597f2  ld.h 0x0[r29],r7
ram:000597f6  cmp r0,r27
ram:000597f8  setfe r9
ram:000597fc  movea 0xa,sp,r8
ram:00059800  jarl 0x0005ec58,lp
ram:00059804  br 0x00059816
ram:00059806  LAB_ram_00059806: ld.h 0x0[r29],r7
ram:0005980a  mov r26,r6
ram:0005980c  mov r27,r9
ram:0005980e  movea 0xa,sp,r8
ram:00059812  jarl 0x0005ec58,lp
ram:00059816  LAB_ram_00059816: ld.hu 0x6[r29],r7
ram:0005981a  mov r10,r24
ram:0005981c  cmp r0,r7
ram:0005981e  be 0x0005982e
ram:00059820  ld.hu 0x0[r29],r8
ram:00059824  ld.hu 0xa[sp],r9
ram:00059828  mov r28,r6
ram:0005982a  jarl 0x0005948c,lp
ram:0005982e  LAB_ram_0005982e: ld.bu 0x5[r29],r25
ram:00059832  cmp r0,r25
ram:00059834  be 0x00059860
ram:00059836  ld.bu 0x3[r29],r11
ram:0005983a  addi -0xfe,r11,r0
ram:0005983e  be 0x00059846
ram:00059840  addi -0xff,r11,r0
ram:00059844  bne 0x00059860
ram:00059846  LAB_ram_00059846: ld.hu 0x0[r29],r7
ram:0005984a  mov r28,r6
ram:0005984c  jarl 0x00058dc4,lp
ram:00059850  cmp r0,r10
ram:00059852  bne 0x00059860
ram:00059854  ld.hu 0xa[sp],r8
ram:00059858  mov r25,r7
ram:0005985a  mov r28,r6
ram:0005985c  jarl 0x00059388,lp
ram:00059860  LAB_ram_00059860: ld.bu 0x80[r28],r8
ram:00059864  ld.h 0x0[r29],r7
ram:00059868  mov r26,r25
ram:0005986a  mov r25,r6
ram:0005986c  movea 0x4,sp,r9
ram:00059870  jarl 0x0005e8d0,lp
ram:00059874  cmp r0,r10
ram:00059876  be 0x00059900
ram:00059878  cmp r0,r27
ram:0005987a  bne 0x00059884
ram:0005987c  ld.hu 0x6[r29],r11
ram:00059880  cmp r0,r11
ram:00059882  bne 0x0005989a
ram:00059884  LAB_ram_00059884: ld.hu 0x0[r29],r17
ram:00059888  addi -0x64,r17,r10
ram:0005988c  addi -0x10,r10,r0
ram:00059890  bc 0x000598a8
ram:00059892  ld.hu 0x6[r29],r16
ram:00059896  cmp r0,r16
ram:00059898  be 0x000598a8
ram:0005989a  LAB_ram_0005989a: ld.hu 0x0[r29],r7
ram:0005989e  movea 0x4,sp,r8
ram:000598a2  mov r28,r6
ram:000598a4  jarl 0x00058b70,lp
ram:000598a8  LAB_ram_000598a8: mov r28,r6
ram:000598aa  mov r24,r7
ram:000598ac  movea 0x4,sp,r8
ram:000598b0  jarl 0x00058eba,lp
ram:000598b4  ld.bu 0x80[r28],r14
ram:000598b8  cmp r0,r14
ram:000598ba  bne 0x0005991e
ram:000598bc  ld.bu 0x3[r29],r17
ram:000598c0  ld.hu 0xa[sp],r9
ram:000598c4  ld.hu 0x0[r29],r7
ram:000598c8  ld.bu 0x2[r29],r8
ram:000598cc  mov r28,r6
ram:000598ce  st.w r17,0x0[sp]
ram:000598d2  jarl 0x00058d62,lp
ram:000598d6  cmp r0,r10
ram:000598d8  be 0x0005991e
ram:000598da  ld.hu 0x0[r29],r7
ram:000598de  mov r28,r6
ram:000598e0  jarl 0x00058dc4,lp
ram:000598e4  cmp r0,r10
ram:000598e6  bne 0x0005991e
ram:000598e8  mov r25,r6
ram:000598ea  movea 0x4,sp,r7
ram:000598ee  jarl 0x0005ea56,lp
ram:000598f2  mov r28,r6
ram:000598f4  mov r10,r7
ram:000598f6  movea 0x4,sp,r8
ram:000598fa  jarl 0x00058eba,lp
ram:000598fe  br 0x0005991e
ram:00059900  LAB_ram_00059900: jarl 0x00050d76,lp
ram:00059904  mov r10,r6
ram:00059906  mov 0x2,r7
ram:00059908  jarl 0x0002ed06,lp
ram:0005990c  ld.hu 0x0[r29],r7
ram:00059910  mov 0xcf1d4,r6
ram:00059916  jarl 0x0002ed62,lp
ram:0005991a  mov 0x0,r10
ram:0005991c  br 0x000599e4
ram:0005991e  LAB_ram_0005991e: ld.bu 0x80[r28],r14
ram:00059922  cmp 0x1,r14
ram:00059924  bne 0x0005999c
ram:00059926  ld.bu 0x3[r29],r17
ram:0005992a  ld.hu 0xa[sp],r9
ram:0005992e  ld.hu 0x0[r29],r7
ram:00059932  ld.bu 0x2[r29],r8
ram:00059936  mov r28,r6
ram:00059938  st.w r17,0x0[sp]
ram:0005993c  jarl 0x00058d62,lp
ram:00059940  cmp r0,r10
ram:00059942  be 0x0005999c
ram:00059944  mov r26,r6
ram:00059946  movea 0x4,sp,r7
ram:0005994a  jarl 0x0005ea56,lp
ram:0005994e  mov r10,r25
ram:00059950  mov r26,r6
ram:00059952  mov r27,r8
ram:00059954  movea 0x4,sp,r15
ram:00059958  st.w r15,0x0[sp]
ram:0005995c  movea 0xfe,r0,r7
ram:00059960  mov 0x0,r9
ram:00059962  jarl 0x0005e94c,lp
ram:00059966  ld.h 0x6[sp],r14
ram:0005996a  mov r28,r6
ram:0005996c  mov r25,r7
ram:0005996e  movea 0x4,sp,r8
ram:00059972  cmp r0,r14
ram:00059974  setfne r13
ram:00059978  sub r13,r14
ram:0005997a  st.h r14,0x6[sp]
ram:0005997e  jarl 0x00058eba,lp
ram:00059982  ld.bu 0x3[r29],r7
ram:00059986  cmp r0,r7
ram:00059988  be 0x000599c6
ram:0005998a  addi -0xf1,r7,r0
ram:0005998e  bc 0x000599c6
ram:00059990  ld.bu 0x4[r29],r8
ram:00059994  mov r28,r6
ram:00059996  jarl 0x00059180,lp
ram:0005999a  br 0x000599c6
ram:0005999c  LAB_ram_0005999c: ld.bu 0x3[r29],r26
ram:000599a0  cmp r0,r26
ram:000599a2  be 0x000599c6
ram:000599a4  ld.hu 0x0[r29],r7
ram:000599a8  mov r28,r6
ram:000599aa  jarl 0x00058dc4,lp
ram:000599ae  cmp r0,r10
ram:000599b0  bne 0x000599c6
ram:000599b2  ld.hu 0xa[sp],r9
ram:000599b6  ld.bu 0x4[r29],r8
ram:000599ba  st.w r27,0x0[sp]
ram:000599be  mov r26,r7
ram:000599c0  mov r28,r6
ram:000599c2  jarl 0x000592b2,lp
ram:000599c6  LAB_ram_000599c6: ld.hu 0x0[r29],r17
ram:000599ca  cmp r0,r17
ram:000599cc  be 0x000599e2
ram:000599ce  ld.bu 0x2[r29],r15
ram:000599d2  cmp r0,r15
ram:000599d4  be 0x000599e2
ram:000599d6  ld.hu 0xa[sp],r8
ram:000599da  mov r15,r7
ram:000599dc  mov r28,r6
ram:000599de  jarl 0x00059084,lp
ram:000599e2  LAB_ram_000599e2: mov 0x1,r10
ram:000599e4  LAB_ram_000599e4: ld.w 0x20[sp],r24
ram:000599e8  ld.w 0x1c[sp],r25
ram:000599ec  ld.w 0x18[sp],r26
ram:000599f0  ld.w 0x14[sp],r27
ram:000599f4  ld.w 0x10[sp],r28
ram:000599f8  ld.w 0xc[sp],r29
ram:000599fc  ld.w 0x24[sp],lp
ram:00059a00  addi 0x28,sp,sp
ram:00059a04  jmp [lp]
*/
