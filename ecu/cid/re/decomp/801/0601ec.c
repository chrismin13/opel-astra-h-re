// CItem_RemoveChild @ ram:000601ec  (110 bytes)

/* method RemoveChild of the class */

void CItem_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_p(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000601ec  add -0x10,sp
ram:000601ee  st.w lp,0xc[sp]
ram:000601f2  st.w r27,0x8[sp]
ram:000601f6  st.w r28,0x4[sp]
ram:000601fa  st.w r29,0x0[sp]
ram:000601fe  mov r6,r28
ram:00060200  mov r7,r27
ram:00060202  mov 0x0,r29
ram:00060204  br 0x0006023c
ram:00060206  LAB_ram_00060206: mov r29,r10
ram:00060208  shl 0x2,r10
ram:0006020a  mov r10,r16
ram:0006020c  add r28,r16
ram:0006020e  ld.w 0x30[r16],r14
ram:00060212  cmp r14,r27
ram:00060214  bne 0x00060238
ram:00060216  movea 0x30,r28,r13
ram:0006021a  add r13,r10
ram:0006021c  mov r10,r6
ram:0006021e  addi 0x4,r10,r7
ram:00060222  sub r29,r12
ram:00060224  addi -0x1,r12,r8
ram:00060228  shl 0x2,r8
ram:0006022a  jarl 0x000601a8,lp
ram:0006022e  ld.hu 0x64[r28],r14
ram:00060232  add -0x1,r14
ram:00060234  st.h r14,0x64[r28]
ram:00060238  LAB_ram_00060238: add 0x1,r29
ram:0006023a  sxh r29
ram:0006023c  LAB_ram_0006023c: ld.hu 0x64[r28],r12
ram:00060240  cmp r12,r29
ram:00060242  blt 0x00060206
ram:00060244  ld.w 0x8[sp],r27
ram:00060248  ld.w 0x4[sp],r28
ram:0006024c  ld.w 0x0[sp],r29
ram:00060250  ld.w 0xc[sp],lp
ram:00060254  addi 0x10,sp,sp
ram:00060258  jmp [lp]
*/
