// FUN_ram_0007bcdc @ ram:0007bcdc  (40 bytes)

byte FUN_ram_0007bcdc(undefined4 param_1)

{
  byte bStack_5;
  
  bStack_5 = 0;
  FUN_ram_000279d4(param_1,&bStack_5);
  return bStack_5 & 3;
}


/* ---- disassembly ----
ram:0007bcdc  add -0x8,sp
ram:0007bcde  st.w lp,0x4[sp]
ram:0007bce2  mov r6,r10
ram:0007bce4  st.b r0,0x3[sp]
ram:0007bce8  mov r10,r6
ram:0007bcea  movea 0x3,sp,r7
ram:0007bcee  jarl 0x000279d4,lp
ram:0007bcf2  ld.bu 0x3[sp],r17
ram:0007bcf6  andi 0x3,r17,r11
ram:0007bcfa  mov r11,r10
ram:0007bcfc  ld.w 0x4[sp],lp
ram:0007bd00  add 0x8,sp
ram:0007bd02  jmp [lp]
*/
