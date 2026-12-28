// CInputFuelCutOff_Get @ ram:0007a6f8  (48 bytes)

/* Fuel cut-off flag */

bool CInputFuelCutOff_Get(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  sig_ls_130_b0_1(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007a6f8  add -0x8,sp
ram:0007a6fa  st.w lp,0x4[sp]
ram:0007a6fe  mov r6,r10
ram:0007a700  st.b r0,0x3[sp]
ram:0007a704  mov r10,r6
ram:0007a706  movea 0x3,sp,r7
ram:0007a70a  jarl 0x00028988,lp
ram:0007a70e  ld.bu 0x3[sp],r17
ram:0007a712  cmp r0,r17
ram:0007a714  bne 0x0007a71a
ram:0007a716  mov 0x0,r11
ram:0007a718  br 0x0007a71c
ram:0007a71a  LAB_ram_0007a71a: mov 0x1,r11
ram:0007a71c  LAB_ram_0007a71c: zxb r11
ram:0007a71e  mov r11,r10
ram:0007a720  ld.w 0x4[sp],lp
ram:0007a724  add 0x8,sp
ram:0007a726  jmp [lp]
*/
