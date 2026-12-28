// FUN_ram_00058708 @ ram:00058708  (110 bytes)

void FUN_ram_00058708(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_000586c4(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0xf8) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0xf8) = *(short *)(param_1 + 0xf8) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00058708  add -0x10,sp
ram:0005870a  st.w lp,0xc[sp]
ram:0005870e  st.w r27,0x8[sp]
ram:00058712  st.w r28,0x4[sp]
ram:00058716  st.w r29,0x0[sp]
ram:0005871a  mov r6,r28
ram:0005871c  mov r7,r27
ram:0005871e  mov 0x0,r29
ram:00058720  br 0x00058758
ram:00058722  LAB_ram_00058722: mov r29,r10
ram:00058724  shl 0x2,r10
ram:00058726  mov r10,r16
ram:00058728  add r28,r16
ram:0005872a  ld.w 0x30[r16],r14
ram:0005872e  cmp r14,r27
ram:00058730  bne 0x00058754
ram:00058732  movea 0x30,r28,r13
ram:00058736  add r13,r10
ram:00058738  mov r10,r6
ram:0005873a  addi 0x4,r10,r7
ram:0005873e  sub r29,r12
ram:00058740  addi -0x1,r12,r8
ram:00058744  shl 0x2,r8
ram:00058746  jarl 0x000586c4,lp
ram:0005874a  ld.hu 0xf8[r28],r14
ram:0005874e  add -0x1,r14
ram:00058750  st.h r14,0xf8[r28]
ram:00058754  LAB_ram_00058754: add 0x1,r29
ram:00058756  sxh r29
ram:00058758  LAB_ram_00058758: ld.hu 0xf8[r28],r12
ram:0005875c  cmp r12,r29
ram:0005875e  blt 0x00058722
ram:00058760  ld.w 0x8[sp],r27
ram:00058764  ld.w 0x4[sp],r28
ram:00058768  ld.w 0x0[sp],r29
ram:0005876c  ld.w 0xc[sp],lp
ram:00058770  addi 0x10,sp,sp
ram:00058774  jmp [lp]
*/
