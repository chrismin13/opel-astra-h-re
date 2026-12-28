// FUN_ram_000b6128 @ ram:000b6128  (162 bytes)

undefined4 FUN_ram_000b6128(int param_1,int *param_2,short *param_3,short *param_4)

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
  iVar6 = FUN_ram_000c04a4(iVar3 + iVar8,iVar4 - iVar6);
  *param_2 = sVar1 + iVar6;
  return 1;
}


/* ---- disassembly ----
ram:000b6128  add -0xc,sp
ram:000b612a  st.w lp,0x8[sp]
ram:000b612e  st.w r29,0x0[sp]
ram:000b6132  st.w r28,0x4[sp]
ram:000b6136  mov r7,r28
ram:000b6138  ld.h 0x2[r8],r7
ram:000b613c  ld.h 0x2[r9],r11
ram:000b6140  mov r6,r10
ram:000b6142  cmp r11,r7
ram:000b6144  bgt 0x000b615c
ram:000b6146  mov r7,r13
ram:000b6148  cmp r10,r13
ram:000b614a  bgt 0x000b6166
ram:000b614c  mov r11,r7
ram:000b614e  cmp r10,r7
ram:000b6150  blt 0x000b6166
ram:000b6152  ld.h 0x0[r8],r29
ram:000b6156  ld.h 0x0[r9],r12
ram:000b615a  br 0x000b6172
ram:000b615c  LAB_ram_000b615c: mov r11,r13
ram:000b615e  cmp r10,r13
ram:000b6160  bgt 0x000b6166
ram:000b6162  cmp r10,r7
ram:000b6164  bge 0x000b616a
ram:000b6166  LAB_ram_000b6166: mov 0x0,r10
ram:000b6168  br 0x000b61ba
ram:000b616a  LAB_ram_000b616a: ld.h 0x0[r9],r29
ram:000b616e  ld.h 0x0[r8],r12
ram:000b6172  LAB_ram_000b6172: sub r29,r12
ram:000b6174  mov r12,r6
ram:000b6176  sub r13,r10
ram:000b6178  mulh r10,r6
ram:000b617a  mov r12,r11
ram:000b617c  shr 0xf,r11
ram:000b617e  add 0x1,r11
ram:000b6180  shr 0x1,r11
ram:000b6182  mulh r10,r11
ram:000b6184  shr 0xf,r10
ram:000b6186  add 0x1,r10
ram:000b6188  shr 0x1,r10
ram:000b618a  mulh r12,r10
ram:000b618c  shl 0x10,r11
ram:000b618e  add r11,r6
ram:000b6190  shl 0x10,r10
ram:000b6192  add r10,r6
ram:000b6194  cmp r0,r6
ram:000b6196  ble 0x000b61a2
ram:000b6198  mov r7,r14
ram:000b619a  sub r13,r14
ram:000b619c  sar 0x1,r14
ram:000b619e  add r14,r6
ram:000b61a0  br 0x000b61ac
ram:000b61a2  LAB_ram_000b61a2: mov r7,r12
ram:000b61a4  sub r13,r12
ram:000b61a6  sar 0x1,r12
ram:000b61a8  add -0x1,r12
ram:000b61aa  sub r12,r6
ram:000b61ac  LAB_ram_000b61ac: sub r13,r7
ram:000b61ae  jarl 0x000c04a4,lp
ram:000b61b2  add r10,r29
ram:000b61b4  st.w r29,0x0[r28]
ram:000b61b8  mov 0x1,r10
ram:000b61ba  LAB_ram_000b61ba: ld.w 0x4[sp],r28
ram:000b61be  ld.w 0x0[sp],r29
ram:000b61c2  ld.w 0x8[sp],lp
ram:000b61c6  add 0xc,sp
ram:000b61c8  jmp [lp]
*/
