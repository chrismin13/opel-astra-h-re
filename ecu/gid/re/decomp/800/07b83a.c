// FUN_ram_0007b83a @ ram:0007b83a  (40 bytes)

byte FUN_ram_0007b83a(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  FUN_ram_0002799c(param_1,&bStack_5);
  return bStack_5 & 3;
}


/* ---- disassembly ----
ram:0007b83a  add -0x8,sp
ram:0007b83c  st.w lp,0x4[sp]
ram:0007b840  mov r6,r10
ram:0007b842  st.b r0,0x3[sp]
ram:0007b846  mov r10,r6
ram:0007b848  movea 0x3,sp,r7
ram:0007b84c  jarl 0x0002799c,lp
ram:0007b850  ld.bu 0x3[sp],r17
ram:0007b854  andi 0x3,r17,r11
ram:0007b858  mov r11,r10
ram:0007b85a  ld.w 0x4[sp],lp
ram:0007b85e  add 0x8,sp
ram:0007b860  jmp [lp]
*/
