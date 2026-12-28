// FUN_ram_0005532a @ ram:0005532a  (100 bytes)

void FUN_ram_0005532a(int param_1)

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
ram:0005532a  add -0xc,sp
ram:0005532c  st.w lp,0x8[sp]
ram:00055330  st.w r28,0x4[sp]
ram:00055334  st.w r29,0x0[sp]
ram:00055338  mov r6,r28
ram:0005533a  mov 0x0,r29
ram:0005533c  br 0x00055372
ram:0005533e  LAB_ram_0005533e: mov r29,r13
ram:00055340  shl 0x2,r13
ram:00055342  mov r13,r16
ram:00055344  add r28,r16
ram:00055346  ld.w 0x30[r16],r11
ram:0005534a  movea 0x30,r28,r15
ram:0005534e  mov r15,r12
ram:00055350  add r12,r13
ram:00055352  ld.w 0x2c[r11],r11
ram:00055356  ld.w 0x0[r13],r6
ram:0005535a  ld.h 0x28[r11],r10
ram:0005535e  ld.w 0x2c[r11],r16
ram:00055362  mov 0x5536e,lp
ram:00055368  mov r10,r17
ram:0005536a  add r17,r6
ram:0005536c  jmp [r16]
ram:0005536e  add 0x1,r29
ram:00055370  sxh r29
ram:00055372  LAB_ram_00055372: ld.hu 0x34[r28],r14
ram:00055376  cmp r14,r29
ram:00055378  blt 0x0005533e
ram:0005537a  st.h r0,0x34[r28]
ram:0005537e  ld.w 0x4[sp],r28
ram:00055382  ld.w 0x0[sp],r29
ram:00055386  ld.w 0x8[sp],lp
ram:0005538a  add 0xc,sp
ram:0005538c  jmp [lp]
*/
