// FUN_ram_00065b52 @ ram:00065b52  (158 bytes)

void FUN_ram_00065b52(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  for (uVar2 = 0; uVar2 < *(byte *)(param_1 + 0x484); uVar2 = uVar2 + 1 & 0xff) {
    iVar3 = uVar2 * 4;
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0x404) + 0x2c);
    (**(code **)(iVar1 + 0xdc))(*(int *)(param_1 + 0x404 + iVar3) + (int)*(short *)(iVar1 + 0xd8));
    iVar1 = *(int *)(*(int *)(iVar3 + param_1 + 0x404) + 0x2c);
    (**(code **)(iVar1 + 0x5c))(*(int *)(param_1 + 0x404 + iVar3) + (int)*(short *)(iVar1 + 0x58));
    *(undefined4 *)(iVar3 + param_1 + 0x404) = 0;
  }
  *(undefined1 *)(param_1 + 0x484) = 0;
  return;
}


/* ---- disassembly ----
ram:00065b52  add -0x10,sp
ram:00065b54  st.w lp,0xc[sp]
ram:00065b58  st.w r27,0x8[sp]
ram:00065b5c  st.w r28,0x4[sp]
ram:00065b60  st.w r29,0x0[sp]
ram:00065b64  mov r6,r28
ram:00065b66  mov 0x0,r27
ram:00065b68  br 0x00065bce
ram:00065b6a  LAB_ram_00065b6a: mov r27,r29
ram:00065b6c  shl 0x2,r29
ram:00065b6e  mov r29,r16
ram:00065b70  add r28,r16
ram:00065b72  ld.w 0x404[r16],r14
ram:00065b76  movea 0x404,r28,r15
ram:00065b7a  mov r15,r13
ram:00065b7c  add r29,r13
ram:00065b7e  ld.w 0x2c[r14],r14
ram:00065b82  ld.w 0x0[r13],r6
ram:00065b86  ld.h 0xd8[r14],r10
ram:00065b8a  ld.w 0xdc[r14],r16
ram:00065b8e  mov 0x65b9a,lp
ram:00065b94  mov r10,r17
ram:00065b96  add r17,r6
ram:00065b98  jmp [r16]
ram:00065b9a  mov r29,r15
ram:00065b9c  add r28,r15
ram:00065b9e  ld.w 0x404[r15],r14
ram:00065ba2  movea 0x404,r28,r12
ram:00065ba6  add r29,r12
ram:00065ba8  ld.w 0x2c[r14],r14
ram:00065bac  ld.w 0x0[r12],r6
ram:00065bb0  ld.h 0x58[r14],r16
ram:00065bb4  ld.w 0x5c[r14],r15
ram:00065bb8  mov 0x65bc4,lp
ram:00065bbe  mov r16,r10
ram:00065bc0  add r10,r6
ram:00065bc2  jmp [r15]
ram:00065bc4  add r28,r29
ram:00065bc6  st.w r0,0x404[r29]
ram:00065bca  add 0x1,r27
ram:00065bcc  zxb r27
ram:00065bce  LAB_ram_00065bce: ld.bu 0x484[r28],r11
ram:00065bd2  cmp r11,r27
ram:00065bd4  bc 0x00065b6a
ram:00065bd6  st.b r0,0x484[r28]
ram:00065bda  ld.w 0x8[sp],r27
ram:00065bde  ld.w 0x4[sp],r28
ram:00065be2  ld.w 0x0[sp],r29
ram:00065be6  ld.w 0xc[sp],lp
ram:00065bea  addi 0x10,sp,sp
ram:00065bee  jmp [lp]
*/
