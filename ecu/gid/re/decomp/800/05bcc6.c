// FUN_ram_0005bcc6 @ ram:0005bcc6  (110 bytes)

void FUN_ram_0005bcc6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005bc82(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005bcc6  add -0x10,sp
ram:0005bcc8  st.w lp,0xc[sp]
ram:0005bccc  st.w r27,0x8[sp]
ram:0005bcd0  st.w r28,0x4[sp]
ram:0005bcd4  st.w r29,0x0[sp]
ram:0005bcd8  mov r6,r28
ram:0005bcda  mov r7,r27
ram:0005bcdc  mov 0x0,r29
ram:0005bcde  br 0x0005bd16
ram:0005bce0  LAB_ram_0005bce0: mov r29,r10
ram:0005bce2  shl 0x2,r10
ram:0005bce4  mov r10,r16
ram:0005bce6  add r28,r16
ram:0005bce8  ld.w 0x30[r16],r14
ram:0005bcec  cmp r14,r27
ram:0005bcee  bne 0x0005bd12
ram:0005bcf0  movea 0x30,r28,r13
ram:0005bcf4  add r13,r10
ram:0005bcf6  mov r10,r6
ram:0005bcf8  addi 0x4,r10,r7
ram:0005bcfc  sub r29,r12
ram:0005bcfe  addi -0x1,r12,r8
ram:0005bd02  shl 0x2,r8
ram:0005bd04  jarl 0x0005bc82,lp
ram:0005bd08  ld.hu 0x64[r28],r14
ram:0005bd0c  add -0x1,r14
ram:0005bd0e  st.h r14,0x64[r28]
ram:0005bd12  LAB_ram_0005bd12: add 0x1,r29
ram:0005bd14  sxh r29
ram:0005bd16  LAB_ram_0005bd16: ld.hu 0x64[r28],r12
ram:0005bd1a  cmp r12,r29
ram:0005bd1c  blt 0x0005bce0
ram:0005bd1e  ld.w 0x8[sp],r27
ram:0005bd22  ld.w 0x4[sp],r28
ram:0005bd26  ld.w 0x0[sp],r29
ram:0005bd2a  ld.w 0xc[sp],lp
ram:0005bd2e  addi 0x10,sp,sp
ram:0005bd32  jmp [lp]
*/
