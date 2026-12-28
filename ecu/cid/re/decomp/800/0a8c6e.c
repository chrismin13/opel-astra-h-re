// date_to_days @ ram:000a8c6e  (120 bytes)

/* (year, month, day) */

int date_to_days(short param_1,byte param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = days_before_month(param_2);
  iVar1 = iVar1 + (param_3 & 0xff);
  if (2 < param_2) {
    iVar2 = is_leap_year(param_1);
    if (iVar2 == 0) {
      iVar2 = 2;
    }
    else {
      iVar2 = 1;
    }
    iVar1 = iVar1 - iVar2;
  }
  iVar2 = days_before_year(param_1 + -1);
  return iVar1 + iVar2;
}


/* ---- disassembly ----
ram:000a8c6e  addi -0x14,sp,sp
ram:000a8c72  st.w lp,0x10[sp]
ram:000a8c76  st.w r26,0xc[sp]
ram:000a8c7a  st.w r27,0x8[sp]
ram:000a8c7e  st.w r28,0x4[sp]
ram:000a8c82  st.w r29,0x0[sp]
ram:000a8c86  mov r6,r29
ram:000a8c88  zxh r29
ram:000a8c8a  mov r7,r27
ram:000a8c8c  zxb r27
ram:000a8c8e  zxb r8
ram:000a8c90  mov r8,r26
ram:000a8c92  mov r27,r17
ram:000a8c94  mov r17,r6
ram:000a8c96  jarl 0x000a8c16,lp
ram:000a8c9a  mov r10,r28
ram:000a8c9c  add r26,r28
ram:000a8c9e  mov r27,r16
ram:000a8ca0  cmp 0x2,r16
ram:000a8ca2  bnh 0x000a8cb8
ram:000a8ca4  mov r29,r15
ram:000a8ca6  mov r15,r6
ram:000a8ca8  jarl 0x000a8bdc,lp
ram:000a8cac  cmp r0,r10
ram:000a8cae  be 0x000a8cb4
ram:000a8cb0  mov 0x1,r10
ram:000a8cb2  br 0x000a8cb6
ram:000a8cb4  LAB_ram_000a8cb4: mov 0x2,r10
ram:000a8cb6  LAB_ram_000a8cb6: sub r10,r28
ram:000a8cb8  LAB_ram_000a8cb8: add -0x1,r29
ram:000a8cba  zxh r29
ram:000a8cbc  mov r29,r14
ram:000a8cbe  mov r14,r6
ram:000a8cc0  jarl 0x000a8c36,lp
ram:000a8cc4  mov r10,r11
ram:000a8cc6  add r11,r28
ram:000a8cc8  mov r28,r11
ram:000a8cca  mov r11,r10
ram:000a8ccc  ld.w 0x10[sp],lp
ram:000a8cd0  ld.w 0x0[sp],r29
ram:000a8cd4  ld.w 0x4[sp],r28
ram:000a8cd8  ld.w 0x8[sp],r27
ram:000a8cdc  ld.w 0xc[sp],r26
ram:000a8ce0  addi 0x14,sp,sp
ram:000a8ce4  jmp [lp]
*/
