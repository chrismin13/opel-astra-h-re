// FUN_ram_0003c58a @ ram:0003c58a  (30 bytes)

undefined1 FUN_ram_0003c58a(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0003d794(&DAT_ram_010084f4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003c58a  add -0x4,sp
ram:0003c58c  st.w lp,0x0[sp]
ram:0003c590  mov 0x10084f4,r6
ram:0003c596  jarl 0x0003d794,lp
ram:0003c59a  mov r10,r11
ram:0003c59c  zxb r11
ram:0003c59e  mov r11,r10
ram:0003c5a0  ld.w 0x0[sp],lp
ram:0003c5a4  add 0x4,sp
ram:0003c5a6  jmp [lp]
*/
