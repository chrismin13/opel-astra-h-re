// FUN_ram_000bba76 @ ram:000bba76  (252 bytes)

int FUN_ram_000bba76(undefined4 param_1)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  FUN_ram_000bb858();
  iVar3 = FUN_ram_000bb914(param_1);
  if (((DAT_ram_010460d0 < iVar3) || (iVar4 = FUN_ram_000bb91e(), iVar4 == 0)) ||
     ((iVar5 = FUN_ram_000bb944(iVar3), iVar5 == -1 &&
      (iVar5 = FUN_ram_000bb9a0(iVar3), iVar5 == -1)))) {
    iVar3 = 0;
  }
  else {
    iVar7 = (&DAT_ram_0104231c)[iVar5 * 3];
    iVar6 = (&DAT_ram_01042318)[iVar5 * 3];
    uVar1 = (&DAT_ram_01042320)[iVar5 * 6];
    (&DAT_ram_0104231c)[iVar4 * 3] = iVar3;
    (&DAT_ram_01042318)[iVar4 * 3] = iVar7 + iVar6;
    (&DAT_ram_01042320)[iVar4 * 6] = uVar1;
    sVar2 = (short)iVar4;
    if (uVar1 != 0) {
      *(short *)(&DAT_ram_01042322 + (uint)uVar1 * 0xc) = sVar2;
    }
    *(short *)(&DAT_ram_01042322 + iVar4 * 0xc) = (short)iVar5;
    iVar4 = DAT_ram_010460c8;
    DAT_ram_010460c0 = DAT_ram_010460c0 + 1;
    (&DAT_ram_01042320)[iVar5 * 6] = sVar2;
    DAT_ram_010460c4 = DAT_ram_010460c4 + -1;
    if (DAT_ram_010460c4 < iVar4) {
      DAT_ram_010460c8 = DAT_ram_010460c4;
    }
    DAT_ram_010460cc = DAT_ram_010460cc + iVar3;
    DAT_ram_010460d0 = DAT_ram_010460d0 - iVar3;
    if (DAT_ram_010460d0 < DAT_ram_010460d4) {
      DAT_ram_010460d4 = DAT_ram_010460d0;
    }
    iVar3 = (int)sVar2;
  }
  return iVar3;
}


/* ---- disassembly ----
ram:000bba76  add -0x10,sp
ram:000bba78  st.w lp,0xc[sp]
ram:000bba7c  st.w r27,0x8[sp]
ram:000bba80  st.w r28,0x4[sp]
ram:000bba84  mov r6,r28
ram:000bba86  st.w r29,0x0[sp]
ram:000bba8a  movhi 0x104,r0,r29
ram:000bba8e  movea 0x60c0,r29,r29
ram:000bba92  jarl 0x000bb858,lp
ram:000bba96  mov r28,r6
ram:000bba98  jarl 0x000bb914,lp
ram:000bba9c  ld.w 0x10[r29],r17
ram:000bbaa0  mov r10,r28
ram:000bbaa2  cmp r17,r28
ram:000bbaa4  bgt 0x000bbac8
ram:000bbaa6  jarl 0x000bb91e,lp
ram:000bbaaa  mov r10,r27
ram:000bbaac  cmp r0,r27
ram:000bbaae  be 0x000bbac8
ram:000bbab0  mov r28,r6
ram:000bbab2  jarl 0x000bb944,lp
ram:000bbab6  mov r10,r13
ram:000bbab8  cmp -0x1,r13
ram:000bbaba  bne 0x000bbacc
ram:000bbabc  mov r28,r6
ram:000bbabe  jarl 0x000bb9a0,lp
ram:000bbac2  mov r10,r13
ram:000bbac4  cmp -0x1,r13
ram:000bbac6  bne 0x000bbacc
ram:000bbac8  LAB_ram_000bbac8: mov 0x0,r10
ram:000bbaca  br 0x000bbb5c
ram:000bbacc  LAB_ram_000bbacc: mulhi 0xc,r27,r11
ram:000bbad0  movhi 0x104,r0,r15
ram:000bbad4  mulhi 0xc,r13,r10
ram:000bbad8  movea 0x2318,r15,r15
ram:000bbadc  add r15,r11
ram:000bbade  add r15,r10
ram:000bbae0  ld.w 0x4[r10],r14
ram:000bbae4  ld.w 0x0[r10],r12
ram:000bbae8  ld.h 0x8[r10],r17
ram:000bbaec  st.w r28,0x4[r11]
ram:000bbaf0  add r12,r14
ram:000bbaf2  st.w r14,0x0[r11]
ram:000bbaf6  andi 0xffff,r17,r17
ram:000bbafa  st.h r17,0x8[r11]
ram:000bbafe  cmp r0,r17
ram:000bbb00  be 0x000bbb0c
ram:000bbb02  mulhi 0xc,r17,r16
ram:000bbb06  add r15,r16
ram:000bbb08  st.h r27,0xa[r16]
ram:000bbb0c  LAB_ram_000bbb0c: ld.w 0x0[r29],r14
ram:000bbb10  st.h r13,0xa[r11]
ram:000bbb14  add 0x1,r14
ram:000bbb16  st.w r14,0x0[r29]
ram:000bbb1a  ld.w 0x4[r29],r13
ram:000bbb1e  ld.w 0x8[r29],r12
ram:000bbb22  st.h r27,0x8[r10]
ram:000bbb26  addi -0x1,r13,r10
ram:000bbb2a  st.w r10,0x4[r29]
ram:000bbb2e  cmp r10,r12
ram:000bbb30  ble 0x000bbb36
ram:000bbb32  st.w r10,0x8[r29]
ram:000bbb36  LAB_ram_000bbb36: ld.w 0xc[r29],r11
ram:000bbb3a  ld.w 0x10[r29],r10
ram:000bbb3e  ld.w 0x14[r29],r17
ram:000bbb42  add r28,r11
ram:000bbb44  st.w r11,0xc[r29]
ram:000bbb48  sub r28,r10
ram:000bbb4a  st.w r10,0x10[r29]
ram:000bbb4e  cmp r10,r17
ram:000bbb50  ble 0x000bbb56
ram:000bbb52  st.w r10,0x14[r29]
ram:000bbb56  LAB_ram_000bbb56: mov r27,r10
ram:000bbb58  shl 0x10,r10
ram:000bbb5a  sar 0x10,r10
ram:000bbb5c  LAB_ram_000bbb5c: ld.w 0x8[sp],r27
ram:000bbb60  ld.w 0x4[sp],r28
ram:000bbb64  ld.w 0x0[sp],r29
ram:000bbb68  ld.w 0xc[sp],lp
ram:000bbb6c  addi 0x10,sp,sp
ram:000bbb70  jmp [lp]
*/
