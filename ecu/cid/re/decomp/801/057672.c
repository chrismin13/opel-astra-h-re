// CNaviPictogramBase_RemoveChild @ ram:00057672  (110 bytes)

/* method RemoveChild of the class */

void CNaviPictogramBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_g(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057672  add -0x10,sp
ram:00057674  st.w lp,0xc[sp]
ram:00057678  st.w r27,0x8[sp]
ram:0005767c  st.w r28,0x4[sp]
ram:00057680  st.w r29,0x0[sp]
ram:00057684  mov r6,r28
ram:00057686  mov r7,r27
ram:00057688  mov 0x0,r29
ram:0005768a  br 0x000576c2
ram:0005768c  LAB_ram_0005768c: mov r29,r10
ram:0005768e  shl 0x2,r10
ram:00057690  mov r10,r16
ram:00057692  add r28,r16
ram:00057694  ld.w 0x30[r16],r14
ram:00057698  cmp r14,r27
ram:0005769a  bne 0x000576be
ram:0005769c  movea 0x30,r28,r13
ram:000576a0  add r13,r10
ram:000576a2  mov r10,r6
ram:000576a4  addi 0x4,r10,r7
ram:000576a8  sub r29,r12
ram:000576aa  addi -0x1,r12,r8
ram:000576ae  shl 0x2,r8
ram:000576b0  jarl 0x0005762e,lp
ram:000576b4  ld.hu 0x64[r28],r14
ram:000576b8  add -0x1,r14
ram:000576ba  st.h r14,0x64[r28]
ram:000576be  LAB_ram_000576be: add 0x1,r29
ram:000576c0  sxh r29
ram:000576c2  LAB_ram_000576c2: ld.hu 0x64[r28],r12
ram:000576c6  cmp r12,r29
ram:000576c8  blt 0x0005768c
ram:000576ca  ld.w 0x8[sp],r27
ram:000576ce  ld.w 0x4[sp],r28
ram:000576d2  ld.w 0x0[sp],r29
ram:000576d6  ld.w 0xc[sp],lp
ram:000576da  addi 0x10,sp,sp
ram:000576de  jmp [lp]
*/
