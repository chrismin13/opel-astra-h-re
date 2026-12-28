// FUN_ram_00068940 @ ram:00068940  (238 bytes)

int FUN_ram_00068940(int param_1,short *param_2)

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
    FUN_ram_00068352(param_1,&local_14);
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
    FUN_ram_00068352(param_1,param_1 + 0x18);
  }
  *(bool *)(param_1 + 0x28) = param_2 != (short *)0x0;
  return iVar5;
}


/* ---- disassembly ----
ram:00068940  addi -0x14,sp,sp
ram:00068944  st.w lp,0x10[sp]
ram:00068948  st.w r28,0xc[sp]
ram:0006894c  st.w r29,0x8[sp]
ram:00068950  mov r6,r29
ram:00068952  ld.bu 0x28[r29],r17
ram:00068956  mov 0x0,r28
ram:00068958  cmp r0,r17
ram:0006895a  be 0x00068980
ram:0006895c  ld.h 0x18[r29],r14
ram:00068960  ld.h 0x1a[r29],r13
ram:00068964  ld.h 0x1c[r29],r12
ram:00068968  ld.h 0x1e[r29],r11
ram:0006896c  st.h r14,0x20[r29]
ram:00068970  movea 0x18,r29,r28
ram:00068974  st.h r12,0x24[r29]
ram:00068978  st.h r13,0x22[r29]
ram:0006897c  st.h r11,0x26[r29]
ram:00068980  LAB_ram_00068980: mov r29,r6
ram:00068982  cmp r0,r7
ram:00068984  be 0x000689e2
ram:00068986  ld.h 0x0[r7],r16
ram:0006898a  ld.h 0x10[r29],r17
ram:0006898e  ld.hu 0x14[r29],r13
ram:00068992  ld.hu 0x16[r29],r12
ram:00068996  add r17,r16
ram:00068998  st.h r16,0x18[r29]
ram:0006899c  ld.h 0x4[r7],r14
ram:000689a0  add r17,r13
ram:000689a2  addi -0x1,r13,r11
ram:000689a6  ld.h 0x12[r29],r16
ram:000689aa  add r17,r14
ram:000689ac  cmp r14,r11
ram:000689ae  cmovge r14,r11,r10
ram:000689b2  st.h r10,0x1c[r29]
ram:000689b6  ld.h 0x2[r7],r15
ram:000689ba  add r16,r12
ram:000689bc  add r16,r15
ram:000689be  st.h r15,0x1a[r29]
ram:000689c2  ld.h 0x6[r7],r13
ram:000689c6  movea 0x18,r29,r7
ram:000689ca  addi -0x1,r12,r10
ram:000689ce  add r16,r13
ram:000689d0  cmp r13,r10
ram:000689d2  cmovge r13,r10,r17
ram:000689d6  st.h r17,0x1e[r29]
ram:000689da  jarl 0x00068352,lp
ram:000689de  mov 0x1,r10
ram:000689e0  br 0x00068a16
ram:000689e2  LAB_ram_000689e2: ld.h 0x10[r29],r16
ram:000689e6  ld.hu 0x14[r29],r13
ram:000689ea  ld.h 0x12[r29],r15
ram:000689ee  ld.hu 0x16[r29],r17
ram:000689f2  st.h r16,0x0[sp]
ram:000689f6  add r16,r13
ram:000689f8  addi -0x1,r13,r11
ram:000689fc  st.h r11,0x4[sp]
ram:00068a00  st.h r15,0x2[sp]
ram:00068a04  add r15,r17
ram:00068a06  addi -0x1,r17,r15
ram:00068a0a  st.h r15,0x6[sp]
ram:00068a0e  mov sp,r7
ram:00068a10  jarl 0x00068352,lp
ram:00068a14  mov 0x0,r10
ram:00068a16  LAB_ram_00068a16: st.b r10,0x28[r29]
ram:00068a1a  mov r28,r10
ram:00068a1c  ld.w 0xc[sp],r28
ram:00068a20  ld.w 0x8[sp],r29
ram:00068a24  ld.w 0x10[sp],lp
ram:00068a28  addi 0x14,sp,sp
ram:00068a2c  jmp [lp]
*/
