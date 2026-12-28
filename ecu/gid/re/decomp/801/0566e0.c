// FUN_ram_000566e0 @ ram:000566e0  (412 bytes)

undefined4 FUN_ram_000566e0(int param_1,byte param_2,char param_3)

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
    goto LAB_ram_00056856;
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
    FUN_ram_000558f4(param_1,0x82);
    return 1;
  }
  if (param_2 < 3) {
    if (param_2 == 0) {
      if (*(char *)(param_1 + 0x6fe) == '\0') {
        cVar4 = FUN_ram_00039cf4();
      }
      else {
        cVar4 = FUN_ram_00039cda();
      }
    }
    else if (param_2 == 1) {
      if (*(char *)(param_1 + 0x6fe) == '\0') {
        iVar3 = FUN_ram_00039cf4();
      }
      else {
        iVar3 = FUN_ram_00039cda();
      }
      cVar4 = iVar3 == 0;
    }
    else {
LAB_ram_000567d2:
      cVar4 = '\x01';
    }
  }
  else {
    if (3 < param_2) {
      if (param_2 == 4) goto LAB_ram_000567d2;
      if (param_2 != 5) {
        cVar4 = '\0';
        goto LAB_ram_000567d8;
      }
    }
    cVar4 = '\0';
  }
LAB_ram_000567d8:
  bVar6 = false;
  if (param_2 < 6) {
    sVar1 = *(short *)(param_1 + 0x6f0);
    if (cVar4 == '\0') {
      iVar5 = FUN_ram_0005490e(param_1 + 0x6ec,(int)param_3 & 0xffff,1);
    }
    else {
      iVar5 = FUN_ram_00054a20();
    }
    bVar6 = sVar1 != *(short *)(param_1 + 0x6f0);
    if ((iVar5 != 0) || (bVar6)) {
      FUN_ram_00055ac6(param_1);
    }
    if (*(char *)(param_1 + 0x6fc) != '\0') {
      FUN_ram_00055e16(param_1);
      FUN_ram_00055ccc(param_1);
    }
  }
  else if (param_2 == 6) {
    FUN_ram_000558f4(param_1,0x82);
  }
  if ((!bVar6) && (iVar5 == 0)) {
    return 1;
  }
  if (*(char *)(param_1 + 0x68) == '\0') {
    return 1;
  }
  uVar2 = 0xa2;
LAB_ram_00056856:
  FUN_ram_000558f4(param_1,uVar2);
  return 1;
}


/* ---- disassembly ----
ram:000566e0  addi -0x18,sp,sp
ram:000566e4  st.w lp,0x14[sp]
ram:000566e8  st.w r28,0x4[sp]
ram:000566ec  mov r7,r28
ram:000566ee  zxb r28
ram:000566f0  st.w r25,0x10[sp]
ram:000566f4  st.w r26,0xc[sp]
ram:000566f8  st.w r27,0x8[sp]
ram:000566fc  st.w r29,0x0[sp]
ram:00056700  mov r6,r29
ram:00056702  ld.hu 0x704[r29],r16
ram:00056706  ld.hu 0x706[r29],r17
ram:0005670a  mov r8,r27
ram:0005670c  sxb r27
ram:0005670e  mov 0x0,r26
ram:00056710  sub r16,r17
ram:00056712  zxh r17
ram:00056714  cmp r0,r17
ram:00056716  bne 0x0005671c
ram:00056718  jr 0x0005684e
ram:0005671c  LAB_ram_0005671c: ld.bu 0xd7[r29],r12
ram:00056720  mov 0x0,r15
ram:00056722  cmp r0,r12
ram:00056724  bne 0x00056730
ram:00056726  ld.bu 0x6fe[r29],r11
ram:0005672a  cmp r0,r11
ram:0005672c  be 0x00056730
ram:0005672e  mov 0x1,r15
ram:00056730  LAB_ram_00056730: zxb r15
ram:00056732  cmp r0,r15
ram:00056734  be 0x0005677e
ram:00056736  cmp 0x6,r28
ram:00056738  bne 0x00056752
ram:0005673a  ori 0xfffe,r0,r15
ram:0005673e  st.w r15,0x6ec[r29]
ram:00056742  mov r29,r6
ram:00056744  movea 0x82,r0,r7
ram:00056748  jarl 0x000558f4,lp
ram:0005674c  mov 0x1,r10
ram:0005674e  jr 0x0005685e
ram:00056752  LAB_ram_00056752: ld.w 0x8[r29],r10
ram:00056756  cmp r0,r10
ram:00056758  be 0x0005677a
ram:0005675a  ld.w 0x2c[r10],r14
ram:0005675e  ld.h 0x88[r14],r13
ram:00056762  mov r27,r11
ram:00056764  mov r28,r12
ram:00056766  mov r13,r6
ram:00056768  add r10,r6
ram:0005676a  ld.w 0x8c[r14],r10
ram:0005676e  mov 0x5677a,lp
ram:00056774  mov r11,r8
ram:00056776  mov r12,r7
ram:00056778  jmp [r10]
ram:0005677a  LAB_ram_0005677a: mov 0x0,r10
ram:0005677c  br 0x0005685e
ram:0005677e  LAB_ram_0005677e: mov r28,r10
ram:00056780  cmp 0x3,r10
ram:00056782  bnc 0x0005678c
ram:00056784  cmp 0x1,r10
ram:00056786  bc 0x000567ba
ram:00056788  bne 0x000567d2
ram:0005678a  br 0x00056798
ram:0005678c  LAB_ram_0005678c: cmp 0x4,r10
ram:0005678e  bc 0x000567d6
ram:00056790  be 0x000567d2
ram:00056792  cmp 0x5,r10
ram:00056794  be 0x000567d6
ram:00056796  br 0x000567d8
ram:00056798  LAB_ram_00056798: ld.bu 0x6fe[r29],r17
ram:0005679c  cmp r0,r17
ram:0005679e  be 0x000567ac
ram:000567a0  jarl 0x00039cda,lp
ram:000567a4  cmp r0,r10
ram:000567a6  setfe r15
ram:000567aa  br 0x000567b6
ram:000567ac  LAB_ram_000567ac: jarl 0x00039cf4,lp
ram:000567b0  cmp r0,r10
ram:000567b2  setfe r15
ram:000567b6  LAB_ram_000567b6: zxb r15
ram:000567b8  br 0x000567d8
ram:000567ba  LAB_ram_000567ba: ld.bu 0x6fe[r29],r16
ram:000567be  cmp r0,r16
ram:000567c0  be 0x000567c8
ram:000567c2  jarl 0x00039cda,lp
ram:000567c6  br 0x000567cc
ram:000567c8  LAB_ram_000567c8: jarl 0x00039cf4,lp
ram:000567cc  LAB_ram_000567cc: mov r10,r15
ram:000567ce  zxb r15
ram:000567d0  br 0x000567d8
ram:000567d2  LAB_ram_000567d2: mov 0x1,r15
ram:000567d4  br 0x000567d8
ram:000567d6  LAB_ram_000567d6: mov 0x0,r15
ram:000567d8  LAB_ram_000567d8: mov 0x0,r25
ram:000567da  cmp 0x6,r28
ram:000567dc  bc 0x000567e2
ram:000567de  be 0x0005682e
ram:000567e0  br 0x00056838
ram:000567e2  LAB_ram_000567e2: ld.hu 0x6f0[r29],r28
ram:000567e6  movea 0x6ec,r29,r6
ram:000567ea  mov r27,r7
ram:000567ec  zxh r7
ram:000567ee  mov 0x1,r8
ram:000567f0  cmp r0,r15
ram:000567f2  be 0x000567fa
ram:000567f4  jarl 0x00054a20,lp
ram:000567f8  br 0x000567fe
ram:000567fa  LAB_ram_000567fa: jarl 0x0005490e,lp
ram:000567fe  LAB_ram_000567fe: ld.hu 0x6f0[r29],r17
ram:00056802  mov r10,r26
ram:00056804  cmp r17,r28
ram:00056806  setfne r25
ram:0005680a  cmp r0,r26
ram:0005680c  bne 0x00056812
ram:0005680e  cmp r0,r25
ram:00056810  be 0x00056818
ram:00056812  LAB_ram_00056812: mov r29,r6
ram:00056814  jarl 0x00055ac6,lp
ram:00056818  LAB_ram_00056818: ld.bu 0x6fc[r29],r13
ram:0005681c  cmp r0,r13
ram:0005681e  be 0x00056838
ram:00056820  mov r29,r6
ram:00056822  jarl 0x00055e16,lp
ram:00056826  mov r29,r6
ram:00056828  jarl 0x00055ccc,lp
ram:0005682c  br 0x00056838
ram:0005682e  LAB_ram_0005682e: mov r29,r6
ram:00056830  movea 0x82,r0,r7
ram:00056834  jarl 0x000558f4,lp
ram:00056838  LAB_ram_00056838: cmp r0,r25
ram:0005683a  bne 0x00056840
ram:0005683c  cmp r0,r26
ram:0005683e  be 0x0005685c
ram:00056840  LAB_ram_00056840: ld.bu 0x68[r29],r10
ram:00056844  cmp r0,r10
ram:00056846  be 0x0005685c
ram:00056848  movea 0xa2,r0,r7
ram:0005684c  br 0x00056856
ram:0005684e  LAB_ram_0005684e: cmp 0x6,r28
ram:00056850  bne 0x0005685c
ram:00056852  movea 0x82,r0,r7
ram:00056856  LAB_ram_00056856: mov r29,r6
ram:00056858  jarl 0x000558f4,lp
ram:0005685c  LAB_ram_0005685c: mov 0x1,r10
ram:0005685e  LAB_ram_0005685e: ld.w 0x10[sp],r25
ram:00056862  ld.w 0xc[sp],r26
ram:00056866  ld.w 0x8[sp],r27
ram:0005686a  ld.w 0x4[sp],r28
ram:0005686e  ld.w 0x0[sp],r29
ram:00056872  ld.w 0x14[sp],lp
ram:00056876  addi 0x18,sp,sp
ram:0005687a  jmp [lp]
*/
