// FUN_ram_0004b9b0 @ ram:0004b9b0  (276 bytes)

int FUN_ram_0004b9b0(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,char *param_5)

{
  short sVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = FUN_ram_0004a5aa(DAT_ram_01008f4c,param_3,param_2,&DAT_ram_01008c30);
  iVar7 = (int)DAT_ram_01008f54;
  iVar6 = (int)DAT_ram_01008f50;
  *param_4 = '\0';
  *param_5 = '\0';
  sVar1 = DAT_ram_01008f54;
  sVar3 = DAT_ram_01008f50;
  iVar5 = *(int *)(param_2 + 8);
  uVar8 = iVar7 - iVar6 & 0xffff;
  if (iVar5 == 0) {
    if (uVar4 <= uVar8) {
      sVar3 = (DAT_ram_01008f50 + (short)(uVar8 >> 1)) - (short)(uVar4 >> 1);
      goto LAB_ram_0004ba96;
    }
  }
  else if (iVar5 != 1) {
    if (iVar5 == 2) {
      sVar3 = FUN_ram_0004a5aa(DAT_ram_01008f4c,param_3,param_2,0);
      sVar3 = sVar1 - sVar3;
      if (uVar8 < uVar4) {
        *param_4 = '\0';
        cVar2 = FUN_ram_0004b714(&DAT_ram_01008c30,uVar8);
        *param_5 = cVar2;
      }
    }
    goto LAB_ram_0004ba96;
  }
  if ((int)(uVar8 + 1) < (int)uVar4) {
    cVar2 = FUN_ram_0004b6e2(&DAT_ram_01008c30,uVar8 + 1 & 0xffff);
    *param_4 = cVar2;
    *param_5 = (char)DAT_ram_01008f2e - cVar2;
  }
LAB_ram_0004ba96:
  return (int)sVar3;
}


/* ---- disassembly ----
ram:0004b9b0  addi -0x24,sp,sp
ram:0004b9b4  st.w lp,0x20[sp]
ram:0004b9b8  st.w r23,0x18[sp]
ram:0004b9bc  ld.w 0x24[sp],r23
ram:0004b9c0  st.w r29,0x0[sp]
ram:0004b9c4  mov 0x1008f50,r29
ram:0004b9ca  st.w r25,0x10[sp]
ram:0004b9ce  mov r7,r25
ram:0004b9d0  st.w r22,0x1c[sp]
ram:0004b9d4  mov r8,r22
ram:0004b9d6  mov r22,r7
ram:0004b9d8  mov r25,r8
ram:0004b9da  st.w r24,0x14[sp]
ram:0004b9de  st.w r26,0xc[sp]
ram:0004b9e2  st.w r27,0x8[sp]
ram:0004b9e6  st.w r28,0x4[sp]
ram:0004b9ea  movhi 0x101,r0,r6
ram:0004b9ee  ld.w -0x70b4[r6],r6
ram:0004b9f2  mov r9,r24
ram:0004b9f4  mov 0x1008c30,r26
ram:0004b9fa  mov r26,r9
ram:0004b9fc  jarl 0x0004a5aa,lp
ram:0004ba00  mov r10,r27
ram:0004ba02  ld.h 0x4[r29],r28
ram:0004ba06  ld.h 0x0[r29],r16
ram:0004ba0a  st.b r0,0x0[r24]
ram:0004ba0e  st.b r0,0x0[r23]
ram:0004ba12  ld.w 0x8[r25],r10
ram:0004ba16  sub r16,r28
ram:0004ba18  zxh r28
ram:0004ba1a  cmp 0x1,r10
ram:0004ba1c  bc 0x0004ba26
ram:0004ba1e  be 0x0004ba3a
ram:0004ba20  cmp 0x2,r10
ram:0004ba22  be 0x0004ba62
ram:0004ba24  br 0x0004ba92
ram:0004ba26  LAB_ram_0004ba26: cmp r27,r28
ram:0004ba28  bc 0x0004ba3a
ram:0004ba2a  ld.h 0x0[r29],r29
ram:0004ba2e  shr 0x1,r28
ram:0004ba30  shr 0x1,r27
ram:0004ba32  add r28,r29
ram:0004ba34  sub r27,r29
ram:0004ba36  sxh r29
ram:0004ba38  br 0x0004ba96
ram:0004ba3a  LAB_ram_0004ba3a: ld.h 0x0[r29],r29
ram:0004ba3e  addi 0x1,r28,r7
ram:0004ba42  cmp r27,r7
ram:0004ba44  bge 0x0004ba96
ram:0004ba46  mov r26,r6
ram:0004ba48  zxh r7
ram:0004ba4a  jarl 0x0004b6e2,lp
ram:0004ba4e  st.b r10,0x0[r24]
ram:0004ba52  movhi 0x101,r0,r17
ram:0004ba56  ld.hu -0x70d2[r17],r17
ram:0004ba5a  sub r10,r17
ram:0004ba5c  st.b r17,0x0[r23]
ram:0004ba60  br 0x0004ba96
ram:0004ba62  LAB_ram_0004ba62: ld.h 0x4[r29],r29
ram:0004ba66  movhi 0x101,r0,r6
ram:0004ba6a  ld.w -0x70b4[r6],r6
ram:0004ba6e  mov r22,r7
ram:0004ba70  mov r25,r8
ram:0004ba72  mov 0x0,r9
ram:0004ba74  jarl 0x0004a5aa,lp
ram:0004ba78  sub r10,r29
ram:0004ba7a  sxh r29
ram:0004ba7c  cmp r27,r28
ram:0004ba7e  bnc 0x0004ba96
ram:0004ba80  st.b r0,0x0[r24]
ram:0004ba84  mov r26,r6
ram:0004ba86  mov r28,r7
ram:0004ba88  jarl 0x0004b714,lp
ram:0004ba8c  st.b r10,0x0[r23]
ram:0004ba90  br 0x0004ba96
ram:0004ba92  LAB_ram_0004ba92: ld.h 0x0[r29],r29
ram:0004ba96  LAB_ram_0004ba96: ld.w 0x14[sp],r24
ram:0004ba9a  ld.w 0x20[sp],lp
ram:0004ba9e  mov r29,r10
ram:0004baa0  ld.w 0x0[sp],r29
ram:0004baa4  ld.w 0x4[sp],r28
ram:0004baa8  ld.w 0x8[sp],r27
ram:0004baac  ld.w 0xc[sp],r26
ram:0004bab0  ld.w 0x10[sp],r25
ram:0004bab4  ld.w 0x18[sp],r23
ram:0004bab8  ld.w 0x1c[sp],r22
ram:0004babc  sxh r10
ram:0004babe  addi 0x24,sp,sp
ram:0004bac2  jmp [lp]
*/
