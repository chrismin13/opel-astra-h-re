// CTyreData_IsSystemPresent @ ram:00084cd4  (84 bytes)

/* 0x530 byte 7 bit 5 */

undefined4 CTyreData_IsSystemPresent(void)

{
  undefined4 uVar1;
  char cStack_a;
  byte bStack_9;
  
  uVar1 = 0;
  sig_ls_530_b7_5(&bStack_9,&cStack_a);
  if (((((bStack_9 & 4) == 0) && ((bStack_9 & 2) == 0)) && ((bStack_9 & 0x10) == 0)) &&
     (cStack_a == '\x01')) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084cd4  add -0xc,sp
ram:00084cd6  st.w lp,0x8[sp]
ram:00084cda  st.w r29,0x4[sp]
ram:00084cde  mov 0x0,r29
ram:00084ce0  movea 0x3,sp,r6
ram:00084ce4  movea 0x2,sp,r7
ram:00084ce8  jarl 0x00029cfe,lp
ram:00084cec  movea 0x1,sp,r19
ram:00084cf0  tst1 0x2,0x2[r19]
ram:00084cf4  bne 0x00084d14
ram:00084cf6  movea 0x1,sp,r19
ram:00084cfa  tst1 0x1,0x2[r19]
ram:00084cfe  bne 0x00084d14
ram:00084d00  movea 0x1,sp,r19
ram:00084d04  tst1 0x4,0x2[r19]
ram:00084d08  bne 0x00084d14
ram:00084d0a  ld.bu 0x2[sp],r17
ram:00084d0e  cmp 0x1,r17
ram:00084d10  bne 0x00084d14
ram:00084d12  mov 0x1,r29
ram:00084d14  LAB_ram_00084d14: mov r29,r16
ram:00084d16  mov r16,r11
ram:00084d18  zxb r11
ram:00084d1a  mov r11,r10
ram:00084d1c  ld.w 0x8[sp],lp
ram:00084d20  ld.w 0x4[sp],r29
ram:00084d24  add 0xc,sp
ram:00084d26  jmp [lp]
*/
