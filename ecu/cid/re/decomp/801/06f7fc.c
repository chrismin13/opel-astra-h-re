// round_to_digits @ ram:0006f7fc  (224 bytes)

/* (value / divisor) * 10^n, rounded half up */

short round_to_digits(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6,char param_7)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = 0x3ff00000;
  uVar4 = double_div(param_3,param_4,param_5,param_6);
  while (uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20), param_7 != '\0') {
    uVar5 = double_mul(uVar3,(int)uVar5,0,0x40240000);
    param_7 = param_7 + -1;
  }
  uVar5 = double_mul((int)((ulonglong)uVar4 >> 0x20),(int)uVar4,uVar3,(int)uVar5);
  uVar3 = (undefined4)((ulonglong)uVar5 >> 0x20);
  sVar1 = double_to_uint(uVar3,(int)uVar5);
  uVar4 = uint_to_double(sVar1);
  uVar5 = double_sub(uVar3,(int)uVar5,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  iVar2 = double_cmp(0,0x3fe00000,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
  if (iVar2 < 1) {
    sVar1 = sVar1 + 1;
  }
  return sVar1;
}


/* ---- disassembly ----
ram:0006f7fc  addi -0x18,sp,sp
ram:0006f800  st.w lp,0x14[sp]
ram:0006f804  st.w r25,0x10[sp]
ram:0006f808  st.w r26,0xc[sp]
ram:0006f80c  st.w r27,0x8[sp]
ram:0006f810  st.w r28,0x4[sp]
ram:0006f814  st.w r29,0x0[sp]
ram:0006f818  mov r8,r14
ram:0006f81a  mov r9,r15
ram:0006f81c  ld.w 0x1c[sp],r13
ram:0006f820  ld.w 0x18[sp],r12
ram:0006f824  ld.bu 0x20[sp],r25
ram:0006f828  movhi 0x3ff0,r0,r27
ram:0006f82c  mov 0x0,r26
ram:0006f82e  mov r12,r28
ram:0006f830  mov r13,r29
ram:0006f832  mov r28,r8
ram:0006f834  mov r29,r9
ram:0006f836  mov r14,r6
ram:0006f838  mov r15,r7
ram:0006f83a  jarl 0x000ba2f4,lp
ram:0006f83e  mov r10,r28
ram:0006f840  mov r11,r29
ram:0006f842  br 0x0006f85a
ram:0006f844  LAB_ram_0006f844: movhi 0x4024,r0,r13
ram:0006f848  mov 0x0,r12
ram:0006f84a  mov r12,r8
ram:0006f84c  mov r13,r9
ram:0006f84e  mov r26,r6
ram:0006f850  mov r27,r7
ram:0006f852  jarl 0x000ba5c2,lp
ram:0006f856  mov r10,r26
ram:0006f858  mov r11,r27
ram:0006f85a  LAB_ram_0006f85a: mov r25,r10
ram:0006f85c  add -0x1,r25
ram:0006f85e  zxb r25
ram:0006f860  mov r10,r16
ram:0006f862  cmp r0,r16
ram:0006f864  bne 0x0006f844
ram:0006f866  mov r26,r8
ram:0006f868  mov r27,r9
ram:0006f86a  mov r28,r6
ram:0006f86c  mov r29,r7
ram:0006f86e  jarl 0x000ba5c2,lp
ram:0006f872  mov r10,r28
ram:0006f874  mov r11,r29
ram:0006f876  mov r28,r6
ram:0006f878  mov r29,r7
ram:0006f87a  jarl 0x000ba238,lp
ram:0006f87e  mov r10,r12
ram:0006f880  zxh r12
ram:0006f882  mov r12,r27
ram:0006f884  mov r27,r6
ram:0006f886  jarl 0x000ba048,lp
ram:0006f88a  mov r10,r12
ram:0006f88c  mov r11,r13
ram:0006f88e  mov r12,r8
ram:0006f890  mov r13,r9
ram:0006f892  mov r28,r6
ram:0006f894  mov r29,r7
ram:0006f896  jarl 0x000ba7b4,lp
ram:0006f89a  mov r10,r12
ram:0006f89c  mov r11,r13
ram:0006f89e  movhi 0x3fe0,r0,r11
ram:0006f8a2  mov 0x0,r10
ram:0006f8a4  mov r12,r8
ram:0006f8a6  mov r13,r9
ram:0006f8a8  mov r10,r6
ram:0006f8aa  mov r11,r7
ram:0006f8ac  jarl 0x000baf00,lp
ram:0006f8b0  mov r10,r11
ram:0006f8b2  cmp r0,r11
ram:0006f8b4  bgt 0x0006f8ba
ram:0006f8b6  add 0x1,r27
ram:0006f8b8  zxh r27
ram:0006f8ba  LAB_ram_0006f8ba: mov r27,r11
ram:0006f8bc  mov r11,r10
ram:0006f8be  ld.w 0x14[sp],lp
ram:0006f8c2  ld.w 0x0[sp],r29
ram:0006f8c6  ld.w 0x4[sp],r28
ram:0006f8ca  ld.w 0x8[sp],r27
ram:0006f8ce  ld.w 0xc[sp],r26
ram:0006f8d2  ld.w 0x10[sp],r25
ram:0006f8d6  addi 0x18,sp,sp
ram:0006f8da  jmp [lp]
*/
