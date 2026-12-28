// CInputFuelCutOff_Get @ ram:0007a16e  (48 bytes)

/* Fuel cut-off flag */

bool CInputFuelCutOff_Get(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  sig_ls_130_b0_1(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007a16e  add -0x8,sp
ram:0007a170  st.w lp,0x4[sp]
ram:0007a174  mov r6,r10
ram:0007a176  st.b r0,0x3[sp]
ram:0007a17a  mov r10,r6
ram:0007a17c  movea 0x3,sp,r7
ram:0007a180  jarl 0x00028976,lp
ram:0007a184  ld.bu 0x3[sp],r17
ram:0007a188  cmp r0,r17
ram:0007a18a  bne 0x0007a190
ram:0007a18c  mov 0x0,r11
ram:0007a18e  br 0x0007a192
ram:0007a190  LAB_ram_0007a190: mov 0x1,r11
ram:0007a192  LAB_ram_0007a192: zxb r11
ram:0007a194  mov r11,r10
ram:0007a196  ld.w 0x4[sp],lp
ram:0007a19a  add 0x8,sp
ram:0007a19c  jmp [lp]
*/
