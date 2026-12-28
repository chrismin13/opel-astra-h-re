// FUN_ram_0007c13a @ ram:0007c13a  (50 bytes)

int FUN_ram_0007c13a(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  FUN_ram_0002878c(param_1,&bStack_5);
  return (int)(short)(bStack_5 - 0x28);
}


/* ---- disassembly ----
ram:0007c13a  add -0x8,sp
ram:0007c13c  st.w lp,0x4[sp]
ram:0007c140  mov r6,r10
ram:0007c142  st.b r0,0x3[sp]
ram:0007c146  mov r10,r6
ram:0007c148  movea 0x3,sp,r7
ram:0007c14c  jarl 0x0002878c,lp
ram:0007c150  ld.bu 0x3[sp],r17
ram:0007c154  addi -0x28,r17,r16
ram:0007c158  mov r16,r15
ram:0007c15a  sxh r15
ram:0007c15c  mov r15,r14
ram:0007c15e  mov r14,r11
ram:0007c160  sxh r11
ram:0007c162  mov r11,r10
ram:0007c164  ld.w 0x4[sp],lp
ram:0007c168  add 0x8,sp
ram:0007c16a  jmp [lp]
*/
