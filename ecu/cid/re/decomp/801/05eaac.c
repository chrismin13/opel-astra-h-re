// CTestScreenBase_RemoveChild @ ram:0005eaac  (110 bytes)

/* method RemoveChild of the class */

void CTestScreenBase_RemoveChild(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      Mem_Move_n(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 0x34) - iVar2) + -1) * 4);
      *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005eaac  add -0x10,sp
ram:0005eaae  st.w lp,0xc[sp]
ram:0005eab2  st.w r27,0x8[sp]
ram:0005eab6  st.w r28,0x4[sp]
ram:0005eaba  st.w r29,0x0[sp]
ram:0005eabe  mov r6,r28
ram:0005eac0  mov r7,r27
ram:0005eac2  mov 0x0,r29
ram:0005eac4  br 0x0005eafc
ram:0005eac6  LAB_ram_0005eac6: mov r29,r10
ram:0005eac8  shl 0x2,r10
ram:0005eaca  mov r10,r16
ram:0005eacc  add r28,r16
ram:0005eace  ld.w 0x30[r16],r14
ram:0005ead2  cmp r14,r27
ram:0005ead4  bne 0x0005eaf8
ram:0005ead6  movea 0x30,r28,r13
ram:0005eada  add r13,r10
ram:0005eadc  mov r10,r6
ram:0005eade  addi 0x4,r10,r7
ram:0005eae2  sub r29,r12
ram:0005eae4  addi -0x1,r12,r8
ram:0005eae8  shl 0x2,r8
ram:0005eaea  jarl 0x0005ea68,lp
ram:0005eaee  ld.hu 0x34[r28],r14
ram:0005eaf2  add -0x1,r14
ram:0005eaf4  st.h r14,0x34[r28]
ram:0005eaf8  LAB_ram_0005eaf8: add 0x1,r29
ram:0005eafa  sxh r29
ram:0005eafc  LAB_ram_0005eafc: ld.hu 0x34[r28],r12
ram:0005eb00  cmp r12,r29
ram:0005eb02  blt 0x0005eac6
ram:0005eb04  ld.w 0x8[sp],r27
ram:0005eb08  ld.w 0x4[sp],r28
ram:0005eb0c  ld.w 0x0[sp],r29
ram:0005eb10  ld.w 0xc[sp],lp
ram:0005eb14  addi 0x10,sp,sp
ram:0005eb18  jmp [lp]
*/
