// FUN_ram_000586ce @ ram:000586ce  (110 bytes)

void FUN_ram_000586ce(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005868a(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000586ce  add -0x10,sp
ram:000586d0  st.w lp,0xc[sp]
ram:000586d4  st.w r27,0x8[sp]
ram:000586d8  st.w r28,0x4[sp]
ram:000586dc  st.w r29,0x0[sp]
ram:000586e0  mov r6,r28
ram:000586e2  mov r7,r27
ram:000586e4  mov 0x0,r29
ram:000586e6  br 0x0005871e
ram:000586e8  LAB_ram_000586e8: mov r29,r10
ram:000586ea  shl 0x2,r10
ram:000586ec  mov r10,r16
ram:000586ee  add r28,r16
ram:000586f0  ld.w 0x30[r16],r14
ram:000586f4  cmp r14,r27
ram:000586f6  bne 0x0005871a
ram:000586f8  movea 0x30,r28,r13
ram:000586fc  add r13,r10
ram:000586fe  mov r10,r6
ram:00058700  addi 0x4,r10,r7
ram:00058704  sub r29,r12
ram:00058706  addi -0x1,r12,r8
ram:0005870a  shl 0x2,r8
ram:0005870c  jarl 0x0005868a,lp
ram:00058710  ld.hu 0xf8[r28],r14
ram:00058714  add -0x1,r14
ram:00058716  st.h r14,0xf8[r28]
ram:0005871a  LAB_ram_0005871a: add 0x1,r29
ram:0005871c  sxh r29
ram:0005871e  LAB_ram_0005871e: ld.hu 0xf8[r28],r12
ram:00058722  cmp r12,r29
ram:00058724  blt 0x000586e8
ram:00058726  ld.w 0x8[sp],r27
ram:0005872a  ld.w 0x4[sp],r28
ram:0005872e  ld.w 0x0[sp],r29
ram:00058732  ld.w 0xc[sp],lp
ram:00058736  addi 0x10,sp,sp
ram:0005873a  jmp [lp]
*/
