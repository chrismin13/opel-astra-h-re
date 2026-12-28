// round_to_digits @ ram:0006f658  (224 bytes)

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
ram:0006f658  addi -0x18,sp,sp
ram:0006f65c  st.w lp,0x14[sp]
ram:0006f660  st.w r25,0x10[sp]
ram:0006f664  st.w r26,0xc[sp]
ram:0006f668  st.w r27,0x8[sp]
ram:0006f66c  st.w r28,0x4[sp]
ram:0006f670  st.w r29,0x0[sp]
ram:0006f674  mov r8,r14
ram:0006f676  mov r9,r15
ram:0006f678  ld.w 0x1c[sp],r13
ram:0006f67c  ld.w 0x18[sp],r12
ram:0006f680  ld.bu 0x20[sp],r25
ram:0006f684  movhi 0x3ff0,r0,r27
ram:0006f688  mov 0x0,r26
ram:0006f68a  mov r12,r28
ram:0006f68c  mov r13,r29
ram:0006f68e  mov r28,r8
ram:0006f690  mov r29,r9
ram:0006f692  mov r14,r6
ram:0006f694  mov r15,r7
ram:0006f696  jarl 0x000b9444,lp
ram:0006f69a  mov r10,r28
ram:0006f69c  mov r11,r29
ram:0006f69e  br 0x0006f6b6
ram:0006f6a0  LAB_ram_0006f6a0: movhi 0x4024,r0,r13
ram:0006f6a4  mov 0x0,r12
ram:0006f6a6  mov r12,r8
ram:0006f6a8  mov r13,r9
ram:0006f6aa  mov r26,r6
ram:0006f6ac  mov r27,r7
ram:0006f6ae  jarl 0x000b9712,lp
ram:0006f6b2  mov r10,r26
ram:0006f6b4  mov r11,r27
ram:0006f6b6  LAB_ram_0006f6b6: mov r25,r10
ram:0006f6b8  add -0x1,r25
ram:0006f6ba  zxb r25
ram:0006f6bc  mov r10,r16
ram:0006f6be  cmp r0,r16
ram:0006f6c0  bne 0x0006f6a0
ram:0006f6c2  mov r26,r8
ram:0006f6c4  mov r27,r9
ram:0006f6c6  mov r28,r6
ram:0006f6c8  mov r29,r7
ram:0006f6ca  jarl 0x000b9712,lp
ram:0006f6ce  mov r10,r28
ram:0006f6d0  mov r11,r29
ram:0006f6d2  mov r28,r6
ram:0006f6d4  mov r29,r7
ram:0006f6d6  jarl 0x000b9388,lp
ram:0006f6da  mov r10,r12
ram:0006f6dc  zxh r12
ram:0006f6de  mov r12,r27
ram:0006f6e0  mov r27,r6
ram:0006f6e2  jarl 0x000b9198,lp
ram:0006f6e6  mov r10,r12
ram:0006f6e8  mov r11,r13
ram:0006f6ea  mov r12,r8
ram:0006f6ec  mov r13,r9
ram:0006f6ee  mov r28,r6
ram:0006f6f0  mov r29,r7
ram:0006f6f2  jarl 0x000b9904,lp
ram:0006f6f6  mov r10,r12
ram:0006f6f8  mov r11,r13
ram:0006f6fa  movhi 0x3fe0,r0,r11
ram:0006f6fe  mov 0x0,r10
ram:0006f700  mov r12,r8
ram:0006f702  mov r13,r9
ram:0006f704  mov r10,r6
ram:0006f706  mov r11,r7
ram:0006f708  jarl 0x000ba050,lp
ram:0006f70c  mov r10,r11
ram:0006f70e  cmp r0,r11
ram:0006f710  bgt 0x0006f716
ram:0006f712  add 0x1,r27
ram:0006f714  zxh r27
ram:0006f716  LAB_ram_0006f716: mov r27,r11
ram:0006f718  mov r11,r10
ram:0006f71a  ld.w 0x14[sp],lp
ram:0006f71e  ld.w 0x0[sp],r29
ram:0006f722  ld.w 0x4[sp],r28
ram:0006f726  ld.w 0x8[sp],r27
ram:0006f72a  ld.w 0xc[sp],r26
ram:0006f72e  ld.w 0x10[sp],r25
ram:0006f732  addi 0x18,sp,sp
ram:0006f736  jmp [lp]
*/
