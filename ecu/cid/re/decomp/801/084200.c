// CCcMon_PowerSteeringOil_GetSignal @ ram:00084200  (72 bytes)

/* 0x145 byte 1 bit 6 */

undefined4 CCcMon_PowerSteeringOil_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  char cStack_d;
  
  uVar1 = 1;
  sig_ls_145_b1_6(param_1,&cStack_d);
  if ((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_d != '\0')) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00084200  add -0x10,sp
ram:00084202  st.w lp,0xc[sp]
ram:00084206  st.w r28,0x8[sp]
ram:0008420a  st.w r29,0x4[sp]
ram:0008420e  mov r6,r29
ram:00084210  mov 0x1,r28
ram:00084212  mov r29,r6
ram:00084214  movea 0x3,sp,r7
ram:00084218  jarl 0x00029216,lp
ram:0008421c  tst1 0x1,0x0[r29]
ram:00084220  bne 0x00084232
ram:00084222  tst1 0x4,0x0[r29]
ram:00084226  bne 0x00084232
ram:00084228  ld.bu 0x3[sp],r17
ram:0008422c  cmp r0,r17
ram:0008422e  be 0x00084232
ram:00084230  mov 0x0,r28
ram:00084232  LAB_ram_00084232: mov r28,r11
ram:00084234  mov r11,r10
ram:00084236  ld.w 0xc[sp],lp
ram:0008423a  ld.w 0x4[sp],r29
ram:0008423e  ld.w 0x8[sp],r28
ram:00084242  addi 0x10,sp,sp
ram:00084246  jmp [lp]
*/
