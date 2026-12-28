// CRange_FirstOrder @ ram:000800e6  (198 bytes)

/* new = target - (target - old) * exp(-step / constant) */

undefined4
CRange_FirstOrder(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar1 = float_sub(param_2,param_3);
  uVar2 = uint_to_float(param_4);
  uVar3 = float_to_double(uVar2);
  uVar3 = double_mul(0,0xbff00000,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar2 = uint_to_float(param_5);
  uVar4 = float_to_double(uVar2);
  uVar3 = double_div((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,(int)((ulonglong)uVar4 >> 0x20),
                     (int)uVar4);
  uVar3 = exp_double((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar2 = double_to_float((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  uVar1 = float_mul(uVar1,uVar2);
  uVar1 = float_sub(param_2,uVar1);
  return uVar1;
}


/* ---- disassembly ----
ram:000800e6  addi -0x1c,sp,sp
ram:000800ea  st.w lp,0x18[sp]
ram:000800ee  st.w r24,0x14[sp]
ram:000800f2  st.w r25,0x10[sp]
ram:000800f6  st.w r26,0xc[sp]
ram:000800fa  st.w r27,0x8[sp]
ram:000800fe  st.w r28,0x4[sp]
ram:00080102  st.w r29,0x0[sp]
ram:00080106  mov r7,r29
ram:00080108  mov r9,r28
ram:0008010a  ld.w 0x1c[sp],r27
ram:0008010e  mov r8,r7
ram:00080110  mov r29,r6
ram:00080112  jarl 0x000b9ed4,lp
ram:00080116  mov r10,r26
ram:00080118  mov r28,r6
ram:0008011a  jarl 0x000b9220,lp
ram:0008011e  mov r10,r12
ram:00080120  mov r12,r6
ram:00080122  jarl 0x000b9118,lp
ram:00080126  mov r10,r14
ram:00080128  mov r11,r15
ram:0008012a  movhi -0x4010,r0,r13
ram:0008012e  mov 0x0,r12
ram:00080130  mov r14,r8
ram:00080132  mov r15,r9
ram:00080134  mov r12,r6
ram:00080136  mov r13,r7
ram:00080138  jarl 0x000b9712,lp
ram:0008013c  mov r10,r24
ram:0008013e  mov r11,r25
ram:00080140  mov r27,r6
ram:00080142  jarl 0x000b9220,lp
ram:00080146  mov r10,r12
ram:00080148  mov r12,r6
ram:0008014a  jarl 0x000b9118,lp
ram:0008014e  mov r10,r12
ram:00080150  mov r11,r13
ram:00080152  mov r12,r8
ram:00080154  mov r13,r9
ram:00080156  mov r24,r6
ram:00080158  mov r25,r7
ram:0008015a  jarl 0x000b9444,lp
ram:0008015e  mov r10,r12
ram:00080160  mov r11,r13
ram:00080162  mov r12,r6
ram:00080164  mov r13,r7
ram:00080166  jarl 0x000b8d26,lp
ram:0008016a  mov r10,r6
ram:0008016c  mov r11,r7
ram:0008016e  jarl 0x000b9044,lp
ram:00080172  mov r10,r11
ram:00080174  mov r11,r7
ram:00080176  mov r26,r6
ram:00080178  jarl 0x000b9dee,lp
ram:0008017c  mov r10,r11
ram:0008017e  mov r11,r7
ram:00080180  mov r29,r6
ram:00080182  jarl 0x000b9ed4,lp
ram:00080186  mov r10,r11
ram:00080188  mov r11,r10
ram:0008018a  ld.w 0x18[sp],lp
ram:0008018e  ld.w 0x0[sp],r29
ram:00080192  ld.w 0x4[sp],r28
ram:00080196  ld.w 0x8[sp],r27
ram:0008019a  ld.w 0xc[sp],r26
ram:0008019e  ld.w 0x10[sp],r25
ram:000801a2  ld.w 0x14[sp],r24
ram:000801a6  addi 0x1c,sp,sp
ram:000801aa  jmp [lp]
*/
