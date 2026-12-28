// CMenuCtrlPanel_RemoveChild @ ram:00056460  (110 bytes)

/* method RemoveChild of the class */

void CMenuCtrlPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_f(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00056460  add -0x10,sp
ram:00056462  st.w lp,0xc[sp]
ram:00056466  st.w r27,0x8[sp]
ram:0005646a  st.w r28,0x4[sp]
ram:0005646e  st.w r29,0x0[sp]
ram:00056472  mov r6,r28
ram:00056474  mov r7,r27
ram:00056476  mov 0x0,r29
ram:00056478  br 0x000564b0
ram:0005647a  LAB_ram_0005647a: mov r29,r10
ram:0005647c  shl 0x2,r10
ram:0005647e  mov r10,r16
ram:00056480  add r28,r16
ram:00056482  ld.w 0x30[r16],r14
ram:00056486  cmp r14,r27
ram:00056488  bne 0x000564ac
ram:0005648a  movea 0x30,r28,r13
ram:0005648e  add r13,r10
ram:00056490  mov r10,r6
ram:00056492  addi 0x4,r10,r7
ram:00056496  sub r29,r12
ram:00056498  addi -0x1,r12,r8
ram:0005649c  shl 0x2,r8
ram:0005649e  jarl 0x0005641c,lp
ram:000564a2  ld.hu 0xf8[r28],r14
ram:000564a6  add -0x1,r14
ram:000564a8  st.h r14,0xf8[r28]
ram:000564ac  LAB_ram_000564ac: add 0x1,r29
ram:000564ae  sxh r29
ram:000564b0  LAB_ram_000564b0: ld.hu 0xf8[r28],r12
ram:000564b4  cmp r12,r29
ram:000564b6  blt 0x0005647a
ram:000564b8  ld.w 0x8[sp],r27
ram:000564bc  ld.w 0x4[sp],r28
ram:000564c0  ld.w 0x0[sp],r29
ram:000564c4  ld.w 0xc[sp],lp
ram:000564c8  addi 0x10,sp,sp
ram:000564cc  jmp [lp]
*/
