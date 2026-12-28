// FUN_ram_0003c5a8 @ ram:0003c5a8  (30 bytes)

undefined1 FUN_ram_0003c5a8(void)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0003d7a0(&DAT_ram_010084f4);
  return uVar1;
}


/* ---- disassembly ----
ram:0003c5a8  add -0x4,sp
ram:0003c5aa  st.w lp,0x0[sp]
ram:0003c5ae  mov 0x10084f4,r6
ram:0003c5b4  jarl 0x0003d7a0,lp
ram:0003c5b8  mov r10,r11
ram:0003c5ba  zxb r11
ram:0003c5bc  mov r11,r10
ram:0003c5be  ld.w 0x0[sp],lp
ram:0003c5c2  add 0x4,sp
ram:0003c5c4  jmp [lp]
*/
