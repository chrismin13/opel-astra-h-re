// CItem_RemoveChild @ ram:000600ca  (110 bytes)

/* method RemoveChild of the class */

void CItem_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_p(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000600ca  add -0x10,sp
ram:000600cc  st.w lp,0xc[sp]
ram:000600d0  st.w r27,0x8[sp]
ram:000600d4  st.w r28,0x4[sp]
ram:000600d8  st.w r29,0x0[sp]
ram:000600dc  mov r6,r28
ram:000600de  mov r7,r27
ram:000600e0  mov 0x0,r29
ram:000600e2  br 0x0006011a
ram:000600e4  LAB_ram_000600e4: mov r29,r10
ram:000600e6  shl 0x2,r10
ram:000600e8  mov r10,r16
ram:000600ea  add r28,r16
ram:000600ec  ld.w 0x30[r16],r14
ram:000600f0  cmp r14,r27
ram:000600f2  bne 0x00060116
ram:000600f4  movea 0x30,r28,r13
ram:000600f8  add r13,r10
ram:000600fa  mov r10,r6
ram:000600fc  addi 0x4,r10,r7
ram:00060100  sub r29,r12
ram:00060102  addi -0x1,r12,r8
ram:00060106  shl 0x2,r8
ram:00060108  jarl 0x00060086,lp
ram:0006010c  ld.hu 0x64[r28],r14
ram:00060110  add -0x1,r14
ram:00060112  st.h r14,0x64[r28]
ram:00060116  LAB_ram_00060116: add 0x1,r29
ram:00060118  sxh r29
ram:0006011a  LAB_ram_0006011a: ld.hu 0x64[r28],r12
ram:0006011e  cmp r12,r29
ram:00060120  blt 0x000600e4
ram:00060122  ld.w 0x8[sp],r27
ram:00060126  ld.w 0x4[sp],r28
ram:0006012a  ld.w 0x0[sp],r29
ram:0006012e  ld.w 0xc[sp],lp
ram:00060132  addi 0x10,sp,sp
ram:00060136  jmp [lp]
*/
