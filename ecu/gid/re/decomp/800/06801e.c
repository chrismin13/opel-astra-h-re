// FUN_ram_0006801e @ ram:0006801e  (100 bytes)

void FUN_ram_0006801e(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 100);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 100) = 0;
  return;
}


/* ---- disassembly ----
ram:0006801e  add -0xc,sp
ram:00068020  st.w lp,0x8[sp]
ram:00068024  st.w r28,0x4[sp]
ram:00068028  st.w r29,0x0[sp]
ram:0006802c  mov r6,r28
ram:0006802e  mov 0x0,r29
ram:00068030  br 0x00068066
ram:00068032  LAB_ram_00068032: mov r29,r13
ram:00068034  shl 0x2,r13
ram:00068036  mov r13,r16
ram:00068038  add r28,r16
ram:0006803a  ld.w 0x30[r16],r11
ram:0006803e  movea 0x30,r28,r15
ram:00068042  mov r15,r12
ram:00068044  add r12,r13
ram:00068046  ld.w 0x2c[r11],r11
ram:0006804a  ld.w 0x0[r13],r6
ram:0006804e  ld.h 0x28[r11],r10
ram:00068052  ld.w 0x2c[r11],r16
ram:00068056  mov 0x68062,lp
ram:0006805c  mov r10,r17
ram:0006805e  add r17,r6
ram:00068060  jmp [r16]
ram:00068062  add 0x1,r29
ram:00068064  sxh r29
ram:00068066  LAB_ram_00068066: ld.hu 0x64[r28],r14
ram:0006806a  cmp r14,r29
ram:0006806c  blt 0x00068032
ram:0006806e  st.h r0,0x64[r28]
ram:00068072  ld.w 0x4[sp],r28
ram:00068076  ld.w 0x0[sp],r29
ram:0006807a  ld.w 0x8[sp],lp
ram:0006807e  add 0xc,sp
ram:00068080  jmp [lp]
*/
