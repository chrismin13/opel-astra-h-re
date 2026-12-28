// FUN_ram_0005b64c @ ram:0005b64c  (100 bytes)

void FUN_ram_0005b64c(int param_1)

{
  int iVar1;
  int iVar2;
  
  for (iVar2 = 0; iVar2 < (int)(uint)*(ushort *)(param_1 + 0xf8);
      iVar2 = (int)(short)((short)iVar2 + 1)) {
    iVar1 = *(int *)(*(int *)(iVar2 * 4 + param_1 + 0x30) + 0x2c);
    (**(code **)(iVar1 + 0x2c))
              (*(int *)(iVar2 * 4 + param_1 + 0x30) + (int)*(short *)(iVar1 + 0x28));
  }
  *(undefined2 *)(param_1 + 0xf8) = 0;
  return;
}


/* ---- disassembly ----
ram:0005b64c  add -0xc,sp
ram:0005b64e  st.w lp,0x8[sp]
ram:0005b652  st.w r28,0x4[sp]
ram:0005b656  st.w r29,0x0[sp]
ram:0005b65a  mov r6,r28
ram:0005b65c  mov 0x0,r29
ram:0005b65e  br 0x0005b694
ram:0005b660  LAB_ram_0005b660: mov r29,r13
ram:0005b662  shl 0x2,r13
ram:0005b664  mov r13,r16
ram:0005b666  add r28,r16
ram:0005b668  ld.w 0x30[r16],r11
ram:0005b66c  movea 0x30,r28,r15
ram:0005b670  mov r15,r12
ram:0005b672  add r12,r13
ram:0005b674  ld.w 0x2c[r11],r11
ram:0005b678  ld.w 0x0[r13],r6
ram:0005b67c  ld.h 0x28[r11],r10
ram:0005b680  ld.w 0x2c[r11],r16
ram:0005b684  mov 0x5b690,lp
ram:0005b68a  mov r10,r17
ram:0005b68c  add r17,r6
ram:0005b68e  jmp [r16]
ram:0005b690  add 0x1,r29
ram:0005b692  sxh r29
ram:0005b694  LAB_ram_0005b694: ld.hu 0xf8[r28],r14
ram:0005b698  cmp r14,r29
ram:0005b69a  blt 0x0005b660
ram:0005b69c  st.h r0,0xf8[r28]
ram:0005b6a0  ld.w 0x4[sp],r28
ram:0005b6a4  ld.w 0x0[sp],r29
ram:0005b6a8  ld.w 0x8[sp],lp
ram:0005b6ac  add 0xc,sp
ram:0005b6ae  jmp [lp]
*/
