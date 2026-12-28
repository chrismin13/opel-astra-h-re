// FUN_ram_000492a6 @ ram:000492a6  (22 bytes)

undefined4 FUN_ram_000492a6(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000a82ec();
  return uVar1;
}


/* ---- disassembly ----
ram:000492a6  add -0x4,sp
ram:000492a8  st.w lp,0x0[sp]
ram:000492ac  jarl 0x000a82ec,lp
ram:000492b0  mov r10,r11
ram:000492b2  mov r11,r10
ram:000492b4  ld.w 0x0[sp],lp
ram:000492b8  add 0x4,sp
ram:000492ba  jmp [lp]
*/
