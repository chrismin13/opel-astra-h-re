// FUN_ram_000a8c8a @ ram:000a8c8a  (36 bytes)

bool FUN_ram_000a8c8a(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0000afe6(0x1d);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a8c8a  add -0x4,sp
ram:000a8c8c  st.w lp,0x0[sp]
ram:000a8c90  movea 0x1d,r0,r6
ram:000a8c94  jarl 0x0000afe6,lp
ram:000a8c98  mov r10,r11
ram:000a8c9a  cmp 0x1,r11
ram:000a8c9c  bne 0x000a8ca2
ram:000a8c9e  mov 0x1,r11
ram:000a8ca0  br 0x000a8ca4
ram:000a8ca2  LAB_ram_000a8ca2: mov 0x0,r11
ram:000a8ca4  LAB_ram_000a8ca4: mov r11,r10
ram:000a8ca6  ld.w 0x0[sp],lp
ram:000a8caa  add 0x4,sp
ram:000a8cac  jmp [lp]
*/
