// FUN_ram_0005de9e @ ram:0005de9e  (110 bytes)

void FUN_ram_0005de9e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005de5a(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005de9e  add -0x10,sp
ram:0005dea0  st.w lp,0xc[sp]
ram:0005dea4  st.w r27,0x8[sp]
ram:0005dea8  st.w r28,0x4[sp]
ram:0005deac  st.w r29,0x0[sp]
ram:0005deb0  mov r6,r28
ram:0005deb2  mov r7,r27
ram:0005deb4  mov 0x0,r29
ram:0005deb6  br 0x0005deee
ram:0005deb8  LAB_ram_0005deb8: mov r29,r10
ram:0005deba  shl 0x2,r10
ram:0005debc  mov r10,r16
ram:0005debe  add r28,r16
ram:0005dec0  ld.w 0x30[r16],r14
ram:0005dec4  cmp r14,r27
ram:0005dec6  bne 0x0005deea
ram:0005dec8  movea 0x30,r28,r13
ram:0005decc  add r13,r10
ram:0005dece  mov r10,r6
ram:0005ded0  addi 0x4,r10,r7
ram:0005ded4  sub r29,r12
ram:0005ded6  addi -0x1,r12,r8
ram:0005deda  shl 0x2,r8
ram:0005dedc  jarl 0x0005de5a,lp
ram:0005dee0  ld.hu 0x64[r28],r14
ram:0005dee4  add -0x1,r14
ram:0005dee6  st.h r14,0x64[r28]
ram:0005deea  LAB_ram_0005deea: add 0x1,r29
ram:0005deec  sxh r29
ram:0005deee  LAB_ram_0005deee: ld.hu 0x64[r28],r12
ram:0005def2  cmp r12,r29
ram:0005def4  blt 0x0005deb8
ram:0005def6  ld.w 0x8[sp],r27
ram:0005defa  ld.w 0x4[sp],r28
ram:0005defe  ld.w 0x0[sp],r29
ram:0005df02  ld.w 0xc[sp],lp
ram:0005df06  addi 0x10,sp,sp
ram:0005df0a  jmp [lp]
*/
