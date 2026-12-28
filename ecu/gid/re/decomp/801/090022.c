// FUN_ram_00090022 @ ram:00090022  (150 bytes)

undefined1
FUN_ram_00090022(int param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4,
                undefined4 param_5,undefined2 param_6)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(**(int **)(param_1 + 8) + 0x24))
                      ((int)*(short *)(**(int **)(param_1 + 8) + 0x20) + *(int *)(param_1 + 8),
                       param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00090022  addi -0x1c,sp,sp
ram:00090026  st.w lp,0x18[sp]
ram:0009002a  st.w r26,0x14[sp]
ram:0009002e  st.w r27,0x10[sp]
ram:00090032  st.w r28,0xc[sp]
ram:00090036  st.w r29,0x8[sp]
ram:0009003a  mov r6,r10
ram:0009003c  mov r7,r11
ram:0009003e  zxb r11
ram:00090040  mov r8,r29
ram:00090042  zxb r29
ram:00090044  mov r9,r28
ram:00090046  zxb r28
ram:00090048  ld.w 0x1c[sp],r27
ram:0009004c  ld.hu 0x20[sp],r26
ram:00090050  ld.w 0x8[r10],r17
ram:00090054  cmp r0,r17
ram:00090056  be 0x0009009a
ram:00090058  ld.w 0x8[r10],r16
ram:0009005c  ld.w 0x0[r16],r16
ram:00090060  addi 0x20,r16,r16
ram:00090064  ld.h 0x0[r16],r14
ram:00090068  ld.w 0x8[r10],r13
ram:0009006c  mov r14,r15
ram:0009006e  add r13,r15
ram:00090070  mov r15,r6
ram:00090072  mov r11,r12
ram:00090074  mov r12,r7
ram:00090076  mov r29,r11
ram:00090078  mov r11,r8
ram:0009007a  mov r28,r10
ram:0009007c  mov r10,r9
ram:0009007e  st.w r27,0x0[sp]
ram:00090082  mov r26,r17
ram:00090084  st.w r17,0x4[sp]
ram:00090088  ld.w 0x4[r16],r16
ram:0009008c  mov 0x90094,lp
ram:00090092  jmp [r16]
ram:00090094  mov r10,r11
ram:00090096  zxb r11
ram:00090098  br 0x0009009c
ram:0009009a  LAB_ram_0009009a: mov 0x0,r11
ram:0009009c  LAB_ram_0009009c: mov r11,r10
ram:0009009e  ld.w 0x18[sp],lp
ram:000900a2  ld.w 0x8[sp],r29
ram:000900a6  ld.w 0xc[sp],r28
ram:000900aa  ld.w 0x10[sp],r27
ram:000900ae  ld.w 0x14[sp],r26
ram:000900b2  addi 0x1c,sp,sp
ram:000900b6  jmp [lp]
*/
