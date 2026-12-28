// fmt_signed @ ram:000b86f2  (98 bytes)

/* Decimal with sign */

void fmt_signed(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 local_11;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    iVar1 = 1;
  }
  local_11 = 0;
  iVar1 = fmt_decimal(param_2,&local_11,(int)&local_11 - iVar1);
  if (param_3 != 0) {
    *(char *)(iVar1 + -1) = (char)param_3;
    iVar1 = iVar1 + -1;
  }
  fmt_pad(param_1,iVar1);
  return;
}


/* ---- disassembly ----
ram:000b86f2  addi -0x74,sp,sp
ram:000b86f6  st.w lp,0x70[sp]
ram:000b86fa  st.w r28,0x6c[sp]
ram:000b86fe  st.w r27,0x68[sp]
ram:000b8702  st.w r29,0x64[sp]
ram:000b8706  mov r6,r29
ram:000b8708  ld.w 0x4[r29],r9
ram:000b870c  addi 0x6c,sp,r28
ram:000b8710  mov r8,r27
ram:000b8712  addi 0x63,sp,r8
ram:000b8716  cmp r0,r9
ram:000b8718  bge 0x000b871c
ram:000b871a  mov 0x1,r9
ram:000b871c  LAB_ram_000b871c: st.b r0,0x0[r8]
ram:000b8720  mov r7,r6
ram:000b8722  mov r8,r7
ram:000b8724  sub r9,r8
ram:000b8726  jarl 0x000b852c,lp
ram:000b872a  mov r10,r8
ram:000b872c  cmp r0,r27
ram:000b872e  be 0x000b8736
ram:000b8730  st.b r27,-0x1[r8]
ram:000b8734  add -0x1,r8
ram:000b8736  LAB_ram_000b8736: mov r29,r6
ram:000b8738  mov r8,r7
ram:000b873a  jarl 0x000b8578,lp
ram:000b873e  ld.w 0x68[sp],r27
ram:000b8742  ld.w 0x64[sp],r29
ram:000b8746  ld.w 0x70[sp],lp
ram:000b874a  ld.w 0x6c[sp],r28
ram:000b874e  addi 0x74,sp,sp
ram:000b8752  jmp [lp]
*/
