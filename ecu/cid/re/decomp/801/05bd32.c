// CGraphicalScaleBase_RemoveChild @ ram:0005bd32  (110 bytes)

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
ram:0005bd32  add -0x10,sp
ram:0005bd34  st.w lp,0xc[sp]
ram:0005bd38  st.w r27,0x8[sp]
ram:0005bd3c  st.w r28,0x4[sp]
ram:0005bd40  st.w r29,0x0[sp]
ram:0005bd44  mov r6,r28
ram:0005bd46  mov r7,r27
ram:0005bd48  mov 0x0,r29
ram:0005bd4a  br 0x0005bd82
ram:0005bd4c  LAB_ram_0005bd4c: mov r29,r10
ram:0005bd4e  shl 0x2,r10
ram:0005bd50  mov r10,r16
ram:0005bd52  add r28,r16
ram:0005bd54  ld.w 0x30[r16],r14
ram:0005bd58  cmp r14,r27
ram:0005bd5a  bne 0x0005bd7e
ram:0005bd5c  movea 0x30,r28,r13
ram:0005bd60  add r13,r10
ram:0005bd62  mov r10,r6
ram:0005bd64  addi 0x4,r10,r7
ram:0005bd68  sub r29,r12
ram:0005bd6a  addi -0x1,r12,r8
ram:0005bd6e  shl 0x2,r8
ram:0005bd70  jarl 0x0005bcee,lp
ram:0005bd74  ld.hu 0x64[r28],r14
ram:0005bd78  add -0x1,r14
ram:0005bd7a  st.h r14,0x64[r28]
ram:0005bd7e  LAB_ram_0005bd7e: add 0x1,r29
ram:0005bd80  sxh r29
ram:0005bd82  LAB_ram_0005bd82: ld.hu 0x64[r28],r12
ram:0005bd86  cmp r12,r29
ram:0005bd88  blt 0x0005bd4c
ram:0005bd8a  ld.w 0x8[sp],r27
ram:0005bd8e  ld.w 0x4[sp],r28
ram:0005bd92  ld.w 0x0[sp],r29
ram:0005bd96  ld.w 0xc[sp],lp
ram:0005bd9a  addi 0x10,sp,sp
ram:0005bd9e  jmp [lp]
*/
