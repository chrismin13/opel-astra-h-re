// CPopupCtrlPanel_RemoveChild @ ram:00058726  (110 bytes)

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
ram:00058726  add -0x10,sp
ram:00058728  st.w lp,0xc[sp]
ram:0005872c  st.w r27,0x8[sp]
ram:00058730  st.w r28,0x4[sp]
ram:00058734  st.w r29,0x0[sp]
ram:00058738  mov r6,r28
ram:0005873a  mov r7,r27
ram:0005873c  mov 0x0,r29
ram:0005873e  br 0x00058776
ram:00058740  LAB_ram_00058740: mov r29,r10
ram:00058742  shl 0x2,r10
ram:00058744  mov r10,r16
ram:00058746  add r28,r16
ram:00058748  ld.w 0x30[r16],r14
ram:0005874c  cmp r14,r27
ram:0005874e  bne 0x00058772
ram:00058750  movea 0x30,r28,r13
ram:00058754  add r13,r10
ram:00058756  mov r10,r6
ram:00058758  addi 0x4,r10,r7
ram:0005875c  sub r29,r12
ram:0005875e  addi -0x1,r12,r8
ram:00058762  shl 0x2,r8
ram:00058764  jarl 0x000586e2,lp
ram:00058768  ld.hu 0xf8[r28],r14
ram:0005876c  add -0x1,r14
ram:0005876e  st.h r14,0xf8[r28]
ram:00058772  LAB_ram_00058772: add 0x1,r29
ram:00058774  sxh r29
ram:00058776  LAB_ram_00058776: ld.hu 0xf8[r28],r12
ram:0005877a  cmp r12,r29
ram:0005877c  blt 0x00058740
ram:0005877e  ld.w 0x8[sp],r27
ram:00058782  ld.w 0x4[sp],r28
ram:00058786  ld.w 0x0[sp],r29
ram:0005878a  ld.w 0xc[sp],lp
ram:0005878e  addi 0x10,sp,sp
ram:00058792  jmp [lp]
*/
