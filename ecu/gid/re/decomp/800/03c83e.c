// FUN_ram_0003c83e @ ram:0003c83e  (30 bytes)

undefined1 FUN_ram_0003c83e(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0003da36(&DAT_ram_010084f0);
  return uVar1;
}


/* ---- disassembly ----
ram:0003c83e  add -0x4,sp
ram:0003c840  st.w lp,0x0[sp]
ram:0003c844  mov 0x10084f0,r6
ram:0003c84a  jarl 0x0003da36,lp
ram:0003c84e  mov r10,r11
ram:0003c850  zxb r11
ram:0003c852  mov r11,r10
ram:0003c854  ld.w 0x0[sp],lp
ram:0003c858  add 0x4,sp
ram:0003c85a  jmp [lp]
*/
