// Txt_LineX @ ram:00049546  (276 bytes)

/* x of a line for left/centre/right; when too long says where the visible part ends */

int Txt_LineX(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,char *param_5)

{
  short sVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  uVar4 = Txt_Measure(DAT_ram_01089720,param_3,param_2,&DAT_ram_01089404);
  iVar7 = (int)DAT_ram_01089728;
  iVar6 = (int)DAT_ram_01089724;
  *param_4 = '\0';
  *param_5 = '\0';
  sVar1 = DAT_ram_01089728;
  sVar3 = DAT_ram_01089724;
  iVar5 = *(int *)(param_2 + 8);
  uVar8 = iVar7 - iVar6 & 0xffff;
  if (iVar5 == 0) {
    if (uVar4 <= uVar8) {
      sVar3 = (DAT_ram_01089724 + (short)(uVar8 >> 1)) - (short)(uVar4 >> 1);
      goto LAB_ram_0004962c;
    }
  }
  else if (iVar5 != 1) {
    if (iVar5 == 2) {
      sVar3 = Txt_Measure(DAT_ram_01089720,param_3,param_2,0);
      sVar3 = sVar1 - sVar3;
      if (uVar8 < uVar4) {
        *param_4 = '\0';
        cVar2 = Txt_CharsToDrop(&DAT_ram_01089404,uVar8);
        *param_5 = cVar2;
      }
    }
    goto LAB_ram_0004962c;
  }
  if ((int)(uVar8 + 1) < (int)uVar4) {
    cVar2 = Txt_CharsThatFit(&DAT_ram_01089404,uVar8 + 1 & 0xffff);
    *param_4 = cVar2;
    *param_5 = (char)DAT_ram_01089702 - cVar2;
  }
LAB_ram_0004962c:
  return (int)sVar3;
}


/* ---- disassembly ----
ram:00049546  addi -0x24,sp,sp
ram:0004954a  st.w lp,0x20[sp]
ram:0004954e  st.w r23,0x18[sp]
ram:00049552  ld.w 0x24[sp],r23
ram:00049556  st.w r29,0x0[sp]
ram:0004955a  mov 0x1089724,r29
ram:00049560  st.w r25,0x10[sp]
ram:00049564  mov r7,r25
ram:00049566  st.w r22,0x1c[sp]
ram:0004956a  mov r8,r22
ram:0004956c  mov r22,r7
ram:0004956e  mov r25,r8
ram:00049570  st.w r24,0x14[sp]
ram:00049574  st.w r26,0xc[sp]
ram:00049578  st.w r27,0x8[sp]
ram:0004957c  st.w r28,0x4[sp]
ram:00049580  movhi 0x109,r0,r6
ram:00049584  ld.w -0x68e0[r6],r6
ram:00049588  mov r9,r24
ram:0004958a  mov 0x1089404,r26
ram:00049590  mov r26,r9
ram:00049592  jarl 0x000480a8,lp
ram:00049596  mov r10,r27
ram:00049598  ld.h 0x4[r29],r28
ram:0004959c  ld.h 0x0[r29],r16
ram:000495a0  st.b r0,0x0[r24]
ram:000495a4  st.b r0,0x0[r23]
ram:000495a8  ld.w 0x8[r25],r10
ram:000495ac  sub r16,r28
ram:000495ae  zxh r28
ram:000495b0  cmp 0x1,r10
ram:000495b2  bc 0x000495bc
ram:000495b4  be 0x000495d0
ram:000495b6  cmp 0x2,r10
ram:000495b8  be 0x000495f8
ram:000495ba  br 0x00049628
ram:000495bc  LAB_ram_000495bc: cmp r27,r28
ram:000495be  bc 0x000495d0
ram:000495c0  ld.h 0x0[r29],r29
ram:000495c4  shr 0x1,r28
ram:000495c6  shr 0x1,r27
ram:000495c8  add r28,r29
ram:000495ca  sub r27,r29
ram:000495cc  sxh r29
ram:000495ce  br 0x0004962c
ram:000495d0  LAB_ram_000495d0: ld.h 0x0[r29],r29
ram:000495d4  addi 0x1,r28,r7
ram:000495d8  cmp r27,r7
ram:000495da  bge 0x0004962c
ram:000495dc  mov r26,r6
ram:000495de  zxh r7
ram:000495e0  jarl 0x00049278,lp
ram:000495e4  st.b r10,0x0[r24]
ram:000495e8  movhi 0x109,r0,r17
ram:000495ec  ld.hu -0x68fe[r17],r17
ram:000495f0  sub r10,r17
ram:000495f2  st.b r17,0x0[r23]
ram:000495f6  br 0x0004962c
ram:000495f8  LAB_ram_000495f8: ld.h 0x4[r29],r29
ram:000495fc  movhi 0x109,r0,r6
ram:00049600  ld.w -0x68e0[r6],r6
ram:00049604  mov r22,r7
ram:00049606  mov r25,r8
ram:00049608  mov 0x0,r9
ram:0004960a  jarl 0x000480a8,lp
ram:0004960e  sub r10,r29
ram:00049610  sxh r29
ram:00049612  cmp r27,r28
ram:00049614  bnc 0x0004962c
ram:00049616  st.b r0,0x0[r24]
ram:0004961a  mov r26,r6
ram:0004961c  mov r28,r7
ram:0004961e  jarl 0x000492aa,lp
ram:00049622  st.b r10,0x0[r23]
ram:00049626  br 0x0004962c
ram:00049628  LAB_ram_00049628: ld.h 0x0[r29],r29
ram:0004962c  LAB_ram_0004962c: ld.w 0x14[sp],r24
ram:00049630  ld.w 0x20[sp],lp
ram:00049634  mov r29,r10
ram:00049636  ld.w 0x0[sp],r29
ram:0004963a  ld.w 0x4[sp],r28
ram:0004963e  ld.w 0x8[sp],r27
ram:00049642  ld.w 0xc[sp],r26
ram:00049646  ld.w 0x10[sp],r25
ram:0004964a  ld.w 0x18[sp],r23
ram:0004964e  ld.w 0x1c[sp],r22
ram:00049652  sxh r10
ram:00049654  addi 0x24,sp,sp
ram:00049658  jmp [lp]
*/
