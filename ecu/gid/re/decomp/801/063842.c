// FUN_ram_00063842 @ ram:00063842  (110 bytes)

void FUN_ram_00063842(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_000637fe(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00063842  add -0x10,sp
ram:00063844  st.w lp,0xc[sp]
ram:00063848  st.w r27,0x8[sp]
ram:0006384c  st.w r28,0x4[sp]
ram:00063850  st.w r29,0x0[sp]
ram:00063854  mov r6,r28
ram:00063856  mov r7,r27
ram:00063858  mov 0x0,r29
ram:0006385a  br 0x00063892
ram:0006385c  LAB_ram_0006385c: mov r29,r10
ram:0006385e  shl 0x2,r10
ram:00063860  mov r10,r16
ram:00063862  add r28,r16
ram:00063864  ld.w 0x30[r16],r14
ram:00063868  cmp r14,r27
ram:0006386a  bne 0x0006388e
ram:0006386c  movea 0x30,r28,r13
ram:00063870  add r13,r10
ram:00063872  mov r10,r6
ram:00063874  addi 0x4,r10,r7
ram:00063878  sub r29,r12
ram:0006387a  addi -0x1,r12,r8
ram:0006387e  shl 0x2,r8
ram:00063880  jarl 0x000637fe,lp
ram:00063884  ld.hu 0x64[r28],r14
ram:00063888  add -0x1,r14
ram:0006388a  st.h r14,0x64[r28]
ram:0006388e  LAB_ram_0006388e: add 0x1,r29
ram:00063890  sxh r29
ram:00063892  LAB_ram_00063892: ld.hu 0x64[r28],r12
ram:00063896  cmp r12,r29
ram:00063898  blt 0x0006385c
ram:0006389a  ld.w 0x8[sp],r27
ram:0006389e  ld.w 0x4[sp],r28
ram:000638a2  ld.w 0x0[sp],r29
ram:000638a6  ld.w 0xc[sp],lp
ram:000638aa  addi 0x10,sp,sp
ram:000638ae  jmp [lp]
*/
