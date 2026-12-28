// FUN_ram_0005e47e @ ram:0005e47e  (110 bytes)

void FUN_ram_0005e47e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005e43a(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005e47e  add -0x10,sp
ram:0005e480  st.w lp,0xc[sp]
ram:0005e484  st.w r27,0x8[sp]
ram:0005e488  st.w r28,0x4[sp]
ram:0005e48c  st.w r29,0x0[sp]
ram:0005e490  mov r6,r28
ram:0005e492  mov r7,r27
ram:0005e494  mov 0x0,r29
ram:0005e496  br 0x0005e4ce
ram:0005e498  LAB_ram_0005e498: mov r29,r10
ram:0005e49a  shl 0x2,r10
ram:0005e49c  mov r10,r16
ram:0005e49e  add r28,r16
ram:0005e4a0  ld.w 0x30[r16],r14
ram:0005e4a4  cmp r14,r27
ram:0005e4a6  bne 0x0005e4ca
ram:0005e4a8  movea 0x30,r28,r13
ram:0005e4ac  add r13,r10
ram:0005e4ae  mov r10,r6
ram:0005e4b0  addi 0x4,r10,r7
ram:0005e4b4  sub r29,r12
ram:0005e4b6  addi -0x1,r12,r8
ram:0005e4ba  shl 0x2,r8
ram:0005e4bc  jarl 0x0005e43a,lp
ram:0005e4c0  ld.hu 0x64[r28],r14
ram:0005e4c4  add -0x1,r14
ram:0005e4c6  st.h r14,0x64[r28]
ram:0005e4ca  LAB_ram_0005e4ca: add 0x1,r29
ram:0005e4cc  sxh r29
ram:0005e4ce  LAB_ram_0005e4ce: ld.hu 0x64[r28],r12
ram:0005e4d2  cmp r12,r29
ram:0005e4d4  blt 0x0005e498
ram:0005e4d6  ld.w 0x8[sp],r27
ram:0005e4da  ld.w 0x4[sp],r28
ram:0005e4de  ld.w 0x0[sp],r29
ram:0005e4e2  ld.w 0xc[sp],lp
ram:0005e4e6  addi 0x10,sp,sp
ram:0005e4ea  jmp [lp]
*/
