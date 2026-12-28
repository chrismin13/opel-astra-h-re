// FUN_ram_000710b6 @ ram:000710b6  (30 bytes)

undefined1 FUN_ram_000710b6(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_000732d2();
  uVar1 = FUN_ram_000748aa(uVar2);
  return uVar1;
}


/* ---- disassembly ----
ram:000710b6  add -0x4,sp
ram:000710b8  st.w lp,0x0[sp]
ram:000710bc  jarl 0x000732d2,lp
ram:000710c0  mov r10,r6
ram:000710c2  jarl 0x000748aa,lp
ram:000710c6  mov r10,r11
ram:000710c8  zxb r11
ram:000710ca  mov r11,r10
ram:000710cc  ld.w 0x0[sp],lp
ram:000710d0  add 0x4,sp
ram:000710d2  jmp [lp]
*/
