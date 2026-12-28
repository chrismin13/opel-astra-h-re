// CPopupInfoStringPanel_RemoveChild @ ram:00058ede  (110 bytes)

/* method RemoveChild of the class */

void CPopupInfoStringPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_j(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00058ede  add -0x10,sp
ram:00058ee0  st.w lp,0xc[sp]
ram:00058ee4  st.w r27,0x8[sp]
ram:00058ee8  st.w r28,0x4[sp]
ram:00058eec  st.w r29,0x0[sp]
ram:00058ef0  mov r6,r28
ram:00058ef2  mov r7,r27
ram:00058ef4  mov 0x0,r29
ram:00058ef6  br 0x00058f2e
ram:00058ef8  LAB_ram_00058ef8: mov r29,r10
ram:00058efa  shl 0x2,r10
ram:00058efc  mov r10,r16
ram:00058efe  add r28,r16
ram:00058f00  ld.w 0x30[r16],r14
ram:00058f04  cmp r14,r27
ram:00058f06  bne 0x00058f2a
ram:00058f08  movea 0x30,r28,r13
ram:00058f0c  add r13,r10
ram:00058f0e  mov r10,r6
ram:00058f10  addi 0x4,r10,r7
ram:00058f14  sub r29,r12
ram:00058f16  addi -0x1,r12,r8
ram:00058f1a  shl 0x2,r8
ram:00058f1c  jarl 0x00058e9a,lp
ram:00058f20  ld.hu 0xf8[r28],r14
ram:00058f24  add -0x1,r14
ram:00058f26  st.h r14,0xf8[r28]
ram:00058f2a  LAB_ram_00058f2a: add 0x1,r29
ram:00058f2c  sxh r29
ram:00058f2e  LAB_ram_00058f2e: ld.hu 0xf8[r28],r12
ram:00058f32  cmp r12,r29
ram:00058f34  blt 0x00058ef8
ram:00058f36  ld.w 0x8[sp],r27
ram:00058f3a  ld.w 0x4[sp],r28
ram:00058f3e  ld.w 0x0[sp],r29
ram:00058f42  ld.w 0xc[sp],lp
ram:00058f46  addi 0x10,sp,sp
ram:00058f4a  jmp [lp]
*/
