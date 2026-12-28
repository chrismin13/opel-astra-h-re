// CLensItem_RemoveChild @ ram:0004a37e  (110 bytes)

/* method RemoveChild of the class */

void CLensItem_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004a37e  add -0x10,sp
ram:0004a380  st.w lp,0xc[sp]
ram:0004a384  st.w r27,0x8[sp]
ram:0004a388  st.w r28,0x4[sp]
ram:0004a38c  st.w r29,0x0[sp]
ram:0004a390  mov r6,r28
ram:0004a392  mov r7,r27
ram:0004a394  mov 0x0,r29
ram:0004a396  br 0x0004a3ce
ram:0004a398  LAB_ram_0004a398: mov r29,r10
ram:0004a39a  shl 0x2,r10
ram:0004a39c  mov r10,r16
ram:0004a39e  add r28,r16
ram:0004a3a0  ld.w 0x30[r16],r14
ram:0004a3a4  cmp r14,r27
ram:0004a3a6  bne 0x0004a3ca
ram:0004a3a8  movea 0x30,r28,r13
ram:0004a3ac  add r13,r10
ram:0004a3ae  mov r10,r6
ram:0004a3b0  addi 0x4,r10,r7
ram:0004a3b4  sub r29,r12
ram:0004a3b6  addi -0x1,r12,r8
ram:0004a3ba  shl 0x2,r8
ram:0004a3bc  jarl 0x0004a33a,lp
ram:0004a3c0  ld.hu 0x64[r28],r14
ram:0004a3c4  add -0x1,r14
ram:0004a3c6  st.h r14,0x64[r28]
ram:0004a3ca  LAB_ram_0004a3ca: add 0x1,r29
ram:0004a3cc  sxh r29
ram:0004a3ce  LAB_ram_0004a3ce: ld.hu 0x64[r28],r12
ram:0004a3d2  cmp r12,r29
ram:0004a3d4  blt 0x0004a398
ram:0004a3d6  ld.w 0x8[sp],r27
ram:0004a3da  ld.w 0x4[sp],r28
ram:0004a3de  ld.w 0x0[sp],r29
ram:0004a3e2  ld.w 0xc[sp],lp
ram:0004a3e6  addi 0x10,sp,sp
ram:0004a3ea  jmp [lp]
*/
