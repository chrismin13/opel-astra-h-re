// FUN_ram_0004b98e @ ram:0004b98e  (276 bytes)

int FUN_ram_0004b98e(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,char *param_5)

{
  short sVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = FUN_ram_0004a588(DAT_ram_01008f48,param_3,param_2,&DAT_ram_01008c2c);
  iVar7 = (int)DAT_ram_01008f50;
  iVar6 = (int)DAT_ram_01008f4c;
  *param_4 = '\0';
  *param_5 = '\0';
  sVar1 = DAT_ram_01008f50;
  sVar3 = DAT_ram_01008f4c;
  iVar5 = *(int *)(param_2 + 8);
  uVar8 = iVar7 - iVar6 & 0xffff;
  if (iVar5 == 0) {
    if (uVar4 <= uVar8) {
      sVar3 = (DAT_ram_01008f4c + (short)(uVar8 >> 1)) - (short)(uVar4 >> 1);
      goto LAB_ram_0004ba74;
    }
  }
  else if (iVar5 != 1) {
    if (iVar5 == 2) {
      sVar3 = FUN_ram_0004a588(DAT_ram_01008f48,param_3,param_2,0);
      sVar3 = sVar1 - sVar3;
      if (uVar8 < uVar4) {
        *param_4 = '\0';
        cVar2 = FUN_ram_0004b6f2(&DAT_ram_01008c2c,uVar8);
        *param_5 = cVar2;
      }
    }
    goto LAB_ram_0004ba74;
  }
  if ((int)(uVar8 + 1) < (int)uVar4) {
    cVar2 = FUN_ram_0004b6c0(&DAT_ram_01008c2c,uVar8 + 1 & 0xffff);
    *param_4 = cVar2;
    *param_5 = (char)DAT_ram_01008f2a - cVar2;
  }
LAB_ram_0004ba74:
  return (int)sVar3;
}


/* ---- disassembly ----
ram:0004b98e  addi -0x24,sp,sp
ram:0004b992  st.w lp,0x20[sp]
ram:0004b996  st.w r23,0x18[sp]
ram:0004b99a  ld.w 0x24[sp],r23
ram:0004b99e  st.w r29,0x0[sp]
ram:0004b9a2  mov 0x1008f4c,r29
ram:0004b9a8  st.w r25,0x10[sp]
ram:0004b9ac  mov r7,r25
ram:0004b9ae  st.w r22,0x1c[sp]
ram:0004b9b2  mov r8,r22
ram:0004b9b4  mov r22,r7
ram:0004b9b6  mov r25,r8
ram:0004b9b8  st.w r24,0x14[sp]
ram:0004b9bc  st.w r26,0xc[sp]
ram:0004b9c0  st.w r27,0x8[sp]
ram:0004b9c4  st.w r28,0x4[sp]
ram:0004b9c8  movhi 0x101,r0,r6
ram:0004b9cc  ld.w -0x70b8[r6],r6
ram:0004b9d0  mov r9,r24
ram:0004b9d2  mov 0x1008c2c,r26
ram:0004b9d8  mov r26,r9
ram:0004b9da  jarl 0x0004a588,lp
ram:0004b9de  mov r10,r27
ram:0004b9e0  ld.h 0x4[r29],r28
ram:0004b9e4  ld.h 0x0[r29],r16
ram:0004b9e8  st.b r0,0x0[r24]
ram:0004b9ec  st.b r0,0x0[r23]
ram:0004b9f0  ld.w 0x8[r25],r10
ram:0004b9f4  sub r16,r28
ram:0004b9f6  zxh r28
ram:0004b9f8  cmp 0x1,r10
ram:0004b9fa  bc 0x0004ba04
ram:0004b9fc  be 0x0004ba18
ram:0004b9fe  cmp 0x2,r10
ram:0004ba00  be 0x0004ba40
ram:0004ba02  br 0x0004ba70
ram:0004ba04  LAB_ram_0004ba04: cmp r27,r28
ram:0004ba06  bc 0x0004ba18
ram:0004ba08  ld.h 0x0[r29],r29
ram:0004ba0c  shr 0x1,r28
ram:0004ba0e  shr 0x1,r27
ram:0004ba10  add r28,r29
ram:0004ba12  sub r27,r29
ram:0004ba14  sxh r29
ram:0004ba16  br 0x0004ba74
ram:0004ba18  LAB_ram_0004ba18: ld.h 0x0[r29],r29
ram:0004ba1c  addi 0x1,r28,r7
ram:0004ba20  cmp r27,r7
ram:0004ba22  bge 0x0004ba74
ram:0004ba24  mov r26,r6
ram:0004ba26  zxh r7
ram:0004ba28  jarl 0x0004b6c0,lp
ram:0004ba2c  st.b r10,0x0[r24]
ram:0004ba30  movhi 0x101,r0,r17
ram:0004ba34  ld.hu -0x70d6[r17],r17
ram:0004ba38  sub r10,r17
ram:0004ba3a  st.b r17,0x0[r23]
ram:0004ba3e  br 0x0004ba74
ram:0004ba40  LAB_ram_0004ba40: ld.h 0x4[r29],r29
ram:0004ba44  movhi 0x101,r0,r6
ram:0004ba48  ld.w -0x70b8[r6],r6
ram:0004ba4c  mov r22,r7
ram:0004ba4e  mov r25,r8
ram:0004ba50  mov 0x0,r9
ram:0004ba52  jarl 0x0004a588,lp
ram:0004ba56  sub r10,r29
ram:0004ba58  sxh r29
ram:0004ba5a  cmp r27,r28
ram:0004ba5c  bnc 0x0004ba74
ram:0004ba5e  st.b r0,0x0[r24]
ram:0004ba62  mov r26,r6
ram:0004ba64  mov r28,r7
ram:0004ba66  jarl 0x0004b6f2,lp
ram:0004ba6a  st.b r10,0x0[r23]
ram:0004ba6e  br 0x0004ba74
ram:0004ba70  LAB_ram_0004ba70: ld.h 0x0[r29],r29
ram:0004ba74  LAB_ram_0004ba74: ld.w 0x14[sp],r24
ram:0004ba78  ld.w 0x20[sp],lp
ram:0004ba7c  mov r29,r10
ram:0004ba7e  ld.w 0x0[sp],r29
ram:0004ba82  ld.w 0x4[sp],r28
ram:0004ba86  ld.w 0x8[sp],r27
ram:0004ba8a  ld.w 0xc[sp],r26
ram:0004ba8e  ld.w 0x10[sp],r25
ram:0004ba92  ld.w 0x18[sp],r23
ram:0004ba96  ld.w 0x1c[sp],r22
ram:0004ba9a  sxh r10
ram:0004ba9c  addi 0x24,sp,sp
ram:0004baa0  jmp [lp]
*/
