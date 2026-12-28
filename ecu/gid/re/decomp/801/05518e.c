// FUN_ram_0005518e @ ram:0005518e  (180 bytes)

void FUN_ram_0005518e(int param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                     undefined1 param_5,undefined4 param_6)

{
  short sVar1;
  
  *(undefined4 *)(param_1 + 0x44) = param_2;
  *(undefined4 *)(param_1 + 0x48) = param_3;
  *(short *)(param_1 + 0x3c) = *param_4;
  *(short *)(param_1 + 0x3e) = param_4[1];
  *(short *)(param_1 + 0x40) = param_4[2];
  sVar1 = param_4[3];
  *(undefined4 *)(param_1 + 0x54) = param_6;
  *(undefined1 *)(param_1 + 0x4e) = param_5;
  *(short *)(param_1 + 0x42) = sVar1;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x3c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x38) + param_1,(int)(short)(*param_4 + -1),
             (int)param_4[1],param_4[2] + 1,param_4[3]);
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x14))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x10) + param_1);
  return;
}


/* ---- disassembly ----
ram:0005518e  add -0x10,sp
ram:00055190  st.w lp,0xc[sp]
ram:00055194  st.w r28,0x8[sp]
ram:00055198  mov r9,r28
ram:0005519a  st.w r29,0x4[sp]
ram:0005519e  mov r6,r29
ram:000551a0  ld.bu 0x10[sp],r10
ram:000551a4  ld.w 0x14[sp],r11
ram:000551a8  st.w r7,0x44[r29]
ram:000551ac  st.w r8,0x48[r29]
ram:000551b0  ld.h 0x0[r28],r15
ram:000551b4  st.h r15,0x3c[r29]
ram:000551b8  ld.h 0x2[r28],r14
ram:000551bc  st.h r14,0x3e[r29]
ram:000551c0  ld.h 0x4[r28],r13
ram:000551c4  ld.w 0x2c[r29],lp
ram:000551c8  st.h r13,0x40[r29]
ram:000551cc  ld.h 0x6[r28],r12
ram:000551d0  st.w r11,0x54[r29]
ram:000551d4  st.b r10,0x4e[r29]
ram:000551d8  st.h r12,0x42[r29]
ram:000551dc  ld.h 0x38[lp],r10
ram:000551e0  ld.h 0x0[r28],r17
ram:000551e4  ld.h 0x2[r28],r13
ram:000551e8  ld.hu 0x4[r28],r12
ram:000551ec  mov r10,r6
ram:000551ee  add r29,r6
ram:000551f0  addi -0x1,r17,r14
ram:000551f4  sxh r14
ram:000551f6  addi 0x1,r12,r11
ram:000551fa  ld.hu 0x6[r28],r16
ram:000551fe  mov r14,r7
ram:00055200  st.w r16,0x0[sp]
ram:00055204  ld.w 0x3c[lp],r15
ram:00055208  mov 0x55218,lp
ram:0005520e  mov r11,r17
ram:00055210  zxh r17
ram:00055212  mov r17,r9
ram:00055214  mov r13,r8
ram:00055216  jmp [r15]
ram:00055218  ld.w 0x2c[r29],lp
ram:0005521c  ld.h 0x10[lp],r13
ram:00055220  ld.w 0x14[lp],r12
ram:00055224  mov 0x55230,lp
ram:0005522a  mov r13,r6
ram:0005522c  add r29,r6
ram:0005522e  jmp [r12]
ram:00055230  ld.w 0x8[sp],r28
ram:00055234  ld.w 0x4[sp],r29
ram:00055238  ld.w 0xc[sp],lp
ram:0005523c  addi 0x10,sp,sp
ram:00055240  jmp [lp]
*/
