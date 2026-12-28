// FUN_ram_0004cfbe @ ram:0004cfbe  (100 bytes)

void FUN_ram_0004cfbe(int param_1)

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
ram:0004cfbe  add -0xc,sp
ram:0004cfc0  st.w lp,0x8[sp]
ram:0004cfc4  st.w r28,0x4[sp]
ram:0004cfc8  st.w r29,0x0[sp]
ram:0004cfcc  mov r6,r28
ram:0004cfce  mov 0x0,r29
ram:0004cfd0  br 0x0004d006
ram:0004cfd2  LAB_ram_0004cfd2: mov r29,r13
ram:0004cfd4  shl 0x2,r13
ram:0004cfd6  mov r13,r16
ram:0004cfd8  add r28,r16
ram:0004cfda  ld.w 0x30[r16],r11
ram:0004cfde  movea 0x30,r28,r15
ram:0004cfe2  mov r15,r12
ram:0004cfe4  add r12,r13
ram:0004cfe6  ld.w 0x2c[r11],r11
ram:0004cfea  ld.w 0x0[r13],r6
ram:0004cfee  ld.h 0x28[r11],r10
ram:0004cff2  ld.w 0x2c[r11],r16
ram:0004cff6  mov 0x4d002,lp
ram:0004cffc  mov r10,r17
ram:0004cffe  add r17,r6
ram:0004d000  jmp [r16]
ram:0004d002  add 0x1,r29
ram:0004d004  sxh r29
ram:0004d006  LAB_ram_0004d006: ld.hu 0x64[r28],r14
ram:0004d00a  cmp r14,r29
ram:0004d00c  blt 0x0004cfd2
ram:0004d00e  st.h r0,0x64[r28]
ram:0004d012  ld.w 0x4[sp],r28
ram:0004d016  ld.w 0x0[sp],r29
ram:0004d01a  ld.w 0x8[sp],lp
ram:0004d01e  add 0xc,sp
ram:0004d020  jmp [lp]
*/
