// FUN_ram_000492b0 @ ram:000492b0  (22 bytes)

undefined4 FUN_ram_000492b0(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a7474();
  return uVar1;
}


/* ---- disassembly ----
ram:000492b0  add -0x4,sp
ram:000492b2  st.w lp,0x0[sp]
ram:000492b6  jarl 0x000a7474,lp
ram:000492ba  mov r10,r11
ram:000492bc  mov r11,r10
ram:000492be  ld.w 0x0[sp],lp
ram:000492c2  add 0x4,sp
ram:000492c4  jmp [lp]
*/
