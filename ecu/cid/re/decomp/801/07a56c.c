// CInputPowerMode_Get @ ram:0007a56c  (62 bytes)

/* 0 ignition on (value 2 or 3), 1 off or accessory, 2 not received */

undefined4 CInputPowerMode_Get(char *param_1)

{
  undefined4 uVar1;
  byte bStack_9;
  
  sig_power_mode(param_1,&bStack_9);
  if (*param_1 == '\0') {
    if (bStack_9 < 2) {
      uVar1 = 1;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 2;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007a56c  add -0xc,sp
ram:0007a56e  st.w lp,0x8[sp]
ram:0007a572  st.w r29,0x4[sp]
ram:0007a576  mov r6,r29
ram:0007a578  mov r29,r6
ram:0007a57a  movea 0x3,sp,r7
ram:0007a57e  jarl 0x000270c8,lp
ram:0007a582  ld.bu 0x0[r29],r17
ram:0007a586  cmp r0,r17
ram:0007a588  bne 0x0007a59a
ram:0007a58a  ld.bu 0x3[sp],r16
ram:0007a58e  cmp 0x1,r16
ram:0007a590  bnh 0x0007a596
ram:0007a592  mov 0x0,r11
ram:0007a594  br 0x0007a59c
ram:0007a596  LAB_ram_0007a596: mov 0x1,r11
ram:0007a598  br 0x0007a59c
ram:0007a59a  LAB_ram_0007a59a: mov 0x2,r11
ram:0007a59c  LAB_ram_0007a59c: mov r11,r10
ram:0007a59e  ld.w 0x8[sp],lp
ram:0007a5a2  ld.w 0x4[sp],r29
ram:0007a5a6  add 0xc,sp
ram:0007a5a8  jmp [lp]
*/
