// FUN_ram_0005e4ec @ ram:0005e4ec  (100 bytes)

void FUN_ram_0005e4ec(int param_1)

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
ram:0005e4ec  add -0xc,sp
ram:0005e4ee  st.w lp,0x8[sp]
ram:0005e4f2  st.w r28,0x4[sp]
ram:0005e4f6  st.w r29,0x0[sp]
ram:0005e4fa  mov r6,r28
ram:0005e4fc  mov 0x0,r29
ram:0005e4fe  br 0x0005e534
ram:0005e500  LAB_ram_0005e500: mov r29,r13
ram:0005e502  shl 0x2,r13
ram:0005e504  mov r13,r16
ram:0005e506  add r28,r16
ram:0005e508  ld.w 0x30[r16],r11
ram:0005e50c  movea 0x30,r28,r15
ram:0005e510  mov r15,r12
ram:0005e512  add r12,r13
ram:0005e514  ld.w 0x2c[r11],r11
ram:0005e518  ld.w 0x0[r13],r6
ram:0005e51c  ld.h 0x28[r11],r10
ram:0005e520  ld.w 0x2c[r11],r16
ram:0005e524  mov 0x5e530,lp
ram:0005e52a  mov r10,r17
ram:0005e52c  add r17,r6
ram:0005e52e  jmp [r16]
ram:0005e530  add 0x1,r29
ram:0005e532  sxh r29
ram:0005e534  LAB_ram_0005e534: ld.hu 0x64[r28],r14
ram:0005e538  cmp r14,r29
ram:0005e53a  blt 0x0005e500
ram:0005e53c  st.h r0,0x64[r28]
ram:0005e540  ld.w 0x4[sp],r28
ram:0005e544  ld.w 0x0[sp],r29
ram:0005e548  ld.w 0x8[sp],lp
ram:0005e54c  add 0xc,sp
ram:0005e54e  jmp [lp]
*/
