// CRange_FirstOrder @ ram:00080670  (198 bytes)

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
ram:00080670  addi -0x1c,sp,sp
ram:00080674  st.w lp,0x18[sp]
ram:00080678  st.w r24,0x14[sp]
ram:0008067c  st.w r25,0x10[sp]
ram:00080680  st.w r26,0xc[sp]
ram:00080684  st.w r27,0x8[sp]
ram:00080688  st.w r28,0x4[sp]
ram:0008068c  st.w r29,0x0[sp]
ram:00080690  mov r7,r29
ram:00080692  mov r9,r28
ram:00080694  ld.w 0x1c[sp],r27
ram:00080698  mov r8,r7
ram:0008069a  mov r29,r6
ram:0008069c  jarl 0x000bad84,lp
ram:000806a0  mov r10,r26
ram:000806a2  mov r28,r6
ram:000806a4  jarl 0x000ba0d0,lp
ram:000806a8  mov r10,r12
ram:000806aa  mov r12,r6
ram:000806ac  jarl 0x000b9fc8,lp
ram:000806b0  mov r10,r14
ram:000806b2  mov r11,r15
ram:000806b4  movhi -0x4010,r0,r13
ram:000806b8  mov 0x0,r12
ram:000806ba  mov r14,r8
ram:000806bc  mov r15,r9
ram:000806be  mov r12,r6
ram:000806c0  mov r13,r7
ram:000806c2  jarl 0x000ba5c2,lp
ram:000806c6  mov r10,r24
ram:000806c8  mov r11,r25
ram:000806ca  mov r27,r6
ram:000806cc  jarl 0x000ba0d0,lp
ram:000806d0  mov r10,r12
ram:000806d2  mov r12,r6
ram:000806d4  jarl 0x000b9fc8,lp
ram:000806d8  mov r10,r12
ram:000806da  mov r11,r13
ram:000806dc  mov r12,r8
ram:000806de  mov r13,r9
ram:000806e0  mov r24,r6
ram:000806e2  mov r25,r7
ram:000806e4  jarl 0x000ba2f4,lp
ram:000806e8  mov r10,r12
ram:000806ea  mov r11,r13
ram:000806ec  mov r12,r6
ram:000806ee  mov r13,r7
ram:000806f0  jarl 0x000b9bd6,lp
ram:000806f4  mov r10,r6
ram:000806f6  mov r11,r7
ram:000806f8  jarl 0x000b9ef4,lp
ram:000806fc  mov r10,r11
ram:000806fe  mov r11,r7
ram:00080700  mov r26,r6
ram:00080702  jarl 0x000bac9e,lp
ram:00080706  mov r10,r11
ram:00080708  mov r11,r7
ram:0008070a  mov r29,r6
ram:0008070c  jarl 0x000bad84,lp
ram:00080710  mov r10,r11
ram:00080712  mov r11,r10
ram:00080714  ld.w 0x18[sp],lp
ram:00080718  ld.w 0x0[sp],r29
ram:0008071c  ld.w 0x4[sp],r28
ram:00080720  ld.w 0x8[sp],r27
ram:00080724  ld.w 0xc[sp],r26
ram:00080728  ld.w 0x10[sp],r25
ram:0008072c  ld.w 0x14[sp],r24
ram:00080730  addi 0x1c,sp,sp
ram:00080734  jmp [lp]
*/
