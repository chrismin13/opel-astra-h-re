// FUN_ram_00061716 @ ram:00061716  (110 bytes)

void FUN_ram_00061716(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_000616d2(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00061716  add -0x10,sp
ram:00061718  st.w lp,0xc[sp]
ram:0006171c  st.w r27,0x8[sp]
ram:00061720  st.w r28,0x4[sp]
ram:00061724  st.w r29,0x0[sp]
ram:00061728  mov r6,r28
ram:0006172a  mov r7,r27
ram:0006172c  mov 0x0,r29
ram:0006172e  br 0x00061766
ram:00061730  LAB_ram_00061730: mov r29,r10
ram:00061732  shl 0x2,r10
ram:00061734  mov r10,r16
ram:00061736  add r28,r16
ram:00061738  ld.w 0x30[r16],r14
ram:0006173c  cmp r14,r27
ram:0006173e  bne 0x00061762
ram:00061740  movea 0x30,r28,r13
ram:00061744  add r13,r10
ram:00061746  mov r10,r6
ram:00061748  addi 0x4,r10,r7
ram:0006174c  sub r29,r12
ram:0006174e  addi -0x1,r12,r8
ram:00061752  shl 0x2,r8
ram:00061754  jarl 0x000616d2,lp
ram:00061758  ld.hu 0x64[r28],r14
ram:0006175c  add -0x1,r14
ram:0006175e  st.h r14,0x64[r28]
ram:00061762  LAB_ram_00061762: add 0x1,r29
ram:00061764  sxh r29
ram:00061766  LAB_ram_00061766: ld.hu 0x64[r28],r12
ram:0006176a  cmp r12,r29
ram:0006176c  blt 0x00061730
ram:0006176e  ld.w 0x8[sp],r27
ram:00061772  ld.w 0x4[sp],r28
ram:00061776  ld.w 0x0[sp],r29
ram:0006177a  ld.w 0xc[sp],lp
ram:0006177e  addi 0x10,sp,sp
ram:00061782  jmp [lp]
*/
