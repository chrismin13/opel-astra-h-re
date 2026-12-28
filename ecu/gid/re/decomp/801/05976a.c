// FUN_ram_0005976a @ ram:0005976a  (726 bytes)

undefined4 FUN_ram_0005976a(int param_1)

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
  iVar3 = FUN_ram_00058e1e();
  *(undefined1 *)(param_1 + 0x82) = 0;
  puVar4 = (ushort *)FUN_ram_000521f8(&DAT_ram_01025298,*(undefined1 *)(param_1 + 0x81));
  if ((*(char *)(param_1 + 0x80) != '\x01') ||
     (((cVar1 = *(char *)((int)puVar4 + 3), cVar1 != -2 && (cVar1 != -1)) ||
      (iVar5 = FUN_ram_00058d9c(param_1,*puVar4,(char)puVar4[1],0,cVar1), iVar5 != 0)))) {
    iVar3 = 1;
  }
  if (*puVar4 != 0) {
    if (((((*(char *)((int)puVar4 + 3) == -2) && ((char)puVar4[2] == '\x05')) ||
         ((*(char *)((int)puVar4 + 3) == -1 && ((char)puVar4[2] == '\t')))) &&
        (*(char *)(param_1 + 0x80) == '\x01')) && ((*puVar4 != 1 || ((char)puVar4[1] != '\x01')))) {
      uVar6 = FUN_ram_0005ec92(&DAT_ram_01028ae4,(int)(short)*puVar4,&uStack_1e,iVar3 == 0);
    }
    else {
      uVar6 = FUN_ram_0005ec92(&DAT_ram_01028ae4,(int)(short)*puVar4,&uStack_1e,iVar3);
    }
    if (puVar4[3] != 0) {
      FUN_ram_000594c6(param_1,puVar4[3],*puVar4,uStack_1e);
    }
    cVar1 = *(char *)((int)puVar4 + 5);
    if ((cVar1 != '\0') &&
       (((*(char *)((int)puVar4 + 3) == -2 || (*(char *)((int)puVar4 + 3) == -1)) &&
        (iVar5 = FUN_ram_00058dfe(param_1,*puVar4), iVar5 == 0)))) {
      FUN_ram_000593c2(param_1,cVar1,uStack_1e);
    }
    iVar5 = FUN_ram_0005e90a(&DAT_ram_01028ae4,(int)(short)*puVar4,*(undefined1 *)(param_1 + 0x80),
                             auStack_24);
    if (iVar5 == 0) {
      uVar6 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar6,2);
      log_printf("CNaviPictogram::OnPaint FTA bitmap Cordinates Not found FtaId(%d)",*puVar4);
      return 0;
    }
    if (((iVar3 == 0) && (puVar4[3] != 0)) || ((*puVar4 - 100 < 0x10 && (puVar4[3] != 0)))) {
      FUN_ram_00058baa(param_1,*puVar4,auStack_24);
    }
    FUN_ram_00058ef4(param_1,uVar6,auStack_24);
    if (((*(char *)(param_1 + 0x80) == '\0') &&
        (iVar5 = FUN_ram_00058d9c(param_1,*puVar4,(char)puVar4[1],uStack_1e,
                                  *(undefined1 *)((int)puVar4 + 3)), iVar5 != 0)) &&
       (iVar5 = FUN_ram_00058dfe(param_1,*puVar4), iVar5 == 0)) {
      uVar6 = FUN_ram_0005ea90(&DAT_ram_01028ae4,auStack_24);
      FUN_ram_00058ef4(param_1,uVar6,auStack_24);
    }
  }
  if ((*(char *)(param_1 + 0x80) == '\x01') &&
     (iVar5 = FUN_ram_00058d9c(param_1,*puVar4,(char)puVar4[1],uStack_1e,
                               *(undefined1 *)((int)puVar4 + 3)), iVar5 != 0)) {
    uVar6 = FUN_ram_0005ea90(&DAT_ram_01028ae4,auStack_24);
    FUN_ram_0005e986(&DAT_ram_01028ae4,0xfe,iVar3,0,auStack_24);
    sStack_22 = sStack_22 - (ushort)(sStack_22 != 0);
    FUN_ram_00058ef4(param_1,uVar6,auStack_24);
    bVar2 = *(byte *)((int)puVar4 + 3);
    if ((bVar2 != 0) && (bVar2 < 0xf1)) {
      FUN_ram_000591ba(param_1,bVar2,(char)puVar4[2]);
    }
  }
  else {
    cVar1 = *(char *)((int)puVar4 + 3);
    if ((cVar1 != '\0') && (iVar5 = FUN_ram_00058dfe(param_1,*puVar4), iVar5 == 0)) {
      FUN_ram_000592ec(param_1,cVar1,(char)puVar4[2],uStack_1e,iVar3);
    }
  }
  if ((*puVar4 != 0) && ((char)puVar4[1] != '\0')) {
    FUN_ram_000590be(param_1,(char)puVar4[1],uStack_1e);
  }
  return 1;
}


/* ---- disassembly ----
ram:0005976a  addi -0x28,sp,sp
ram:0005976e  st.w lp,0x24[sp]
ram:00059772  st.w r24,0x20[sp]
ram:00059776  st.w r25,0x1c[sp]
ram:0005977a  st.w r26,0x18[sp]
ram:0005977e  st.w r27,0x14[sp]
ram:00059782  st.w r29,0xc[sp]
ram:00059786  st.h r0,0xa[sp]
ram:0005978a  st.w r28,0x10[sp]
ram:0005978e  mov r6,r28
ram:00059790  jarl 0x00058e1e,lp
ram:00059794  ld.bu 0x81[r28],r7
ram:00059798  mov r10,r27
ram:0005979a  st.b r0,0x82[r28]
ram:0005979e  mov 0x1025298,r6
ram:000597a4  jarl 0x000521f8,lp
ram:000597a8  ld.bu 0x80[r28],r13
ram:000597ac  mov r10,r29
ram:000597ae  cmp 0x1,r13
ram:000597b0  bne 0x000597de
ram:000597b2  ld.bu 0x3[r29],r17
ram:000597b6  addi -0xfe,r17,r0
ram:000597ba  be 0x000597c2
ram:000597bc  addi -0xff,r17,r0
ram:000597c0  bne 0x000597de
ram:000597c2  LAB_ram_000597c2: cmp 0x1,r13
ram:000597c4  bne 0x000597e0
ram:000597c6  ld.hu 0x0[r29],r7
ram:000597ca  ld.bu 0x2[r29],r8
ram:000597ce  mov 0x0,r9
ram:000597d0  st.w r17,0x0[sp]
ram:000597d4  mov r28,r6
ram:000597d6  jarl 0x00058d9c,lp
ram:000597da  cmp r0,r10
ram:000597dc  be 0x000597e0
ram:000597de  LAB_ram_000597de: mov 0x1,r27
ram:000597e0  LAB_ram_000597e0: ld.hu 0x0[r29],r16
ram:000597e4  mov 0x1028ae4,r26
ram:000597ea  cmp r0,r16
ram:000597ec  bne 0x000597f2
ram:000597ee  jr 0x00059958
ram:000597f2  LAB_ram_000597f2: ld.bu 0x3[r29],r13
ram:000597f6  addi -0xfe,r13,r0
ram:000597fa  bne 0x00059804
ram:000597fc  ld.bu 0x4[r29],r14
ram:00059800  cmp 0x5,r14
ram:00059802  be 0x00059812
ram:00059804  LAB_ram_00059804: addi -0xff,r13,r0
ram:00059808  bne 0x00059840
ram:0005980a  ld.bu 0x4[r29],r12
ram:0005980e  cmp 0x9,r12
ram:00059810  bne 0x00059840
ram:00059812  LAB_ram_00059812: ld.bu 0x80[r28],r11
ram:00059816  cmp 0x1,r11
ram:00059818  bne 0x00059840
ram:0005981a  ld.hu 0x0[r29],r10
ram:0005981e  cmp 0x1,r10
ram:00059820  bne 0x0005982a
ram:00059822  ld.bu 0x2[r29],r17
ram:00059826  cmp 0x1,r17
ram:00059828  be 0x00059840
ram:0005982a  LAB_ram_0005982a: mov r26,r6
ram:0005982c  ld.h 0x0[r29],r7
ram:00059830  cmp r0,r27
ram:00059832  setfe r9
ram:00059836  movea 0xa,sp,r8
ram:0005983a  jarl 0x0005ec92,lp
ram:0005983e  br 0x00059850
ram:00059840  LAB_ram_00059840: ld.h 0x0[r29],r7
ram:00059844  mov r26,r6
ram:00059846  mov r27,r9
ram:00059848  movea 0xa,sp,r8
ram:0005984c  jarl 0x0005ec92,lp
ram:00059850  LAB_ram_00059850: ld.hu 0x6[r29],r7
ram:00059854  mov r10,r24
ram:00059856  cmp r0,r7
ram:00059858  be 0x00059868
ram:0005985a  ld.hu 0x0[r29],r8
ram:0005985e  ld.hu 0xa[sp],r9
ram:00059862  mov r28,r6
ram:00059864  jarl 0x000594c6,lp
ram:00059868  LAB_ram_00059868: ld.bu 0x5[r29],r25
ram:0005986c  cmp r0,r25
ram:0005986e  be 0x0005989a
ram:00059870  ld.bu 0x3[r29],r11
ram:00059874  addi -0xfe,r11,r0
ram:00059878  be 0x00059880
ram:0005987a  addi -0xff,r11,r0
ram:0005987e  bne 0x0005989a
ram:00059880  LAB_ram_00059880: ld.hu 0x0[r29],r7
ram:00059884  mov r28,r6
ram:00059886  jarl 0x00058dfe,lp
ram:0005988a  cmp r0,r10
ram:0005988c  bne 0x0005989a
ram:0005988e  ld.hu 0xa[sp],r8
ram:00059892  mov r25,r7
ram:00059894  mov r28,r6
ram:00059896  jarl 0x000593c2,lp
ram:0005989a  LAB_ram_0005989a: ld.bu 0x80[r28],r8
ram:0005989e  ld.h 0x0[r29],r7
ram:000598a2  mov r26,r25
ram:000598a4  mov r25,r6
ram:000598a6  movea 0x4,sp,r9
ram:000598aa  jarl 0x0005e90a,lp
ram:000598ae  cmp r0,r10
ram:000598b0  be 0x0005993a
ram:000598b2  cmp r0,r27
ram:000598b4  bne 0x000598be
ram:000598b6  ld.hu 0x6[r29],r11
ram:000598ba  cmp r0,r11
ram:000598bc  bne 0x000598d4
ram:000598be  LAB_ram_000598be: ld.hu 0x0[r29],r17
ram:000598c2  addi -0x64,r17,r10
ram:000598c6  addi -0x10,r10,r0
ram:000598ca  bc 0x000598e2
ram:000598cc  ld.hu 0x6[r29],r16
ram:000598d0  cmp r0,r16
ram:000598d2  be 0x000598e2
ram:000598d4  LAB_ram_000598d4: ld.hu 0x0[r29],r7
ram:000598d8  movea 0x4,sp,r8
ram:000598dc  mov r28,r6
ram:000598de  jarl 0x00058baa,lp
ram:000598e2  LAB_ram_000598e2: mov r28,r6
ram:000598e4  mov r24,r7
ram:000598e6  movea 0x4,sp,r8
ram:000598ea  jarl 0x00058ef4,lp
ram:000598ee  ld.bu 0x80[r28],r14
ram:000598f2  cmp r0,r14
ram:000598f4  bne 0x00059958
ram:000598f6  ld.bu 0x3[r29],r17
ram:000598fa  ld.hu 0xa[sp],r9
ram:000598fe  ld.hu 0x0[r29],r7
ram:00059902  ld.bu 0x2[r29],r8
ram:00059906  mov r28,r6
ram:00059908  st.w r17,0x0[sp]
ram:0005990c  jarl 0x00058d9c,lp
ram:00059910  cmp r0,r10
ram:00059912  be 0x00059958
ram:00059914  ld.hu 0x0[r29],r7
ram:00059918  mov r28,r6
ram:0005991a  jarl 0x00058dfe,lp
ram:0005991e  cmp r0,r10
ram:00059920  bne 0x00059958
ram:00059922  mov r25,r6
ram:00059924  movea 0x4,sp,r7
ram:00059928  jarl 0x0005ea90,lp
ram:0005992c  mov r28,r6
ram:0005992e  mov r10,r7
ram:00059930  movea 0x4,sp,r8
ram:00059934  jarl 0x00058ef4,lp
ram:00059938  br 0x00059958
ram:0005993a  LAB_ram_0005993a: jarl 0x00050d98,lp
ram:0005993e  mov r10,r6
ram:00059940  mov 0x2,r7
ram:00059942  jarl 0x0002ea64,lp
ram:00059946  ld.hu 0x0[r29],r7
ram:0005994a  mov 0xd01f8,r6
ram:00059950  jarl 0x0002eac0,lp
ram:00059954  mov 0x0,r10
ram:00059956  br 0x00059a1e
ram:00059958  LAB_ram_00059958: ld.bu 0x80[r28],r14
ram:0005995c  cmp 0x1,r14
ram:0005995e  bne 0x000599d6
ram:00059960  ld.bu 0x3[r29],r17
ram:00059964  ld.hu 0xa[sp],r9
ram:00059968  ld.hu 0x0[r29],r7
ram:0005996c  ld.bu 0x2[r29],r8
ram:00059970  mov r28,r6
ram:00059972  st.w r17,0x0[sp]
ram:00059976  jarl 0x00058d9c,lp
ram:0005997a  cmp r0,r10
ram:0005997c  be 0x000599d6
ram:0005997e  mov r26,r6
ram:00059980  movea 0x4,sp,r7
ram:00059984  jarl 0x0005ea90,lp
ram:00059988  mov r10,r25
ram:0005998a  mov r26,r6
ram:0005998c  mov r27,r8
ram:0005998e  movea 0x4,sp,r15
ram:00059992  st.w r15,0x0[sp]
ram:00059996  movea 0xfe,r0,r7
ram:0005999a  mov 0x0,r9
ram:0005999c  jarl 0x0005e986,lp
ram:000599a0  ld.h 0x6[sp],r14
ram:000599a4  mov r28,r6
ram:000599a6  mov r25,r7
ram:000599a8  movea 0x4,sp,r8
ram:000599ac  cmp r0,r14
ram:000599ae  setfne r13
ram:000599b2  sub r13,r14
ram:000599b4  st.h r14,0x6[sp]
ram:000599b8  jarl 0x00058ef4,lp
ram:000599bc  ld.bu 0x3[r29],r7
ram:000599c0  cmp r0,r7
ram:000599c2  be 0x00059a00
ram:000599c4  addi -0xf1,r7,r0
ram:000599c8  bc 0x00059a00
ram:000599ca  ld.bu 0x4[r29],r8
ram:000599ce  mov r28,r6
ram:000599d0  jarl 0x000591ba,lp
ram:000599d4  br 0x00059a00
ram:000599d6  LAB_ram_000599d6: ld.bu 0x3[r29],r26
ram:000599da  cmp r0,r26
ram:000599dc  be 0x00059a00
ram:000599de  ld.hu 0x0[r29],r7
ram:000599e2  mov r28,r6
ram:000599e4  jarl 0x00058dfe,lp
ram:000599e8  cmp r0,r10
ram:000599ea  bne 0x00059a00
ram:000599ec  ld.hu 0xa[sp],r9
ram:000599f0  ld.bu 0x4[r29],r8
ram:000599f4  st.w r27,0x0[sp]
ram:000599f8  mov r26,r7
ram:000599fa  mov r28,r6
ram:000599fc  jarl 0x000592ec,lp
ram:00059a00  LAB_ram_00059a00: ld.hu 0x0[r29],r17
ram:00059a04  cmp r0,r17
ram:00059a06  be 0x00059a1c
ram:00059a08  ld.bu 0x2[r29],r15
ram:00059a0c  cmp r0,r15
ram:00059a0e  be 0x00059a1c
ram:00059a10  ld.hu 0xa[sp],r8
ram:00059a14  mov r15,r7
ram:00059a16  mov r28,r6
ram:00059a18  jarl 0x000590be,lp
ram:00059a1c  LAB_ram_00059a1c: mov 0x1,r10
ram:00059a1e  LAB_ram_00059a1e: ld.w 0x20[sp],r24
ram:00059a22  ld.w 0x1c[sp],r25
ram:00059a26  ld.w 0x18[sp],r26
ram:00059a2a  ld.w 0x14[sp],r27
ram:00059a2e  ld.w 0x10[sp],r28
ram:00059a32  ld.w 0xc[sp],r29
ram:00059a36  ld.w 0x24[sp],lp
ram:00059a3a  addi 0x28,sp,sp
ram:00059a3e  jmp [lp]
*/
