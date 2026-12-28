// CIconBase_RemoveChild @ ram:0005176c  (110 bytes)

/* method RemoveChild of the class */

void CIconBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_d(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005176c  add -0x10,sp
ram:0005176e  st.w lp,0xc[sp]
ram:00051772  st.w r27,0x8[sp]
ram:00051776  st.w r28,0x4[sp]
ram:0005177a  st.w r29,0x0[sp]
ram:0005177e  mov r6,r28
ram:00051780  mov r7,r27
ram:00051782  mov 0x0,r29
ram:00051784  br 0x000517bc
ram:00051786  LAB_ram_00051786: mov r29,r10
ram:00051788  shl 0x2,r10
ram:0005178a  mov r10,r16
ram:0005178c  add r28,r16
ram:0005178e  ld.w 0x30[r16],r14
ram:00051792  cmp r14,r27
ram:00051794  bne 0x000517b8
ram:00051796  movea 0x30,r28,r13
ram:0005179a  add r13,r10
ram:0005179c  mov r10,r6
ram:0005179e  addi 0x4,r10,r7
ram:000517a2  sub r29,r12
ram:000517a4  addi -0x1,r12,r8
ram:000517a8  shl 0x2,r8
ram:000517aa  jarl 0x00051728,lp
ram:000517ae  ld.hu 0x64[r28],r14
ram:000517b2  add -0x1,r14
ram:000517b4  st.h r14,0x64[r28]
ram:000517b8  LAB_ram_000517b8: add 0x1,r29
ram:000517ba  sxh r29
ram:000517bc  LAB_ram_000517bc: ld.hu 0x64[r28],r12
ram:000517c0  cmp r12,r29
ram:000517c2  blt 0x00051786
ram:000517c4  ld.w 0x8[sp],r27
ram:000517c8  ld.w 0x4[sp],r28
ram:000517cc  ld.w 0x0[sp],r29
ram:000517d0  ld.w 0xc[sp],lp
ram:000517d4  addi 0x10,sp,sp
ram:000517d8  jmp [lp]
*/
