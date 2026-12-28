// FUN_ram_0004cd94 @ ram:0004cd94  (128 bytes)

undefined1
FUN_ram_0004cd94(int param_1,undefined1 *param_2,short param_3,undefined4 param_4,undefined1 param_5
                )

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    FUN_ram_0004cc3c(param_1,*param_2);
    *(undefined1 *)(param_1 + 0x73) = param_5;
    uVar1 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1,param_2,param_3,param_4
                      );
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004cd94  addi -0x18,sp,sp
ram:0004cd98  st.w lp,0x14[sp]
ram:0004cd9c  st.w r29,0x0[sp]
ram:0004cda0  mov r6,r29
ram:0004cda2  st.w r27,0x8[sp]
ram:0004cda6  mov r7,r27
ram:0004cda8  st.w r26,0xc[sp]
ram:0004cdac  mov r9,r26
ram:0004cdae  st.w r25,0x10[sp]
ram:0004cdb2  ld.bu 0x18[sp],r25
ram:0004cdb6  mov 0x0,r11
ram:0004cdb8  st.w r28,0x4[sp]
ram:0004cdbc  mov r8,r28
ram:0004cdbe  zxh r28
ram:0004cdc0  cmp r0,r28
ram:0004cdc2  be 0x0004cdf2
ram:0004cdc4  ld.bu 0x0[r27],r7
ram:0004cdc8  jarl 0x0004cc3c,lp
ram:0004cdcc  ld.w 0x2c[r29],r10
ram:0004cdd0  st.b r25,0x73[r29]
ram:0004cdd4  mov r27,r7
ram:0004cdd6  mov r28,r13
ram:0004cdd8  ld.h 0xe0[r10],r14
ram:0004cddc  ld.w 0xe4[r10],r12
ram:0004cde0  mov r13,r8
ram:0004cde2  mov r26,r9
ram:0004cde4  mov r14,r6
ram:0004cde6  add r29,r6
ram:0004cde8  mov 0x4cdf0,lp
ram:0004cdee  jmp [r12]
ram:0004cdf0  mov r10,r11
ram:0004cdf2  LAB_ram_0004cdf2: ld.w 0xc[sp],r26
ram:0004cdf6  ld.w 0x8[sp],r27
ram:0004cdfa  ld.w 0x14[sp],lp
ram:0004cdfe  ld.w 0x0[sp],r29
ram:0004ce02  ld.w 0x4[sp],r28
ram:0004ce06  ld.w 0x10[sp],r25
ram:0004ce0a  mov r11,r10
ram:0004ce0c  zxb r10
ram:0004ce0e  addi 0x18,sp,sp
ram:0004ce12  jmp [lp]
*/
