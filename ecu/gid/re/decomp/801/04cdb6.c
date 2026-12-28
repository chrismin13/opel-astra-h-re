// FUN_ram_0004cdb6 @ ram:0004cdb6  (128 bytes)

undefined1
FUN_ram_0004cdb6(int param_1,undefined1 *param_2,short param_3,undefined4 param_4,undefined1 param_5
                )

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_3 != 0) {
    FUN_ram_0004cc5e(param_1,*param_2);
    *(undefined1 *)(param_1 + 0x73) = param_5;
    uVar1 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xe4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xe0) + param_1,param_2,param_3,param_4
                      );
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0004cdb6  addi -0x18,sp,sp
ram:0004cdba  st.w lp,0x14[sp]
ram:0004cdbe  st.w r29,0x0[sp]
ram:0004cdc2  mov r6,r29
ram:0004cdc4  st.w r27,0x8[sp]
ram:0004cdc8  mov r7,r27
ram:0004cdca  st.w r26,0xc[sp]
ram:0004cdce  mov r9,r26
ram:0004cdd0  st.w r25,0x10[sp]
ram:0004cdd4  ld.bu 0x18[sp],r25
ram:0004cdd8  mov 0x0,r11
ram:0004cdda  st.w r28,0x4[sp]
ram:0004cdde  mov r8,r28
ram:0004cde0  zxh r28
ram:0004cde2  cmp r0,r28
ram:0004cde4  be 0x0004ce14
ram:0004cde6  ld.bu 0x0[r27],r7
ram:0004cdea  jarl 0x0004cc5e,lp
ram:0004cdee  ld.w 0x2c[r29],r10
ram:0004cdf2  st.b r25,0x73[r29]
ram:0004cdf6  mov r27,r7
ram:0004cdf8  mov r28,r13
ram:0004cdfa  ld.h 0xe0[r10],r14
ram:0004cdfe  ld.w 0xe4[r10],r12
ram:0004ce02  mov r13,r8
ram:0004ce04  mov r26,r9
ram:0004ce06  mov r14,r6
ram:0004ce08  add r29,r6
ram:0004ce0a  mov 0x4ce12,lp
ram:0004ce10  jmp [r12]
ram:0004ce12  mov r10,r11
ram:0004ce14  LAB_ram_0004ce14: ld.w 0xc[sp],r26
ram:0004ce18  ld.w 0x8[sp],r27
ram:0004ce1c  ld.w 0x14[sp],lp
ram:0004ce20  ld.w 0x0[sp],r29
ram:0004ce24  ld.w 0x4[sp],r28
ram:0004ce28  ld.w 0x10[sp],r25
ram:0004ce2c  mov r11,r10
ram:0004ce2e  zxb r10
ram:0004ce30  addi 0x18,sp,sp
ram:0004ce34  jmp [lp]
*/
