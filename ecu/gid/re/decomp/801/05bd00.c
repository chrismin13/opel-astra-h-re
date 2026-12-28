// FUN_ram_0005bd00 @ ram:0005bd00  (110 bytes)

void FUN_ram_0005bd00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005bcbc(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005bd00  add -0x10,sp
ram:0005bd02  st.w lp,0xc[sp]
ram:0005bd06  st.w r27,0x8[sp]
ram:0005bd0a  st.w r28,0x4[sp]
ram:0005bd0e  st.w r29,0x0[sp]
ram:0005bd12  mov r6,r28
ram:0005bd14  mov r7,r27
ram:0005bd16  mov 0x0,r29
ram:0005bd18  br 0x0005bd50
ram:0005bd1a  LAB_ram_0005bd1a: mov r29,r10
ram:0005bd1c  shl 0x2,r10
ram:0005bd1e  mov r10,r16
ram:0005bd20  add r28,r16
ram:0005bd22  ld.w 0x30[r16],r14
ram:0005bd26  cmp r14,r27
ram:0005bd28  bne 0x0005bd4c
ram:0005bd2a  movea 0x30,r28,r13
ram:0005bd2e  add r13,r10
ram:0005bd30  mov r10,r6
ram:0005bd32  addi 0x4,r10,r7
ram:0005bd36  sub r29,r12
ram:0005bd38  addi -0x1,r12,r8
ram:0005bd3c  shl 0x2,r8
ram:0005bd3e  jarl 0x0005bcbc,lp
ram:0005bd42  ld.hu 0x64[r28],r14
ram:0005bd46  add -0x1,r14
ram:0005bd48  st.h r14,0x64[r28]
ram:0005bd4c  LAB_ram_0005bd4c: add 0x1,r29
ram:0005bd4e  sxh r29
ram:0005bd50  LAB_ram_0005bd50: ld.hu 0x64[r28],r12
ram:0005bd54  cmp r12,r29
ram:0005bd56  blt 0x0005bd1a
ram:0005bd58  ld.w 0x8[sp],r27
ram:0005bd5c  ld.w 0x4[sp],r28
ram:0005bd60  ld.w 0x0[sp],r29
ram:0005bd64  ld.w 0xc[sp],lp
ram:0005bd68  addi 0x10,sp,sp
ram:0005bd6c  jmp [lp]
*/
