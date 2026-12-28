// FUN_ram_0007bc98 @ ram:0007bc98  (50 bytes)

int FUN_ram_0007bc98(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  FUN_ram_00028754(param_1,&bStack_5);
  return (int)(short)(bStack_5 - 0x28);
}


/* ---- disassembly ----
ram:0007bc98  add -0x8,sp
ram:0007bc9a  st.w lp,0x4[sp]
ram:0007bc9e  mov r6,r10
ram:0007bca0  st.b r0,0x3[sp]
ram:0007bca4  mov r10,r6
ram:0007bca6  movea 0x3,sp,r7
ram:0007bcaa  jarl 0x00028754,lp
ram:0007bcae  ld.bu 0x3[sp],r17
ram:0007bcb2  addi -0x28,r17,r16
ram:0007bcb6  mov r16,r15
ram:0007bcb8  sxh r15
ram:0007bcba  mov r15,r14
ram:0007bcbc  mov r14,r11
ram:0007bcbe  sxh r11
ram:0007bcc0  mov r11,r10
ram:0007bcc2  ld.w 0x4[sp],lp
ram:0007bcc6  add 0x8,sp
ram:0007bcc8  jmp [lp]
*/
