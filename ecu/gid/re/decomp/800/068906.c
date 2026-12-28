// FUN_ram_00068906 @ ram:00068906  (238 bytes)

int FUN_ram_00068906(int param_1,short *param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short local_14;
  short sStack_12;
  short sStack_10;
  short sStack_e;
  
  iVar5 = 0;
  if (*(char *)(param_1 + 0x28) != '\0') {
    *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_1 + 0x18);
    iVar5 = param_1 + 0x18;
    *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_1 + 0x1c);
    *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)(param_1 + 0x1a);
    *(undefined2 *)(param_1 + 0x26) = *(undefined2 *)(param_1 + 0x1e);
  }
  if (param_2 == (short *)0x0) {
    local_14 = *(short *)(param_1 + 0x10);
    sStack_12 = *(short *)(param_1 + 0x12);
    sStack_10 = *(short *)(param_1 + 0x14) + local_14 + -1;
    sStack_e = *(short *)(param_1 + 0x16) + sStack_12 + -1;
    FUN_ram_00068318(param_1,&local_14);
  }
  else {
    sVar1 = *(short *)(param_1 + 0x10);
    *(short *)(param_1 + 0x18) = *param_2 + sVar1;
    iVar3 = (uint)*(ushort *)(param_1 + 0x14) + (int)sVar1 + -1;
    sVar2 = *(short *)(param_1 + 0x12);
    iVar4 = (int)param_2[2] + (int)sVar1;
    *(ushort *)(param_1 + 0x1c) =
         (short)iVar4 * (ushort)(iVar4 <= iVar3) + (short)iVar3 * (ushort)(iVar4 > iVar3);
    *(short *)(param_1 + 0x1a) = param_2[1] + sVar2;
    iVar3 = (uint)*(ushort *)(param_1 + 0x16) + (int)sVar2 + -1;
    iVar4 = (int)param_2[3] + (int)sVar2;
    *(ushort *)(param_1 + 0x1e) =
         (short)iVar4 * (ushort)(iVar4 <= iVar3) + (short)iVar3 * (ushort)(iVar4 > iVar3);
    FUN_ram_00068318(param_1,param_1 + 0x18);
  }
  *(bool *)(param_1 + 0x28) = param_2 != (short *)0x0;
  return iVar5;
}


/* ---- disassembly ----
ram:00068906  addi -0x14,sp,sp
ram:0006890a  st.w lp,0x10[sp]
ram:0006890e  st.w r28,0xc[sp]
ram:00068912  st.w r29,0x8[sp]
ram:00068916  mov r6,r29
ram:00068918  ld.bu 0x28[r29],r17
ram:0006891c  mov 0x0,r28
ram:0006891e  cmp r0,r17
ram:00068920  be 0x00068946
ram:00068922  ld.h 0x18[r29],r14
ram:00068926  ld.h 0x1a[r29],r13
ram:0006892a  ld.h 0x1c[r29],r12
ram:0006892e  ld.h 0x1e[r29],r11
ram:00068932  st.h r14,0x20[r29]
ram:00068936  movea 0x18,r29,r28
ram:0006893a  st.h r12,0x24[r29]
ram:0006893e  st.h r13,0x22[r29]
ram:00068942  st.h r11,0x26[r29]
ram:00068946  LAB_ram_00068946: mov r29,r6
ram:00068948  cmp r0,r7
ram:0006894a  be 0x000689a8
ram:0006894c  ld.h 0x0[r7],r16
ram:00068950  ld.h 0x10[r29],r17
ram:00068954  ld.hu 0x14[r29],r13
ram:00068958  ld.hu 0x16[r29],r12
ram:0006895c  add r17,r16
ram:0006895e  st.h r16,0x18[r29]
ram:00068962  ld.h 0x4[r7],r14
ram:00068966  add r17,r13
ram:00068968  addi -0x1,r13,r11
ram:0006896c  ld.h 0x12[r29],r16
ram:00068970  add r17,r14
ram:00068972  cmp r14,r11
ram:00068974  cmovge r14,r11,r10
ram:00068978  st.h r10,0x1c[r29]
ram:0006897c  ld.h 0x2[r7],r15
ram:00068980  add r16,r12
ram:00068982  add r16,r15
ram:00068984  st.h r15,0x1a[r29]
ram:00068988  ld.h 0x6[r7],r13
ram:0006898c  movea 0x18,r29,r7
ram:00068990  addi -0x1,r12,r10
ram:00068994  add r16,r13
ram:00068996  cmp r13,r10
ram:00068998  cmovge r13,r10,r17
ram:0006899c  st.h r17,0x1e[r29]
ram:000689a0  jarl 0x00068318,lp
ram:000689a4  mov 0x1,r10
ram:000689a6  br 0x000689dc
ram:000689a8  LAB_ram_000689a8: ld.h 0x10[r29],r16
ram:000689ac  ld.hu 0x14[r29],r13
ram:000689b0  ld.h 0x12[r29],r15
ram:000689b4  ld.hu 0x16[r29],r17
ram:000689b8  st.h r16,0x0[sp]
ram:000689bc  add r16,r13
ram:000689be  addi -0x1,r13,r11
ram:000689c2  st.h r11,0x4[sp]
ram:000689c6  st.h r15,0x2[sp]
ram:000689ca  add r15,r17
ram:000689cc  addi -0x1,r17,r15
ram:000689d0  st.h r15,0x6[sp]
ram:000689d4  mov sp,r7
ram:000689d6  jarl 0x00068318,lp
ram:000689da  mov 0x0,r10
ram:000689dc  LAB_ram_000689dc: st.b r10,0x28[r29]
ram:000689e0  mov r28,r10
ram:000689e2  ld.w 0xc[sp],r28
ram:000689e6  ld.w 0x8[sp],r29
ram:000689ea  ld.w 0x10[sp],lp
ram:000689ee  addi 0x14,sp,sp
ram:000689f2  jmp [lp]
*/
