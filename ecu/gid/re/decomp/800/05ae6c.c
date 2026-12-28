// FUN_ram_0005ae6c @ ram:0005ae6c  (100 bytes)

void FUN_ram_0005ae6c(int param_1)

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
ram:0005ae6c  add -0xc,sp
ram:0005ae6e  st.w lp,0x8[sp]
ram:0005ae72  st.w r28,0x4[sp]
ram:0005ae76  st.w r29,0x0[sp]
ram:0005ae7a  mov r6,r28
ram:0005ae7c  mov 0x0,r29
ram:0005ae7e  br 0x0005aeb4
ram:0005ae80  LAB_ram_0005ae80: mov r29,r13
ram:0005ae82  shl 0x2,r13
ram:0005ae84  mov r13,r16
ram:0005ae86  add r28,r16
ram:0005ae88  ld.w 0x30[r16],r11
ram:0005ae8c  movea 0x30,r28,r15
ram:0005ae90  mov r15,r12
ram:0005ae92  add r12,r13
ram:0005ae94  ld.w 0x2c[r11],r11
ram:0005ae98  ld.w 0x0[r13],r6
ram:0005ae9c  ld.h 0x28[r11],r10
ram:0005aea0  ld.w 0x2c[r11],r16
ram:0005aea4  mov 0x5aeb0,lp
ram:0005aeaa  mov r10,r17
ram:0005aeac  add r17,r6
ram:0005aeae  jmp [r16]
ram:0005aeb0  add 0x1,r29
ram:0005aeb2  sxh r29
ram:0005aeb4  LAB_ram_0005aeb4: ld.hu 0xf8[r28],r14
ram:0005aeb8  cmp r14,r29
ram:0005aeba  blt 0x0005ae80
ram:0005aebc  st.h r0,0xf8[r28]
ram:0005aec0  ld.w 0x4[sp],r28
ram:0005aec4  ld.w 0x0[sp],r29
ram:0005aec8  ld.w 0x8[sp],lp
ram:0005aecc  add 0xc,sp
ram:0005aece  jmp [lp]
*/
