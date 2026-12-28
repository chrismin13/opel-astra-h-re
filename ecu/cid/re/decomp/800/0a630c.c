// rtc_ram_write_chip @ ram:000a630c  (94 bytes)

/* RAM copy and chip at once */

bool rtc_ram_write_chip(undefined2 param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = rtc_ram_write(param_1,param_2,param_3);
  if (iVar1 != 0) {
    rtc_ram_store(param_1,param_3);
  }
  return iVar1 != 0;
}


/* ---- disassembly ----
ram:000a630c  add -0x10,sp
ram:000a630e  st.w lp,0xc[sp]
ram:000a6312  st.w r27,0x8[sp]
ram:000a6316  st.w r28,0x4[sp]
ram:000a631a  st.w r29,0x0[sp]
ram:000a631e  mov r6,r29
ram:000a6320  zxh r29
ram:000a6322  mov r7,r10
ram:000a6324  mov r8,r28
ram:000a6326  zxh r28
ram:000a6328  mov 0x0,r27
ram:000a632a  mov r29,r17
ram:000a632c  mov r17,r6
ram:000a632e  mov r10,r7
ram:000a6330  mov r28,r16
ram:000a6332  mov r16,r8
ram:000a6334  jarl 0x000a6244,lp
ram:000a6338  mov r10,r11
ram:000a633a  cmp r0,r11
ram:000a633c  be 0x000a634c
ram:000a633e  mov r29,r15
ram:000a6340  mov r15,r6
ram:000a6342  mov r28,r14
ram:000a6344  mov r14,r7
ram:000a6346  jarl 0x000a67b2,lp
ram:000a634a  mov 0x1,r27
ram:000a634c  LAB_ram_000a634c: mov r27,r13
ram:000a634e  mov r13,r11
ram:000a6350  zxb r11
ram:000a6352  mov r11,r10
ram:000a6354  ld.w 0xc[sp],lp
ram:000a6358  ld.w 0x0[sp],r29
ram:000a635c  ld.w 0x4[sp],r28
ram:000a6360  ld.w 0x8[sp],r27
ram:000a6364  addi 0x10,sp,sp
ram:000a6368  jmp [lp]
*/
