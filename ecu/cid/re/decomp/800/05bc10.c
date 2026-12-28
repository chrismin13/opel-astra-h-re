// CGraphicalScaleBase_RemoveChild @ ram:0005bc10  (110 bytes)

/* method RemoveChild of the class */

void CGraphicalScaleBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_l(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005bc10  add -0x10,sp
ram:0005bc12  st.w lp,0xc[sp]
ram:0005bc16  st.w r27,0x8[sp]
ram:0005bc1a  st.w r28,0x4[sp]
ram:0005bc1e  st.w r29,0x0[sp]
ram:0005bc22  mov r6,r28
ram:0005bc24  mov r7,r27
ram:0005bc26  mov 0x0,r29
ram:0005bc28  br 0x0005bc60
ram:0005bc2a  LAB_ram_0005bc2a: mov r29,r10
ram:0005bc2c  shl 0x2,r10
ram:0005bc2e  mov r10,r16
ram:0005bc30  add r28,r16
ram:0005bc32  ld.w 0x30[r16],r14
ram:0005bc36  cmp r14,r27
ram:0005bc38  bne 0x0005bc5c
ram:0005bc3a  movea 0x30,r28,r13
ram:0005bc3e  add r13,r10
ram:0005bc40  mov r10,r6
ram:0005bc42  addi 0x4,r10,r7
ram:0005bc46  sub r29,r12
ram:0005bc48  addi -0x1,r12,r8
ram:0005bc4c  shl 0x2,r8
ram:0005bc4e  jarl 0x0005bbcc,lp
ram:0005bc52  ld.hu 0x64[r28],r14
ram:0005bc56  add -0x1,r14
ram:0005bc58  st.h r14,0x64[r28]
ram:0005bc5c  LAB_ram_0005bc5c: add 0x1,r29
ram:0005bc5e  sxh r29
ram:0005bc60  LAB_ram_0005bc60: ld.hu 0x64[r28],r12
ram:0005bc64  cmp r12,r29
ram:0005bc66  blt 0x0005bc2a
ram:0005bc68  ld.w 0x8[sp],r27
ram:0005bc6c  ld.w 0x4[sp],r28
ram:0005bc70  ld.w 0x0[sp],r29
ram:0005bc74  ld.w 0xc[sp],lp
ram:0005bc78  addi 0x10,sp,sp
ram:0005bc7c  jmp [lp]
*/
