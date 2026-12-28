// GUI_GotoXY @ ram:000b1c7a  (50 bytes)

/* Text cursor */

int GUI_GotoXY(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar1 = gui_set_x();
  bVar2 = gui_set_y(param_2);
  return (int)(char)(bVar2 | bVar1);
}


/* ---- disassembly ----
ram:000b1c7a  add -0xc,sp
ram:000b1c7c  st.w lp,0x8[sp]
ram:000b1c80  st.w r29,0x0[sp]
ram:000b1c84  st.w r28,0x4[sp]
ram:000b1c88  mov r7,r28
ram:000b1c8a  jarl 0x000b1c62,lp
ram:000b1c8e  mov r10,r29
ram:000b1c90  mov r28,r6
ram:000b1c92  jarl 0x000b1c6e,lp
ram:000b1c96  or r29,r10
ram:000b1c98  ld.w 0x0[sp],r29
ram:000b1c9c  ld.w 0x8[sp],lp
ram:000b1ca0  ld.w 0x4[sp],r28
ram:000b1ca4  shl 0x18,r10
ram:000b1ca6  sar 0x18,r10
ram:000b1ca8  add 0xc,sp
ram:000b1caa  jmp [lp]
*/
