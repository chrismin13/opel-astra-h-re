// CMenuItem_RemoveChild @ ram:0005f0f2  (110 bytes)

/* method RemoveChild of the class */

void CMenuItem_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_o(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005f0f2  add -0x10,sp
ram:0005f0f4  st.w lp,0xc[sp]
ram:0005f0f8  st.w r27,0x8[sp]
ram:0005f0fc  st.w r28,0x4[sp]
ram:0005f100  st.w r29,0x0[sp]
ram:0005f104  mov r6,r28
ram:0005f106  mov r7,r27
ram:0005f108  mov 0x0,r29
ram:0005f10a  br 0x0005f142
ram:0005f10c  LAB_ram_0005f10c: mov r29,r10
ram:0005f10e  shl 0x2,r10
ram:0005f110  mov r10,r16
ram:0005f112  add r28,r16
ram:0005f114  ld.w 0x30[r16],r14
ram:0005f118  cmp r14,r27
ram:0005f11a  bne 0x0005f13e
ram:0005f11c  movea 0x30,r28,r13
ram:0005f120  add r13,r10
ram:0005f122  mov r10,r6
ram:0005f124  addi 0x4,r10,r7
ram:0005f128  sub r29,r12
ram:0005f12a  addi -0x1,r12,r8
ram:0005f12e  shl 0x2,r8
ram:0005f130  jarl 0x0005f0ae,lp
ram:0005f134  ld.hu 0x64[r28],r14
ram:0005f138  add -0x1,r14
ram:0005f13a  st.h r14,0x64[r28]
ram:0005f13e  LAB_ram_0005f13e: add 0x1,r29
ram:0005f140  sxh r29
ram:0005f142  LAB_ram_0005f142: ld.hu 0x64[r28],r12
ram:0005f146  cmp r12,r29
ram:0005f148  blt 0x0005f10c
ram:0005f14a  ld.w 0x8[sp],r27
ram:0005f14e  ld.w 0x4[sp],r28
ram:0005f152  ld.w 0x0[sp],r29
ram:0005f156  ld.w 0xc[sp],lp
ram:0005f15a  addi 0x10,sp,sp
ram:0005f15e  jmp [lp]
*/
