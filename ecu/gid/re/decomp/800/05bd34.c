// FUN_ram_0005bd34 @ ram:0005bd34  (100 bytes)

void FUN_ram_0005bd34(int param_1)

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
ram:0005bd34  add -0xc,sp
ram:0005bd36  st.w lp,0x8[sp]
ram:0005bd3a  st.w r28,0x4[sp]
ram:0005bd3e  st.w r29,0x0[sp]
ram:0005bd42  mov r6,r28
ram:0005bd44  mov 0x0,r29
ram:0005bd46  br 0x0005bd7c
ram:0005bd48  LAB_ram_0005bd48: mov r29,r13
ram:0005bd4a  shl 0x2,r13
ram:0005bd4c  mov r13,r16
ram:0005bd4e  add r28,r16
ram:0005bd50  ld.w 0x30[r16],r11
ram:0005bd54  movea 0x30,r28,r15
ram:0005bd58  mov r15,r12
ram:0005bd5a  add r12,r13
ram:0005bd5c  ld.w 0x2c[r11],r11
ram:0005bd60  ld.w 0x0[r13],r6
ram:0005bd64  ld.h 0x28[r11],r10
ram:0005bd68  ld.w 0x2c[r11],r16
ram:0005bd6c  mov 0x5bd78,lp
ram:0005bd72  mov r10,r17
ram:0005bd74  add r17,r6
ram:0005bd76  jmp [r16]
ram:0005bd78  add 0x1,r29
ram:0005bd7a  sxh r29
ram:0005bd7c  LAB_ram_0005bd7c: ld.hu 0x64[r28],r14
ram:0005bd80  cmp r14,r29
ram:0005bd82  blt 0x0005bd48
ram:0005bd84  st.h r0,0x64[r28]
ram:0005bd88  ld.w 0x4[sp],r28
ram:0005bd8c  ld.w 0x0[sp],r29
ram:0005bd90  ld.w 0x8[sp],lp
ram:0005bd94  add 0xc,sp
ram:0005bd96  jmp [lp]
*/
