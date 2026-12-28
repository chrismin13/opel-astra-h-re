// CWnd_SetClip @ ram:0006727a  (238 bytes)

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
ram:0006727a  addi -0x14,sp,sp
ram:0006727e  st.w lp,0x10[sp]
ram:00067282  st.w r28,0xc[sp]
ram:00067286  st.w r29,0x8[sp]
ram:0006728a  mov r6,r29
ram:0006728c  ld.bu 0x28[r29],r17
ram:00067290  mov 0x0,r28
ram:00067292  cmp r0,r17
ram:00067294  be 0x000672ba
ram:00067296  ld.h 0x18[r29],r14
ram:0006729a  ld.h 0x1a[r29],r13
ram:0006729e  ld.h 0x1c[r29],r12
ram:000672a2  ld.h 0x1e[r29],r11
ram:000672a6  st.h r14,0x20[r29]
ram:000672aa  movea 0x18,r29,r28
ram:000672ae  st.h r12,0x24[r29]
ram:000672b2  st.h r13,0x22[r29]
ram:000672b6  st.h r11,0x26[r29]
ram:000672ba  LAB_ram_000672ba: mov r29,r6
ram:000672bc  cmp r0,r7
ram:000672be  be 0x0006731c
ram:000672c0  ld.h 0x0[r7],r16
ram:000672c4  ld.h 0x10[r29],r17
ram:000672c8  ld.hu 0x14[r29],r13
ram:000672cc  ld.hu 0x16[r29],r12
ram:000672d0  add r17,r16
ram:000672d2  st.h r16,0x18[r29]
ram:000672d6  ld.h 0x4[r7],r14
ram:000672da  add r17,r13
ram:000672dc  addi -0x1,r13,r11
ram:000672e0  ld.h 0x12[r29],r16
ram:000672e4  add r17,r14
ram:000672e6  cmp r14,r11
ram:000672e8  cmovge r14,r11,r10
ram:000672ec  st.h r10,0x1c[r29]
ram:000672f0  ld.h 0x2[r7],r15
ram:000672f4  add r16,r12
ram:000672f6  add r16,r15
ram:000672f8  st.h r15,0x1a[r29]
ram:000672fc  ld.h 0x6[r7],r13
ram:00067300  movea 0x18,r29,r7
ram:00067304  addi -0x1,r12,r10
ram:00067308  add r16,r13
ram:0006730a  cmp r13,r10
ram:0006730c  cmovge r13,r10,r17
ram:00067310  st.h r17,0x1e[r29]
ram:00067314  jarl 0x00066c8c,lp
ram:00067318  mov 0x1,r10
ram:0006731a  br 0x00067350
ram:0006731c  LAB_ram_0006731c: ld.h 0x10[r29],r16
ram:00067320  ld.hu 0x14[r29],r13
ram:00067324  ld.h 0x12[r29],r15
ram:00067328  ld.hu 0x16[r29],r17
ram:0006732c  st.h r16,0x0[sp]
ram:00067330  add r16,r13
ram:00067332  addi -0x1,r13,r11
ram:00067336  st.h r11,0x4[sp]
ram:0006733a  st.h r15,0x2[sp]
ram:0006733e  add r15,r17
ram:00067340  addi -0x1,r17,r15
ram:00067344  st.h r15,0x6[sp]
ram:00067348  mov sp,r7
ram:0006734a  jarl 0x00066c8c,lp
ram:0006734e  mov 0x0,r10
ram:00067350  LAB_ram_00067350: st.b r10,0x28[r29]
ram:00067354  mov r28,r10
ram:00067356  ld.w 0xc[sp],r28
ram:0006735a  ld.w 0x8[sp],r29
ram:0006735e  ld.w 0x10[sp],lp
ram:00067362  addi 0x14,sp,sp
ram:00067366  jmp [lp]
*/
