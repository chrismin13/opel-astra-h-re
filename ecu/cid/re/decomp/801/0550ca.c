// CListBase_RemoveChild @ ram:000550ca  (110 bytes)

/* method RemoveChild of the class */

void CListBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000550ca  add -0x10,sp
ram:000550cc  st.w lp,0xc[sp]
ram:000550d0  st.w r27,0x8[sp]
ram:000550d4  st.w r28,0x4[sp]
ram:000550d8  st.w r29,0x0[sp]
ram:000550dc  mov r6,r28
ram:000550de  mov r7,r27
ram:000550e0  mov 0x0,r29
ram:000550e2  br 0x0005511a
ram:000550e4  LAB_ram_000550e4: mov r29,r10
ram:000550e6  shl 0x2,r10
ram:000550e8  mov r10,r16
ram:000550ea  add r28,r16
ram:000550ec  ld.w 0x30[r16],r14
ram:000550f0  cmp r14,r27
ram:000550f2  bne 0x00055116
ram:000550f4  movea 0x30,r28,r13
ram:000550f8  add r13,r10
ram:000550fa  mov r10,r6
ram:000550fc  addi 0x4,r10,r7
ram:00055100  sub r29,r12
ram:00055102  addi -0x1,r12,r8
ram:00055106  shl 0x2,r8
ram:00055108  jarl 0x00052ff8,lp
ram:0005510c  ld.hu 0x64[r28],r14
ram:00055110  add -0x1,r14
ram:00055112  st.h r14,0x64[r28]
ram:00055116  LAB_ram_00055116: add 0x1,r29
ram:00055118  sxh r29
ram:0005511a  LAB_ram_0005511a: ld.hu 0x64[r28],r12
ram:0005511e  cmp r12,r29
ram:00055120  blt 0x000550e4
ram:00055122  ld.w 0x8[sp],r27
ram:00055126  ld.w 0x4[sp],r28
ram:0005512a  ld.w 0x0[sp],r29
ram:0005512e  ld.w 0xc[sp],lp
ram:00055132  addi 0x10,sp,sp
ram:00055136  jmp [lp]
*/
