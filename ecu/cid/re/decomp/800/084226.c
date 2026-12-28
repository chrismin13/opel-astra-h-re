// CTyreData_IsSystemPresent @ ram:00084226  (84 bytes)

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
ram:00084226  add -0xc,sp
ram:00084228  st.w lp,0x8[sp]
ram:0008422c  st.w r29,0x4[sp]
ram:00084230  mov 0x0,r29
ram:00084232  movea 0x3,sp,r6
ram:00084236  movea 0x2,sp,r7
ram:0008423a  jarl 0x00029cec,lp
ram:0008423e  movea 0x1,sp,r19
ram:00084242  tst1 0x2,0x2[r19]
ram:00084246  bne 0x00084266
ram:00084248  movea 0x1,sp,r19
ram:0008424c  tst1 0x1,0x2[r19]
ram:00084250  bne 0x00084266
ram:00084252  movea 0x1,sp,r19
ram:00084256  tst1 0x4,0x2[r19]
ram:0008425a  bne 0x00084266
ram:0008425c  ld.bu 0x2[sp],r17
ram:00084260  cmp 0x1,r17
ram:00084262  bne 0x00084266
ram:00084264  mov 0x1,r29
ram:00084266  LAB_ram_00084266: mov r29,r16
ram:00084268  mov r16,r11
ram:0008426a  zxb r11
ram:0008426c  mov r11,r10
ram:0008426e  ld.w 0x8[sp],lp
ram:00084272  ld.w 0x4[sp],r29
ram:00084276  add 0xc,sp
ram:00084278  jmp [lp]
*/
