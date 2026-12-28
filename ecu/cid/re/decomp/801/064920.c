// CTypewriterBase_RemoveChild @ ram:00064920  (110 bytes)

/* method RemoveChild of the class */

void CTypewriterBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_s(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00064920  add -0x10,sp
ram:00064922  st.w lp,0xc[sp]
ram:00064926  st.w r27,0x8[sp]
ram:0006492a  st.w r28,0x4[sp]
ram:0006492e  st.w r29,0x0[sp]
ram:00064932  mov r6,r28
ram:00064934  mov r7,r27
ram:00064936  mov 0x0,r29
ram:00064938  br 0x00064970
ram:0006493a  LAB_ram_0006493a: mov r29,r10
ram:0006493c  shl 0x2,r10
ram:0006493e  mov r10,r16
ram:00064940  add r28,r16
ram:00064942  ld.w 0x30[r16],r14
ram:00064946  cmp r14,r27
ram:00064948  bne 0x0006496c
ram:0006494a  movea 0x30,r28,r13
ram:0006494e  add r13,r10
ram:00064950  mov r10,r6
ram:00064952  addi 0x4,r10,r7
ram:00064956  sub r29,r12
ram:00064958  addi -0x1,r12,r8
ram:0006495c  shl 0x2,r8
ram:0006495e  jarl 0x000648dc,lp
ram:00064962  ld.hu 0x64[r28],r14
ram:00064966  add -0x1,r14
ram:00064968  st.h r14,0x64[r28]
ram:0006496c  LAB_ram_0006496c: add 0x1,r29
ram:0006496e  sxh r29
ram:00064970  LAB_ram_00064970: ld.hu 0x64[r28],r12
ram:00064974  cmp r12,r29
ram:00064976  blt 0x0006493a
ram:00064978  ld.w 0x8[sp],r27
ram:0006497c  ld.w 0x4[sp],r28
ram:00064980  ld.w 0x0[sp],r29
ram:00064984  ld.w 0xc[sp],lp
ram:00064988  addi 0x10,sp,sp
ram:0006498c  jmp [lp]
*/
