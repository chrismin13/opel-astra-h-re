// FUN_ram_00078c42 @ ram:00078c42  (136 bytes)

void FUN_ram_00078c42(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(int *)(param_1 + 100) + 100))
                    (*(short *)(*(int *)(param_1 + 100) + 0x60) + param_1,
                     *(undefined4 *)(param_1 + 8));
  iVar2 = FUN_ram_000a9104(*(undefined2 *)(iVar1 + 4),param_1 + 0xb0,4);
  if (iVar2 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write Absolute_Consumption counter failed");
  }
  iVar1 = FUN_ram_000a9104(*(undefined2 *)(iVar1 + 6),param_1 + 0xac,1);
  if (iVar1 == 0) {
    FUN_ram_000711e2(param_1,1,"RTC write Absolute_Consumption muliplier failed");
  }
  return;
}


/* ---- disassembly ----
ram:00078c42  add -0xc,sp
ram:00078c44  st.w lp,0x8[sp]
ram:00078c48  st.w r28,0x4[sp]
ram:00078c4c  st.w r29,0x0[sp]
ram:00078c50  mov r6,r29
ram:00078c52  ld.w 0x64[r29],r10
ram:00078c56  addi 0x60,r10,r10
ram:00078c5a  ld.h 0x0[r10],r16
ram:00078c5e  mov r16,r17
ram:00078c60  add r29,r17
ram:00078c62  mov r17,r6
ram:00078c64  ld.w 0x8[r29],r7
ram:00078c68  ld.w 0x4[r10],r15
ram:00078c6c  mov 0x78c74,lp
ram:00078c72  jmp [r15]
ram:00078c74  mov r10,r28
ram:00078c76  ld.hu 0x4[r28],r14
ram:00078c7a  mov r14,r6
ram:00078c7c  movea 0xb0,r29,r7
ram:00078c80  mov 0x4,r8
ram:00078c82  jarl 0x000a9104,lp
ram:00078c86  cmp r0,r10
ram:00078c88  bne 0x00078c98
ram:00078c8a  mov r29,r6
ram:00078c8c  mov 0x1,r7
ram:00078c8e  mov 0xd5bfc,r8
ram:00078c94  jarl 0x000711e2,lp
ram:00078c98  LAB_ram_00078c98: ld.hu 0x6[r28],r13
ram:00078c9c  mov r13,r6
ram:00078c9e  movea 0xac,r29,r7
ram:00078ca2  mov 0x1,r8
ram:00078ca4  jarl 0x000a9104,lp
ram:00078ca8  cmp r0,r10
ram:00078caa  bne 0x00078cba
ram:00078cac  mov r29,r6
ram:00078cae  mov 0x1,r7
ram:00078cb0  mov 0xd5bcc,r8
ram:00078cb6  jarl 0x000711e2,lp
ram:00078cba  LAB_ram_00078cba: ld.w 0x8[sp],lp
ram:00078cbe  ld.w 0x0[sp],r29
ram:00078cc2  ld.w 0x4[sp],r28
ram:00078cc6  add 0xc,sp
ram:00078cc8  jmp [lp]
*/
