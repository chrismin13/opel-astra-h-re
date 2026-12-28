// FUN_ram_0005aea6 @ ram:0005aea6  (100 bytes)

void FUN_ram_0005aea6(int param_1)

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
ram:0005aea6  add -0xc,sp
ram:0005aea8  st.w lp,0x8[sp]
ram:0005aeac  st.w r28,0x4[sp]
ram:0005aeb0  st.w r29,0x0[sp]
ram:0005aeb4  mov r6,r28
ram:0005aeb6  mov 0x0,r29
ram:0005aeb8  br 0x0005aeee
ram:0005aeba  LAB_ram_0005aeba: mov r29,r13
ram:0005aebc  shl 0x2,r13
ram:0005aebe  mov r13,r16
ram:0005aec0  add r28,r16
ram:0005aec2  ld.w 0x30[r16],r11
ram:0005aec6  movea 0x30,r28,r15
ram:0005aeca  mov r15,r12
ram:0005aecc  add r12,r13
ram:0005aece  ld.w 0x2c[r11],r11
ram:0005aed2  ld.w 0x0[r13],r6
ram:0005aed6  ld.h 0x28[r11],r10
ram:0005aeda  ld.w 0x2c[r11],r16
ram:0005aede  mov 0x5aeea,lp
ram:0005aee4  mov r10,r17
ram:0005aee6  add r17,r6
ram:0005aee8  jmp [r16]
ram:0005aeea  add 0x1,r29
ram:0005aeec  sxh r29
ram:0005aeee  LAB_ram_0005aeee: ld.hu 0xf8[r28],r14
ram:0005aef2  cmp r14,r29
ram:0005aef4  blt 0x0005aeba
ram:0005aef6  st.h r0,0xf8[r28]
ram:0005aefa  ld.w 0x4[sp],r28
ram:0005aefe  ld.w 0x0[sp],r29
ram:0005af02  ld.w 0x8[sp],lp
ram:0005af06  add 0xc,sp
ram:0005af08  jmp [lp]
*/
