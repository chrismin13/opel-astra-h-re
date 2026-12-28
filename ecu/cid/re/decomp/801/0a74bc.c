// rtc_ram_read_all @ ram:000a74bc  (424 bytes)

/* In six parts */

void rtc_ram_read_all(uint param_1,uint param_2)

{
  uint uVar1;
  
  param_1 = param_1 & 0xffff;
  uVar1 = (param_2 & 0xffff) / 6 & 0xff;
  os_schedule();
  i2c_read(0xa0,param_1 + 0x16 & 0xff,&rtc_ram_copy + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 2 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 2 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 3 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 3 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 4 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 4 + param_1,uVar1);
  os_schedule();
  i2c_read(0xa0,uVar1 * 5 + param_1 + 0x16 & 0xff,&rtc_ram_copy + uVar1 * 5 + param_1,
           (param_2 & 0xffff) + uVar1 * -5 & 0xff);
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:000a74bc  add -0x10,sp
ram:000a74be  st.w lp,0xc[sp]
ram:000a74c2  st.w r27,0x8[sp]
ram:000a74c6  st.w r28,0x4[sp]
ram:000a74ca  st.w r29,0x0[sp]
ram:000a74ce  mov r6,r28
ram:000a74d0  zxh r28
ram:000a74d2  mov r7,r27
ram:000a74d4  zxh r27
ram:000a74d6  mov 0x6,r16
ram:000a74d8  mov r27,r17
ram:000a74da  divh r16,r17
ram:000a74dc  mov r17,r15
ram:000a74de  zxb r15
ram:000a74e0  mov r15,r29
ram:000a74e2  jarl 0x00008ac0,lp
ram:000a74e6  mov r28,r14
ram:000a74e8  addi 0x16,r14,r13
ram:000a74ec  mov r13,r12
ram:000a74ee  zxb r12
ram:000a74f0  mov r12,r11
ram:000a74f2  mov r11,r7
ram:000a74f4  mov 0x3ffa064,r17
ram:000a74fa  mov r28,r10
ram:000a74fc  add r17,r10
ram:000a74fe  mov r10,r8
ram:000a7500  mov r29,r16
ram:000a7502  mov r16,r9
ram:000a7504  movea 0xa0,r0,r6
ram:000a7508  jarl 0x000a6f7a,lp
ram:000a750c  jarl 0x00008ac0,lp
ram:000a7510  mov r28,r15
ram:000a7512  addi 0x16,r15,r14
ram:000a7516  mov r29,r13
ram:000a7518  mov r13,r12
ram:000a751a  add r14,r12
ram:000a751c  mov r12,r11
ram:000a751e  zxb r11
ram:000a7520  mov r11,r10
ram:000a7522  mov r10,r7
ram:000a7524  mov r28,r17
ram:000a7526  mov r29,r16
ram:000a7528  mov r16,r15
ram:000a752a  add r17,r15
ram:000a752c  mov 0x3ffa064,r13
ram:000a7532  mov r15,r14
ram:000a7534  add r13,r14
ram:000a7536  mov r14,r8
ram:000a7538  mov r29,r12
ram:000a753a  mov r12,r9
ram:000a753c  movea 0xa0,r0,r6
ram:000a7540  jarl 0x000a6f7a,lp
ram:000a7544  jarl 0x00008ac0,lp
ram:000a7548  mov r28,r11
ram:000a754a  addi 0x16,r11,r10
ram:000a754e  mov r29,r16
ram:000a7550  shl 0x1,r16
ram:000a7552  mov r16,r17
ram:000a7554  mov r17,r15
ram:000a7556  add r10,r15
ram:000a7558  mov r15,r14
ram:000a755a  zxb r14
ram:000a755c  mov r14,r13
ram:000a755e  mov r13,r7
ram:000a7560  mov r28,r12
ram:000a7562  mov r29,r10
ram:000a7564  shl 0x1,r10
ram:000a7566  mov r10,r11
ram:000a7568  mov r11,r17
ram:000a756a  add r12,r17
ram:000a756c  mov 0x3ffa064,r15
ram:000a7572  mov r17,r16
ram:000a7574  add r15,r16
ram:000a7576  mov r16,r8
ram:000a7578  mov r29,r14
ram:000a757a  mov r14,r9
ram:000a757c  movea 0xa0,r0,r6
ram:000a7580  jarl 0x000a6f7a,lp
ram:000a7584  jarl 0x00008ac0,lp
ram:000a7588  mov r28,r13
ram:000a758a  addi 0x16,r13,r12
ram:000a758e  mulhi 0x3,r29,r11
ram:000a7592  mov r11,r10
ram:000a7594  add r12,r10
ram:000a7596  mov r10,r17
ram:000a7598  zxb r17
ram:000a759a  mov r17,r16
ram:000a759c  mov r16,r7
ram:000a759e  mov r28,r15
ram:000a75a0  mulhi 0x3,r29,r14
ram:000a75a4  mov r14,r13
ram:000a75a6  add r15,r13
ram:000a75a8  mov 0x3ffa064,r11
ram:000a75ae  mov r13,r12
ram:000a75b0  add r11,r12
ram:000a75b2  mov r12,r8
ram:000a75b4  mov r29,r10
ram:000a75b6  mov r10,r9
ram:000a75b8  movea 0xa0,r0,r6
ram:000a75bc  jarl 0x000a6f7a,lp
ram:000a75c0  jarl 0x00008ac0,lp
ram:000a75c4  mov r28,r17
ram:000a75c6  addi 0x16,r17,r16
ram:000a75ca  mov r29,r14
ram:000a75cc  shl 0x2,r14
ram:000a75ce  mov r14,r15
ram:000a75d0  mov r15,r13
ram:000a75d2  add r16,r13
ram:000a75d4  mov r13,r12
ram:000a75d6  zxb r12
ram:000a75d8  mov r12,r11
ram:000a75da  mov r11,r7
ram:000a75dc  mov r28,r10
ram:000a75de  mov r29,r16
ram:000a75e0  shl 0x2,r16
ram:000a75e2  mov r16,r17
ram:000a75e4  mov r17,r15
ram:000a75e6  add r10,r15
ram:000a75e8  mov 0x3ffa064,r13
ram:000a75ee  mov r15,r14
ram:000a75f0  add r13,r14
ram:000a75f2  mov r14,r8
ram:000a75f4  mov r29,r12
ram:000a75f6  mov r12,r9
ram:000a75f8  movea 0xa0,r0,r6
ram:000a75fc  jarl 0x000a6f7a,lp
ram:000a7600  jarl 0x00008ac0,lp
ram:000a7604  mov r28,r11
ram:000a7606  addi 0x16,r11,r10
ram:000a760a  mulhi 0x5,r29,r17
ram:000a760e  mov r17,r16
ram:000a7610  add r10,r16
ram:000a7612  mov r16,r15
ram:000a7614  zxb r15
ram:000a7616  mov r15,r14
ram:000a7618  mov r14,r7
ram:000a761a  mov r28,r13
ram:000a761c  mulhi 0x5,r29,r12
ram:000a7620  mov r12,r11
ram:000a7622  add r13,r11
ram:000a7624  mov 0x3ffa064,r17
ram:000a762a  mov r11,r10
ram:000a762c  add r17,r10
ram:000a762e  mov r10,r8
ram:000a7630  mov r27,r16
ram:000a7632  mulhi 0x5,r29,r15
ram:000a7636  mov r16,r14
ram:000a7638  sub r15,r14
ram:000a763a  mov r14,r13
ram:000a763c  zxb r13
ram:000a763e  mov r13,r12
ram:000a7640  mov r12,r9
ram:000a7642  movea 0xa0,r0,r6
ram:000a7646  jarl 0x000a6f7a,lp
ram:000a764a  jarl 0x00008ac0,lp
ram:000a764e  ld.w 0xc[sp],lp
ram:000a7652  ld.w 0x0[sp],r29
ram:000a7656  ld.w 0x4[sp],r28
ram:000a765a  ld.w 0x8[sp],r27
ram:000a765e  addi 0x10,sp,sp
ram:000a7662  jmp [lp]
*/
