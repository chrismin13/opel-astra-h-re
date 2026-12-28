// date_to_days @ ram:000a9b20  (120 bytes)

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
ram:000a9b20  addi -0x14,sp,sp
ram:000a9b24  st.w lp,0x10[sp]
ram:000a9b28  st.w r26,0xc[sp]
ram:000a9b2c  st.w r27,0x8[sp]
ram:000a9b30  st.w r28,0x4[sp]
ram:000a9b34  st.w r29,0x0[sp]
ram:000a9b38  mov r6,r29
ram:000a9b3a  zxh r29
ram:000a9b3c  mov r7,r27
ram:000a9b3e  zxb r27
ram:000a9b40  zxb r8
ram:000a9b42  mov r8,r26
ram:000a9b44  mov r27,r17
ram:000a9b46  mov r17,r6
ram:000a9b48  jarl 0x000a9ac8,lp
ram:000a9b4c  mov r10,r28
ram:000a9b4e  add r26,r28
ram:000a9b50  mov r27,r16
ram:000a9b52  cmp 0x2,r16
ram:000a9b54  bnh 0x000a9b6a
ram:000a9b56  mov r29,r15
ram:000a9b58  mov r15,r6
ram:000a9b5a  jarl 0x000a9a8e,lp
ram:000a9b5e  cmp r0,r10
ram:000a9b60  be 0x000a9b66
ram:000a9b62  mov 0x1,r10
ram:000a9b64  br 0x000a9b68
ram:000a9b66  LAB_ram_000a9b66: mov 0x2,r10
ram:000a9b68  LAB_ram_000a9b68: sub r10,r28
ram:000a9b6a  LAB_ram_000a9b6a: add -0x1,r29
ram:000a9b6c  zxh r29
ram:000a9b6e  mov r29,r14
ram:000a9b70  mov r14,r6
ram:000a9b72  jarl 0x000a9ae8,lp
ram:000a9b76  mov r10,r11
ram:000a9b78  add r11,r28
ram:000a9b7a  mov r28,r11
ram:000a9b7c  mov r11,r10
ram:000a9b7e  ld.w 0x10[sp],lp
ram:000a9b82  ld.w 0x0[sp],r29
ram:000a9b86  ld.w 0x4[sp],r28
ram:000a9b8a  ld.w 0x8[sp],r27
ram:000a9b8e  ld.w 0xc[sp],r26
ram:000a9b92  addi 0x14,sp,sp
ram:000a9b96  jmp [lp]
*/
