// FUN_ram_0006078a @ ram:0006078a  (110 bytes)

void FUN_ram_0006078a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_00060746(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006078a  add -0x10,sp
ram:0006078c  st.w lp,0xc[sp]
ram:00060790  st.w r27,0x8[sp]
ram:00060794  st.w r28,0x4[sp]
ram:00060798  st.w r29,0x0[sp]
ram:0006079c  mov r6,r28
ram:0006079e  mov r7,r27
ram:000607a0  mov 0x0,r29
ram:000607a2  br 0x000607da
ram:000607a4  LAB_ram_000607a4: mov r29,r10
ram:000607a6  shl 0x2,r10
ram:000607a8  mov r10,r16
ram:000607aa  add r28,r16
ram:000607ac  ld.w 0x30[r16],r14
ram:000607b0  cmp r14,r27
ram:000607b2  bne 0x000607d6
ram:000607b4  movea 0x30,r28,r13
ram:000607b8  add r13,r10
ram:000607ba  mov r10,r6
ram:000607bc  addi 0x4,r10,r7
ram:000607c0  sub r29,r12
ram:000607c2  addi -0x1,r12,r8
ram:000607c6  shl 0x2,r8
ram:000607c8  jarl 0x00060746,lp
ram:000607cc  ld.hu 0x64[r28],r14
ram:000607d0  add -0x1,r14
ram:000607d2  st.h r14,0x64[r28]
ram:000607d6  LAB_ram_000607d6: add 0x1,r29
ram:000607d8  sxh r29
ram:000607da  LAB_ram_000607da: ld.hu 0x64[r28],r12
ram:000607de  cmp r12,r29
ram:000607e0  blt 0x000607a4
ram:000607e2  ld.w 0x8[sp],r27
ram:000607e6  ld.w 0x4[sp],r28
ram:000607ea  ld.w 0x0[sp],r29
ram:000607ee  ld.w 0xc[sp],lp
ram:000607f2  addi 0x10,sp,sp
ram:000607f6  jmp [lp]
*/
