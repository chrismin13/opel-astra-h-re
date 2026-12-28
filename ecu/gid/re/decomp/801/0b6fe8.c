// FUN_ram_000b6fe8 @ ram:000b6fe8  (162 bytes)

undefined4 FUN_ram_000b6fe8(int param_1,int *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = (int)param_3[1];
  iVar6 = (int)param_4[1];
  if (iVar6 < iVar3) {
    if (param_1 < iVar6) {
      return 0;
    }
    if (iVar3 < param_1) {
      return 0;
    }
    sVar1 = *param_4;
    sVar2 = *param_3;
    iVar4 = iVar3;
  }
  else {
    if ((param_1 < iVar3) || (iVar6 < param_1)) {
      return 0;
    }
    sVar1 = *param_3;
    sVar2 = *param_4;
    iVar4 = iVar6;
    iVar6 = iVar3;
  }
  uVar7 = (int)sVar2 - (int)sVar1;
  sVar2 = (short)uVar7;
  sVar5 = (short)(param_1 - iVar6);
  iVar3 = (int)sVar2 * (int)sVar5 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar5 * 0x10000 +
          (int)(short)(((uint)(param_1 - iVar6) >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
  if (iVar3 < 1) {
    iVar8 = -((iVar4 - iVar6 >> 1) + -1);
  }
  else {
    iVar8 = iVar4 - iVar6 >> 1;
  }
  iVar6 = FUN_ram_000c1364(iVar3 + iVar8,iVar4 - iVar6);
  *param_2 = sVar1 + iVar6;
  return 1;
}


/* ---- disassembly ----
ram:000b6fe8  add -0xc,sp
ram:000b6fea  st.w lp,0x8[sp]
ram:000b6fee  st.w r29,0x0[sp]
ram:000b6ff2  st.w r28,0x4[sp]
ram:000b6ff6  mov r7,r28
ram:000b6ff8  ld.h 0x2[r8],r7
ram:000b6ffc  ld.h 0x2[r9],r11
ram:000b7000  mov r6,r10
ram:000b7002  cmp r11,r7
ram:000b7004  bgt 0x000b701c
ram:000b7006  mov r7,r13
ram:000b7008  cmp r10,r13
ram:000b700a  bgt 0x000b7026
ram:000b700c  mov r11,r7
ram:000b700e  cmp r10,r7
ram:000b7010  blt 0x000b7026
ram:000b7012  ld.h 0x0[r8],r29
ram:000b7016  ld.h 0x0[r9],r12
ram:000b701a  br 0x000b7032
ram:000b701c  LAB_ram_000b701c: mov r11,r13
ram:000b701e  cmp r10,r13
ram:000b7020  bgt 0x000b7026
ram:000b7022  cmp r10,r7
ram:000b7024  bge 0x000b702a
ram:000b7026  LAB_ram_000b7026: mov 0x0,r10
ram:000b7028  br 0x000b707a
ram:000b702a  LAB_ram_000b702a: ld.h 0x0[r9],r29
ram:000b702e  ld.h 0x0[r8],r12
ram:000b7032  LAB_ram_000b7032: sub r29,r12
ram:000b7034  mov r12,r6
ram:000b7036  sub r13,r10
ram:000b7038  mulh r10,r6
ram:000b703a  mov r12,r11
ram:000b703c  shr 0xf,r11
ram:000b703e  add 0x1,r11
ram:000b7040  shr 0x1,r11
ram:000b7042  mulh r10,r11
ram:000b7044  shr 0xf,r10
ram:000b7046  add 0x1,r10
ram:000b7048  shr 0x1,r10
ram:000b704a  mulh r12,r10
ram:000b704c  shl 0x10,r11
ram:000b704e  add r11,r6
ram:000b7050  shl 0x10,r10
ram:000b7052  add r10,r6
ram:000b7054  cmp r0,r6
ram:000b7056  ble 0x000b7062
ram:000b7058  mov r7,r14
ram:000b705a  sub r13,r14
ram:000b705c  sar 0x1,r14
ram:000b705e  add r14,r6
ram:000b7060  br 0x000b706c
ram:000b7062  LAB_ram_000b7062: mov r7,r12
ram:000b7064  sub r13,r12
ram:000b7066  sar 0x1,r12
ram:000b7068  add -0x1,r12
ram:000b706a  sub r12,r6
ram:000b706c  LAB_ram_000b706c: sub r13,r7
ram:000b706e  jarl 0x000c1364,lp
ram:000b7072  add r10,r29
ram:000b7074  st.w r29,0x0[r28]
ram:000b7078  mov 0x1,r10
ram:000b707a  LAB_ram_000b707a: ld.w 0x4[sp],r28
ram:000b707e  ld.w 0x0[sp],r29
ram:000b7082  ld.w 0x8[sp],lp
ram:000b7086  add 0xc,sp
ram:000b7088  jmp [lp]
*/
