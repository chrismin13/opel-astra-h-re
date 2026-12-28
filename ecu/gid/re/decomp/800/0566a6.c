// FUN_ram_000566a6 @ ram:000566a6  (412 bytes)

undefined4 FUN_ram_000566a6(int param_1,byte param_2,char param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = 0;
  if (*(short *)(param_1 + 0x706) == *(short *)(param_1 + 0x704)) {
    if (param_2 != 6) {
      return 1;
    }
    uVar2 = 0x82;
    goto LAB_ram_0005681c;
  }
  bVar6 = false;
  if ((*(char *)(param_1 + 0xd7) == '\0') && (*(char *)(param_1 + 0x6fe) != '\0')) {
    bVar6 = true;
  }
  if (bVar6) {
    if (param_2 != 6) {
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        (**(code **)(*(int *)(iVar5 + 0x2c) + 0x8c))
                  (*(short *)(*(int *)(iVar5 + 0x2c) + 0x88) + iVar5,param_2,(int)param_3);
      }
      return 0;
    }
    *(undefined4 *)(param_1 + 0x6ec) = 0xfffe;
    FUN_ram_000558ba(param_1,0x82);
    return 1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 0x6fe) == '\0') {
        cVar4 = FUN_ram_00039f8a();
      }
      else {
        cVar4 = FUN_ram_00039f70();
      }
    }
    else if (param_2 == 1) {
      if (*(char *)(param_1 + 0x6fe) == '\0') {
        iVar3 = FUN_ram_00039f8a();
      }
      else {
        iVar3 = FUN_ram_00039f70();
      }
      cVar4 = iVar3 == 0;
    }
    else {
LAB_ram_00056798:
      cVar4 = '\x01';
    }
  }
  else {
    if (3 < param_2) {
      if (param_2 == 4) goto LAB_ram_00056798;
      if (param_2 != 5) {
        cVar4 = '\0';
        goto LAB_ram_0005679e;
      }
    }
    cVar4 = '\0';
  }
LAB_ram_0005679e:
  bVar6 = false;
  if (param_2 < 6) {
    sVar1 = *(short *)(param_1 + 0x6f0);
    if (cVar4 == '\0') {
      iVar5 = FUN_ram_000548d4(param_1 + 0x6ec,(int)param_3 & 0xffff,1);
    }
    else {
      iVar5 = FUN_ram_000549e6();
    }
    bVar6 = sVar1 != *(short *)(param_1 + 0x6f0);
    if ((iVar5 != 0) || (bVar6)) {
      FUN_ram_00055a8c(param_1);
    }
    if (*(char *)(param_1 + 0x6fc) != '\0') {
      FUN_ram_00055ddc(param_1);
      FUN_ram_00055c92(param_1);
    }
  }
  else if (param_2 == 6) {
    FUN_ram_000558ba(param_1,0x82);
  }
  if ((!bVar6) && (iVar5 == 0)) {
    return 1;
  }
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar2 = 0xa2;
LAB_ram_0005681c:
  FUN_ram_000558ba(param_1,uVar2);
  return 1;
}


/* ---- disassembly ----
ram:000566a6  addi -0x18,sp,sp
ram:000566aa  st.w lp,0x14[sp]
ram:000566ae  st.w r28,0x4[sp]
ram:000566b2  mov r7,r28
ram:000566b4  zxb r28
ram:000566b6  st.w r25,0x10[sp]
ram:000566ba  st.w r26,0xc[sp]
ram:000566be  st.w r27,0x8[sp]
ram:000566c2  st.w r29,0x0[sp]
ram:000566c6  mov r6,r29
ram:000566c8  ld.hu 0x704[r29],r16
ram:000566cc  ld.hu 0x706[r29],r17
ram:000566d0  mov r8,r27
ram:000566d2  sxb r27
ram:000566d4  mov 0x0,r26
ram:000566d6  sub r16,r17
ram:000566d8  zxh r17
ram:000566da  cmp r0,r17
ram:000566dc  bne 0x000566e2
ram:000566de  jr 0x00056814
ram:000566e2  LAB_ram_000566e2: ld.bu 0xd7[r29],r12
ram:000566e6  mov 0x0,r15
ram:000566e8  cmp r0,r12
ram:000566ea  bne 0x000566f6
ram:000566ec  ld.bu 0x6fe[r29],r11
ram:000566f0  cmp r0,r11
ram:000566f2  be 0x000566f6
ram:000566f4  mov 0x1,r15
ram:000566f6  LAB_ram_000566f6: zxb r15
ram:000566f8  cmp r0,r15
ram:000566fa  be 0x00056744
ram:000566fc  cmp 0x6,r28
ram:000566fe  bne 0x00056718
ram:00056700  ori 0xfffe,r0,r15
ram:00056704  st.w r15,0x6ec[r29]
ram:00056708  mov r29,r6
ram:0005670a  movea 0x82,r0,r7
ram:0005670e  jarl 0x000558ba,lp
ram:00056712  mov 0x1,r10
ram:00056714  jr 0x00056824
ram:00056718  LAB_ram_00056718: ld.w 0x8[r29],r10
ram:0005671c  cmp r0,r10
ram:0005671e  be 0x00056740
ram:00056720  ld.w 0x2c[r10],r14
ram:00056724  ld.h 0x88[r14],r13
ram:00056728  mov r27,r11
ram:0005672a  mov r28,r12
ram:0005672c  mov r13,r6
ram:0005672e  add r10,r6
ram:00056730  ld.w 0x8c[r14],r10
ram:00056734  mov 0x56740,lp
ram:0005673a  mov r11,r8
ram:0005673c  mov r12,r7
ram:0005673e  jmp [r10]
ram:00056740  LAB_ram_00056740: mov 0x0,r10
ram:00056742  br 0x00056824
ram:00056744  LAB_ram_00056744: mov r28,r10
ram:00056746  cmp 0x3,r10
ram:00056748  bnc 0x00056752
ram:0005674a  cmp 0x1,r10
ram:0005674c  bc 0x00056780
ram:0005674e  bne 0x00056798
ram:00056750  br 0x0005675e
ram:00056752  LAB_ram_00056752: cmp 0x4,r10
ram:00056754  bc 0x0005679c
ram:00056756  be 0x00056798
ram:00056758  cmp 0x5,r10
ram:0005675a  be 0x0005679c
ram:0005675c  br 0x0005679e
ram:0005675e  LAB_ram_0005675e: ld.bu 0x6fe[r29],r17
ram:00056762  cmp r0,r17
ram:00056764  be 0x00056772
ram:00056766  jarl 0x00039f70,lp
ram:0005676a  cmp r0,r10
ram:0005676c  setfe r15
ram:00056770  br 0x0005677c
ram:00056772  LAB_ram_00056772: jarl 0x00039f8a,lp
ram:00056776  cmp r0,r10
ram:00056778  setfe r15
ram:0005677c  LAB_ram_0005677c: zxb r15
ram:0005677e  br 0x0005679e
ram:00056780  LAB_ram_00056780: ld.bu 0x6fe[r29],r16
ram:00056784  cmp r0,r16
ram:00056786  be 0x0005678e
ram:00056788  jarl 0x00039f70,lp
ram:0005678c  br 0x00056792
ram:0005678e  LAB_ram_0005678e: jarl 0x00039f8a,lp
ram:00056792  LAB_ram_00056792: mov r10,r15
ram:00056794  zxb r15
ram:00056796  br 0x0005679e
ram:00056798  LAB_ram_00056798: mov 0x1,r15
ram:0005679a  br 0x0005679e
ram:0005679c  LAB_ram_0005679c: mov 0x0,r15
ram:0005679e  LAB_ram_0005679e: mov 0x0,r25
ram:000567a0  cmp 0x6,r28
ram:000567a2  bc 0x000567a8
ram:000567a4  be 0x000567f4
ram:000567a6  br 0x000567fe
ram:000567a8  LAB_ram_000567a8: ld.hu 0x6f0[r29],r28
ram:000567ac  movea 0x6ec,r29,r6
ram:000567b0  mov r27,r7
ram:000567b2  zxh r7
ram:000567b4  mov 0x1,r8
ram:000567b6  cmp r0,r15
ram:000567b8  be 0x000567c0
ram:000567ba  jarl 0x000549e6,lp
ram:000567be  br 0x000567c4
ram:000567c0  LAB_ram_000567c0: jarl 0x000548d4,lp
ram:000567c4  LAB_ram_000567c4: ld.hu 0x6f0[r29],r17
ram:000567c8  mov r10,r26
ram:000567ca  cmp r17,r28
ram:000567cc  setfne r25
ram:000567d0  cmp r0,r26
ram:000567d2  bne 0x000567d8
ram:000567d4  cmp r0,r25
ram:000567d6  be 0x000567de
ram:000567d8  LAB_ram_000567d8: mov r29,r6
ram:000567da  jarl 0x00055a8c,lp
ram:000567de  LAB_ram_000567de: ld.bu 0x6fc[r29],r13
ram:000567e2  cmp r0,r13
ram:000567e4  be 0x000567fe
ram:000567e6  mov r29,r6
ram:000567e8  jarl 0x00055ddc,lp
ram:000567ec  mov r29,r6
ram:000567ee  jarl 0x00055c92,lp
ram:000567f2  br 0x000567fe
ram:000567f4  LAB_ram_000567f4: mov r29,r6
ram:000567f6  movea 0x82,r0,r7
ram:000567fa  jarl 0x000558ba,lp
ram:000567fe  LAB_ram_000567fe: cmp r0,r25
ram:00056800  bne 0x00056806
ram:00056802  cmp r0,r26
ram:00056804  be 0x00056822
ram:00056806  LAB_ram_00056806: ld.bu 0x68[r29],r10
ram:0005680a  cmp r0,r10
ram:0005680c  be 0x00056822
ram:0005680e  movea 0xa2,r0,r7
ram:00056812  br 0x0005681c
ram:00056814  LAB_ram_00056814: cmp 0x6,r28
ram:00056816  bne 0x00056822
ram:00056818  movea 0x82,r0,r7
ram:0005681c  LAB_ram_0005681c: mov r29,r6
ram:0005681e  jarl 0x000558ba,lp
ram:00056822  LAB_ram_00056822: mov 0x1,r10
ram:00056824  LAB_ram_00056824: ld.w 0x10[sp],r25
ram:00056828  ld.w 0xc[sp],r26
ram:0005682c  ld.w 0x8[sp],r27
ram:00056830  ld.w 0x4[sp],r28
ram:00056834  ld.w 0x0[sp],r29
ram:00056838  ld.w 0x14[sp],lp
ram:0005683c  addi 0x18,sp,sp
ram:00056840  jmp [lp]
*/
