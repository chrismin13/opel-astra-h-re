// CPopupCtrlPanel_RemoveChild @ ram:00058848  (110 bytes)

/* method RemoveChild of the class */

void CPopupCtrlPanel_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_i(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00058848  add -0x10,sp
ram:0005884a  st.w lp,0xc[sp]
ram:0005884e  st.w r27,0x8[sp]
ram:00058852  st.w r28,0x4[sp]
ram:00058856  st.w r29,0x0[sp]
ram:0005885a  mov r6,r28
ram:0005885c  mov r7,r27
ram:0005885e  mov 0x0,r29
ram:00058860  br 0x00058898
ram:00058862  LAB_ram_00058862: mov r29,r10
ram:00058864  shl 0x2,r10
ram:00058866  mov r10,r16
ram:00058868  add r28,r16
ram:0005886a  ld.w 0x30[r16],r14
ram:0005886e  cmp r14,r27
ram:00058870  bne 0x00058894
ram:00058872  movea 0x30,r28,r13
ram:00058876  add r13,r10
ram:00058878  mov r10,r6
ram:0005887a  addi 0x4,r10,r7
ram:0005887e  sub r29,r12
ram:00058880  addi -0x1,r12,r8
ram:00058884  shl 0x2,r8
ram:00058886  jarl 0x00058804,lp
ram:0005888a  ld.hu 0xf8[r28],r14
ram:0005888e  add -0x1,r14
ram:00058890  st.h r14,0xf8[r28]
ram:00058894  LAB_ram_00058894: add 0x1,r29
ram:00058896  sxh r29
ram:00058898  LAB_ram_00058898: ld.hu 0xf8[r28],r12
ram:0005889c  cmp r12,r29
ram:0005889e  blt 0x00058862
ram:000588a0  ld.w 0x8[sp],r27
ram:000588a4  ld.w 0x4[sp],r28
ram:000588a8  ld.w 0x0[sp],r29
ram:000588ac  ld.w 0xc[sp],lp
ram:000588b0  addi 0x10,sp,sp
ram:000588b4  jmp [lp]
*/
