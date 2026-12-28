// FUN_ram_00021414 @ ram:00021414  (32 bytes)

char FUN_ram_00021414(void)

{
  char cVar1;
  
  cVar1 = FUN_ram_000213ba();
  return '@' - cVar1;
}


/* ---- disassembly ----
ram:00021414  add -0x4,sp
ram:00021416  st.w lp,0x0[sp]
ram:0002141a  jarl 0x000213ba,lp
ram:0002141e  mov r10,r12
ram:00021420  movea 0x40,r0,r11
ram:00021424  sub r12,r11
ram:00021426  zxb r11
ram:00021428  zxb r11
ram:0002142a  mov r11,r10
ram:0002142c  ld.w 0x0[sp],lp
ram:00021430  add 0x4,sp
ram:00021432  jmp [lp]
*/
