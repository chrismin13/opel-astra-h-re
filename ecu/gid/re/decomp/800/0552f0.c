// FUN_ram_000552f0 @ ram:000552f0  (100 bytes)

void FUN_ram_000552f0(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0x34);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0x34) = 0;
  return;
}


/* ---- disassembly ----
ram:000552f0  add -0xc,sp
ram:000552f2  st.w lp,0x8[sp]
ram:000552f6  st.w r28,0x4[sp]
ram:000552fa  st.w r29,0x0[sp]
ram:000552fe  mov r6,r28
ram:00055300  mov 0x0,r29
ram:00055302  br 0x00055338
ram:00055304  LAB_ram_00055304: mov r29,r13
ram:00055306  shl 0x2,r13
ram:00055308  mov r13,r16
ram:0005530a  add r28,r16
ram:0005530c  ld.w 0x30[r16],r11
ram:00055310  movea 0x30,r28,r15
ram:00055314  mov r15,r12
ram:00055316  add r12,r13
ram:00055318  ld.w 0x2c[r11],r11
ram:0005531c  ld.w 0x0[r13],r6
ram:00055320  ld.h 0x28[r11],r10
ram:00055324  ld.w 0x2c[r11],r16
ram:00055328  mov 0x55334,lp
ram:0005532e  mov r10,r17
ram:00055330  add r17,r6
ram:00055332  jmp [r16]
ram:00055334  add 0x1,r29
ram:00055336  sxh r29
ram:00055338  LAB_ram_00055338: ld.hu 0x34[r28],r14
ram:0005533c  cmp r14,r29
ram:0005533e  blt 0x00055304
ram:00055340  st.h r0,0x34[r28]
ram:00055344  ld.w 0x4[sp],r28
ram:00055348  ld.w 0x0[sp],r29
ram:0005534c  ld.w 0x8[sp],lp
ram:00055350  add 0xc,sp
ram:00055352  jmp [lp]
*/
