// FUN_ram_000900b8 @ ram:000900b8  (130 bytes)

undefined1
FUN_ram_000900b8(int param_1,undefined2 param_2,undefined1 param_3,undefined4 param_4,
                undefined2 param_5)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x34))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x30) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000900b8  addi -0x14,sp,sp
ram:000900bc  st.w lp,0x10[sp]
ram:000900c0  st.w r27,0xc[sp]
ram:000900c4  st.w r28,0x8[sp]
ram:000900c8  st.w r29,0x4[sp]
ram:000900cc  mov r6,r10
ram:000900ce  mov r7,r11
ram:000900d0  zxh r11
ram:000900d2  mov r8,r29
ram:000900d4  zxb r29
ram:000900d6  mov r9,r28
ram:000900d8  ld.hu 0x14[sp],r27
ram:000900dc  ld.w 0x8[r10],r17
ram:000900e0  cmp r0,r17
ram:000900e2  be 0x00090120
ram:000900e4  ld.w 0x8[r10],r16
ram:000900e8  ld.w 0x0[r16],r16
ram:000900ec  addi 0x30,r16,r16
ram:000900f0  ld.h 0x0[r16],r14
ram:000900f4  ld.w 0x8[r10],r13
ram:000900f8  mov r14,r15
ram:000900fa  add r13,r15
ram:000900fc  mov r15,r6
ram:000900fe  mov r11,r12
ram:00090100  mov r12,r7
ram:00090102  mov r29,r11
ram:00090104  mov r11,r8
ram:00090106  mov r28,r9
ram:00090108  mov r27,r10
ram:0009010a  st.w r10,0x0[sp]
ram:0009010e  ld.w 0x4[r16],r17
ram:00090112  mov 0x9011a,lp
ram:00090118  jmp [r17]
ram:0009011a  mov r10,r11
ram:0009011c  zxb r11
ram:0009011e  br 0x00090122
ram:00090120  LAB_ram_00090120: mov 0x0,r11
ram:00090122  LAB_ram_00090122: mov r11,r10
ram:00090124  ld.w 0x10[sp],lp
ram:00090128  ld.w 0x4[sp],r29
ram:0009012c  ld.w 0x8[sp],r28
ram:00090130  ld.w 0xc[sp],r27
ram:00090134  addi 0x14,sp,sp
ram:00090138  jmp [lp]
*/
