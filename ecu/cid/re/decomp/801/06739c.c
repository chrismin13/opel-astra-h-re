// CWnd_SetClip @ ram:0006739c  (238 bytes)

int CWnd_SetClip(int param_1,short *param_2)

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
    Gfx_SetClip(param_1,&local_14);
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
    Gfx_SetClip(param_1,param_1 + 0x18);
  }
  *(bool *)(param_1 + 0x28) = param_2 != (short *)0x0;
  return iVar5;
}


/* ---- disassembly ----
ram:0006739c  addi -0x14,sp,sp
ram:000673a0  st.w lp,0x10[sp]
ram:000673a4  st.w r28,0xc[sp]
ram:000673a8  st.w r29,0x8[sp]
ram:000673ac  mov r6,r29
ram:000673ae  ld.bu 0x28[r29],r17
ram:000673b2  mov 0x0,r28
ram:000673b4  cmp r0,r17
ram:000673b6  be 0x000673dc
ram:000673b8  ld.h 0x18[r29],r14
ram:000673bc  ld.h 0x1a[r29],r13
ram:000673c0  ld.h 0x1c[r29],r12
ram:000673c4  ld.h 0x1e[r29],r11
ram:000673c8  st.h r14,0x20[r29]
ram:000673cc  movea 0x18,r29,r28
ram:000673d0  st.h r12,0x24[r29]
ram:000673d4  st.h r13,0x22[r29]
ram:000673d8  st.h r11,0x26[r29]
ram:000673dc  LAB_ram_000673dc: mov r29,r6
ram:000673de  cmp r0,r7
ram:000673e0  be 0x0006743e
ram:000673e2  ld.h 0x0[r7],r16
ram:000673e6  ld.h 0x10[r29],r17
ram:000673ea  ld.hu 0x14[r29],r13
ram:000673ee  ld.hu 0x16[r29],r12
ram:000673f2  add r17,r16
ram:000673f4  st.h r16,0x18[r29]
ram:000673f8  ld.h 0x4[r7],r14
ram:000673fc  add r17,r13
ram:000673fe  addi -0x1,r13,r11
ram:00067402  ld.h 0x12[r29],r16
ram:00067406  add r17,r14
ram:00067408  cmp r14,r11
ram:0006740a  cmovge r14,r11,r10
ram:0006740e  st.h r10,0x1c[r29]
ram:00067412  ld.h 0x2[r7],r15
ram:00067416  add r16,r12
ram:00067418  add r16,r15
ram:0006741a  st.h r15,0x1a[r29]
ram:0006741e  ld.h 0x6[r7],r13
ram:00067422  movea 0x18,r29,r7
ram:00067426  addi -0x1,r12,r10
ram:0006742a  add r16,r13
ram:0006742c  cmp r13,r10
ram:0006742e  cmovge r13,r10,r17
ram:00067432  st.h r17,0x1e[r29]
ram:00067436  jarl 0x00066dae,lp
ram:0006743a  mov 0x1,r10
ram:0006743c  br 0x00067472
ram:0006743e  LAB_ram_0006743e: ld.h 0x10[r29],r16
ram:00067442  ld.hu 0x14[r29],r13
ram:00067446  ld.h 0x12[r29],r15
ram:0006744a  ld.hu 0x16[r29],r17
ram:0006744e  st.h r16,0x0[sp]
ram:00067452  add r16,r13
ram:00067454  addi -0x1,r13,r11
ram:00067458  st.h r11,0x4[sp]
ram:0006745c  st.h r15,0x2[sp]
ram:00067460  add r15,r17
ram:00067462  addi -0x1,r17,r15
ram:00067466  st.h r15,0x6[sp]
ram:0006746a  mov sp,r7
ram:0006746c  jarl 0x00066dae,lp
ram:00067470  mov 0x0,r10
ram:00067472  LAB_ram_00067472: st.b r10,0x28[r29]
ram:00067476  mov r28,r10
ram:00067478  ld.w 0xc[sp],r28
ram:0006747c  ld.w 0x8[sp],r29
ram:00067480  ld.w 0x10[sp],lp
ram:00067484  addi 0x14,sp,sp
ram:00067488  jmp [lp]
*/
