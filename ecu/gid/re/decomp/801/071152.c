// FUN_ram_00071152 @ ram:00071152  (32 bytes)

undefined1 FUN_ram_00071152(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_000be49e(param_1 + 0xc);
  return uVar1;
}


/* ---- disassembly ----
ram:00071152  add -0x4,sp
ram:00071154  st.w lp,0x0[sp]
ram:00071158  mov r6,r10
ram:0007115a  movea 0xc,r10,r6
ram:0007115e  jarl 0x000be49e,lp
ram:00071162  mov r10,r11
ram:00071164  zxb r11
ram:00071166  zxb r11
ram:00071168  mov r11,r10
ram:0007116a  ld.w 0x0[sp],lp
ram:0007116e  add 0x4,sp
ram:00071170  jmp [lp]
*/
