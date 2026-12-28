// FUN_ram_000a8402 @ ram:000a8402  (142 bytes)

undefined4 FUN_ram_000a8402(uint param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  param_1 = param_1 & 0xffff;
  uVar2 = param_1;
  if ((param_3 & 0xffff) + param_1 < 0xea) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      FUN_ram_000a8110(0xa0,uVar2 + 0x16 & 0xff,(uVar2 - param_1) + param_2,1);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000a8402  addi -0x14,sp,sp
ram:000a8406  st.w lp,0x10[sp]
ram:000a840a  st.w r26,0xc[sp]
ram:000a840e  st.w r27,0x8[sp]
ram:000a8412  st.w r28,0x4[sp]
ram:000a8416  st.w r29,0x0[sp]
ram:000a841a  mov r6,r28
ram:000a841c  zxh r28
ram:000a841e  mov r7,r26
ram:000a8420  mov r8,r27
ram:000a8422  zxh r27
ram:000a8424  mov r28,r17
ram:000a8426  mov r27,r16
ram:000a8428  mov r16,r15
ram:000a842a  add r17,r15
ram:000a842c  addi -0xe9,r15,r0
ram:000a8430  bgt 0x000a8472
ram:000a8432  mov r28,r29
ram:000a8434  br 0x000a8460
ram:000a8436  LAB_ram_000a8436: mov r29,r14
ram:000a8438  addi 0x16,r14,r13
ram:000a843c  mov r13,r12
ram:000a843e  zxb r12
ram:000a8440  mov r12,r11
ram:000a8442  mov r11,r7
ram:000a8444  mov r29,r10
ram:000a8446  mov r28,r17
ram:000a8448  mov r10,r16
ram:000a844a  sub r17,r16
ram:000a844c  mov r16,r15
ram:000a844e  add r26,r15
ram:000a8450  mov r15,r8
ram:000a8452  movea 0xa0,r0,r6
ram:000a8456  mov 0x1,r9
ram:000a8458  jarl 0x000a8110,lp
ram:000a845c  add 0x1,r29
ram:000a845e  zxh r29
ram:000a8460  LAB_ram_000a8460: mov r29,r14
ram:000a8462  mov r28,r13
ram:000a8464  mov r27,r12
ram:000a8466  mov r12,r11
ram:000a8468  add r13,r11
ram:000a846a  cmp r11,r14
ram:000a846c  blt 0x000a8436
ram:000a846e  mov 0x1,r11
ram:000a8470  br 0x000a8474
ram:000a8472  LAB_ram_000a8472: mov 0x0,r11
ram:000a8474  LAB_ram_000a8474: mov r11,r10
ram:000a8476  ld.w 0x10[sp],lp
ram:000a847a  ld.w 0x0[sp],r29
ram:000a847e  ld.w 0x4[sp],r28
ram:000a8482  ld.w 0x8[sp],r27
ram:000a8486  ld.w 0xc[sp],r26
ram:000a848a  addi 0x14,sp,sp
ram:000a848e  jmp [lp]
*/
