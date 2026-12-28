// FUN_ram_000709c6 @ ram:000709c6  (30 bytes)

undefined1 FUN_ram_000709c6(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_ram_0007c406(param_1 + 0x7c);
  return uVar1;
}


/* ---- disassembly ----
ram:000709c6  add -0x4,sp
ram:000709c8  st.w lp,0x0[sp]
ram:000709cc  mov r6,r10
ram:000709ce  movea 0x7c,r10,r6
ram:000709d2  jarl 0x0007c406,lp
ram:000709d6  mov r10,r11
ram:000709d8  zxb r11
ram:000709da  mov r11,r10
ram:000709dc  ld.w 0x0[sp],lp
ram:000709e0  add 0x4,sp
ram:000709e2  jmp [lp]
*/
