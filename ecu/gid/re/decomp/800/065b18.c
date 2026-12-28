// FUN_ram_00065b18 @ ram:00065b18  (158 bytes)

void FUN_ram_00065b18(int param_1)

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
ram:00065b18  add -0x10,sp
ram:00065b1a  st.w lp,0xc[sp]
ram:00065b1e  st.w r27,0x8[sp]
ram:00065b22  st.w r28,0x4[sp]
ram:00065b26  st.w r29,0x0[sp]
ram:00065b2a  mov r6,r28
ram:00065b2c  mov 0x0,r27
ram:00065b2e  br 0x00065b94
ram:00065b30  LAB_ram_00065b30: mov r27,r29
ram:00065b32  shl 0x2,r29
ram:00065b34  mov r29,r16
ram:00065b36  add r28,r16
ram:00065b38  ld.w 0x404[r16],r14
ram:00065b3c  movea 0x404,r28,r15
ram:00065b40  mov r15,r13
ram:00065b42  add r29,r13
ram:00065b44  ld.w 0x2c[r14],r14
ram:00065b48  ld.w 0x0[r13],r6
ram:00065b4c  ld.h 0xd8[r14],r10
ram:00065b50  ld.w 0xdc[r14],r16
ram:00065b54  mov 0x65b60,lp
ram:00065b5a  mov r10,r17
ram:00065b5c  add r17,r6
ram:00065b5e  jmp [r16]
ram:00065b60  mov r29,r15
ram:00065b62  add r28,r15
ram:00065b64  ld.w 0x404[r15],r14
ram:00065b68  movea 0x404,r28,r12
ram:00065b6c  add r29,r12
ram:00065b6e  ld.w 0x2c[r14],r14
ram:00065b72  ld.w 0x0[r12],r6
ram:00065b76  ld.h 0x58[r14],r16
ram:00065b7a  ld.w 0x5c[r14],r15
ram:00065b7e  mov 0x65b8a,lp
ram:00065b84  mov r16,r10
ram:00065b86  add r10,r6
ram:00065b88  jmp [r15]
ram:00065b8a  add r28,r29
ram:00065b8c  st.w r0,0x404[r29]
ram:00065b90  add 0x1,r27
ram:00065b92  zxb r27
ram:00065b94  LAB_ram_00065b94: ld.bu 0x484[r28],r11
ram:00065b98  cmp r11,r27
ram:00065b9a  bc 0x00065b30
ram:00065b9c  st.b r0,0x484[r28]
ram:00065ba0  ld.w 0x8[sp],r27
ram:00065ba4  ld.w 0x4[sp],r28
ram:00065ba8  ld.w 0x0[sp],r29
ram:00065bac  ld.w 0xc[sp],lp
ram:00065bb0  addi 0x10,sp,sp
ram:00065bb4  jmp [lp]
*/
