// FUN_ram_00055154 @ ram:00055154  (180 bytes)

void FUN_ram_00055154(int param_1,undefined4 param_2,undefined4 param_3,short *param_4,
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
ram:00055154  add -0x10,sp
ram:00055156  st.w lp,0xc[sp]
ram:0005515a  st.w r28,0x8[sp]
ram:0005515e  mov r9,r28
ram:00055160  st.w r29,0x4[sp]
ram:00055164  mov r6,r29
ram:00055166  ld.bu 0x10[sp],r10
ram:0005516a  ld.w 0x14[sp],r11
ram:0005516e  st.w r7,0x44[r29]
ram:00055172  st.w r8,0x48[r29]
ram:00055176  ld.h 0x0[r28],r15
ram:0005517a  st.h r15,0x3c[r29]
ram:0005517e  ld.h 0x2[r28],r14
ram:00055182  st.h r14,0x3e[r29]
ram:00055186  ld.h 0x4[r28],r13
ram:0005518a  ld.w 0x2c[r29],lp
ram:0005518e  st.h r13,0x40[r29]
ram:00055192  ld.h 0x6[r28],r12
ram:00055196  st.w r11,0x54[r29]
ram:0005519a  st.b r10,0x4e[r29]
ram:0005519e  st.h r12,0x42[r29]
ram:000551a2  ld.h 0x38[lp],r10
ram:000551a6  ld.h 0x0[r28],r17
ram:000551aa  ld.h 0x2[r28],r13
ram:000551ae  ld.hu 0x4[r28],r12
ram:000551b2  mov r10,r6
ram:000551b4  add r29,r6
ram:000551b6  addi -0x1,r17,r14
ram:000551ba  sxh r14
ram:000551bc  addi 0x1,r12,r11
ram:000551c0  ld.hu 0x6[r28],r16
ram:000551c4  mov r14,r7
ram:000551c6  st.w r16,0x0[sp]
ram:000551ca  ld.w 0x3c[lp],r15
ram:000551ce  mov 0x551de,lp
ram:000551d4  mov r11,r17
ram:000551d6  zxh r17
ram:000551d8  mov r17,r9
ram:000551da  mov r13,r8
ram:000551dc  jmp [r15]
ram:000551de  ld.w 0x2c[r29],lp
ram:000551e2  ld.h 0x10[lp],r13
ram:000551e6  ld.w 0x14[lp],r12
ram:000551ea  mov 0x551f6,lp
ram:000551f0  mov r13,r6
ram:000551f2  add r29,r6
ram:000551f4  jmp [r12]
ram:000551f6  ld.w 0x8[sp],r28
ram:000551fa  ld.w 0x4[sp],r29
ram:000551fe  ld.w 0xc[sp],lp
ram:00055202  addi 0x10,sp,sp
ram:00055206  jmp [lp]
*/
