// FUN_ram_0003c820 @ ram:0003c820  (30 bytes)

undefined1 FUN_ram_0003c820(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0003da2a(&DAT_ram_010084f0);
  return uVar1;
}


/* ---- disassembly ----
ram:0003c820  add -0x4,sp
ram:0003c822  st.w lp,0x0[sp]
ram:0003c826  mov 0x10084f0,r6
ram:0003c82c  jarl 0x0003da2a,lp
ram:0003c830  mov r10,r11
ram:0003c832  zxb r11
ram:0003c834  mov r11,r10
ram:0003c836  ld.w 0x0[sp],lp
ram:0003c83a  add 0x4,sp
ram:0003c83c  jmp [lp]
*/
