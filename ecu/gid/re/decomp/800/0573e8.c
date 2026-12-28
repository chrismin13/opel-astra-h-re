// FUN_ram_000573e8 @ ram:000573e8  (110 bytes)

void FUN_ram_000573e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    if (param_2 == *(int *)(iVar2 * 4 + param_1 + 0x30)) {
      iVar1 = iVar2 * 4 + param_1 + 0x30;
      FUN_ram_0005523e(iVar1,iVar1 + 4,(((uint)*(ushort *)(param_1 + 100) - iVar2) + -1) * 4);
      *(short *)(param_1 + 100) = *(short *)(param_1 + 100) + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000573e8  add -0x10,sp
ram:000573ea  st.w lp,0xc[sp]
ram:000573ee  st.w r27,0x8[sp]
ram:000573f2  st.w r28,0x4[sp]
ram:000573f6  st.w r29,0x0[sp]
ram:000573fa  mov r6,r28
ram:000573fc  mov r7,r27
ram:000573fe  mov 0x0,r29
ram:00057400  br 0x00057438
ram:00057402  LAB_ram_00057402: mov r29,r10
ram:00057404  shl 0x2,r10
ram:00057406  mov r10,r16
ram:00057408  add r28,r16
ram:0005740a  ld.w 0x30[r16],r14
ram:0005740e  cmp r14,r27
ram:00057410  bne 0x00057434
ram:00057412  movea 0x30,r28,r13
ram:00057416  add r13,r10
ram:00057418  mov r10,r6
ram:0005741a  addi 0x4,r10,r7
ram:0005741e  sub r29,r12
ram:00057420  addi -0x1,r12,r8
ram:00057424  shl 0x2,r8
ram:00057426  jarl 0x0005523e,lp
ram:0005742a  ld.hu 0x64[r28],r14
ram:0005742e  add -0x1,r14
ram:00057430  st.h r14,0x64[r28]
ram:00057434  LAB_ram_00057434: add 0x1,r29
ram:00057436  sxh r29
ram:00057438  LAB_ram_00057438: ld.hu 0x64[r28],r12
ram:0005743c  cmp r12,r29
ram:0005743e  blt 0x00057402
ram:00057440  ld.w 0x8[sp],r27
ram:00057444  ld.w 0x4[sp],r28
ram:00057448  ld.w 0x0[sp],r29
ram:0005744c  ld.w 0xc[sp],lp
ram:00057450  addi 0x10,sp,sp
ram:00057454  jmp [lp]
*/
