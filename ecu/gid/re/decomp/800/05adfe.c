// FUN_ram_0005adfe @ ram:0005adfe  (110 bytes)

void FUN_ram_0005adfe(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005adba(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005adfe  add -0x10,sp
ram:0005ae00  st.w lp,0xc[sp]
ram:0005ae04  st.w r27,0x8[sp]
ram:0005ae08  st.w r28,0x4[sp]
ram:0005ae0c  st.w r29,0x0[sp]
ram:0005ae10  mov r6,r28
ram:0005ae12  mov r7,r27
ram:0005ae14  mov 0x0,r29
ram:0005ae16  br 0x0005ae4e
ram:0005ae18  LAB_ram_0005ae18: mov r29,r10
ram:0005ae1a  shl 0x2,r10
ram:0005ae1c  mov r10,r16
ram:0005ae1e  add r28,r16
ram:0005ae20  ld.w 0x30[r16],r14
ram:0005ae24  cmp r14,r27
ram:0005ae26  bne 0x0005ae4a
ram:0005ae28  movea 0x30,r28,r13
ram:0005ae2c  add r13,r10
ram:0005ae2e  mov r10,r6
ram:0005ae30  addi 0x4,r10,r7
ram:0005ae34  sub r29,r12
ram:0005ae36  addi -0x1,r12,r8
ram:0005ae3a  shl 0x2,r8
ram:0005ae3c  jarl 0x0005adba,lp
ram:0005ae40  ld.hu 0xf8[r28],r14
ram:0005ae44  add -0x1,r14
ram:0005ae46  st.h r14,0xf8[r28]
ram:0005ae4a  LAB_ram_0005ae4a: add 0x1,r29
ram:0005ae4c  sxh r29
ram:0005ae4e  LAB_ram_0005ae4e: ld.hu 0xf8[r28],r12
ram:0005ae52  cmp r12,r29
ram:0005ae54  blt 0x0005ae18
ram:0005ae56  ld.w 0x8[sp],r27
ram:0005ae5a  ld.w 0x4[sp],r28
ram:0005ae5e  ld.w 0x0[sp],r29
ram:0005ae62  ld.w 0xc[sp],lp
ram:0005ae66  addi 0x10,sp,sp
ram:0005ae6a  jmp [lp]
*/
