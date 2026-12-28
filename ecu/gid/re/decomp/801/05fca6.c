// FUN_ram_0005fca6 @ ram:0005fca6  (110 bytes)

void FUN_ram_0005fca6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005fc62(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005fca6  add -0x10,sp
ram:0005fca8  st.w lp,0xc[sp]
ram:0005fcac  st.w r27,0x8[sp]
ram:0005fcb0  st.w r28,0x4[sp]
ram:0005fcb4  st.w r29,0x0[sp]
ram:0005fcb8  mov r6,r28
ram:0005fcba  mov r7,r27
ram:0005fcbc  mov 0x0,r29
ram:0005fcbe  br 0x0005fcf6
ram:0005fcc0  LAB_ram_0005fcc0: mov r29,r10
ram:0005fcc2  shl 0x2,r10
ram:0005fcc4  mov r10,r16
ram:0005fcc6  add r28,r16
ram:0005fcc8  ld.w 0x30[r16],r14
ram:0005fccc  cmp r14,r27
ram:0005fcce  bne 0x0005fcf2
ram:0005fcd0  movea 0x30,r28,r13
ram:0005fcd4  add r13,r10
ram:0005fcd6  mov r10,r6
ram:0005fcd8  addi 0x4,r10,r7
ram:0005fcdc  sub r29,r12
ram:0005fcde  addi -0x1,r12,r8
ram:0005fce2  shl 0x2,r8
ram:0005fce4  jarl 0x0005fc62,lp
ram:0005fce8  ld.hu 0x34[r28],r14
ram:0005fcec  add -0x1,r14
ram:0005fcee  st.h r14,0x34[r28]
ram:0005fcf2  LAB_ram_0005fcf2: add 0x1,r29
ram:0005fcf4  sxh r29
ram:0005fcf6  LAB_ram_0005fcf6: ld.hu 0x34[r28],r12
ram:0005fcfa  cmp r12,r29
ram:0005fcfc  blt 0x0005fcc0
ram:0005fcfe  ld.w 0x8[sp],r27
ram:0005fd02  ld.w 0x4[sp],r28
ram:0005fd06  ld.w 0x0[sp],r29
ram:0005fd0a  ld.w 0xc[sp],lp
ram:0005fd0e  addi 0x10,sp,sp
ram:0005fd12  jmp [lp]
*/
