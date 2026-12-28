// FUN_ram_000a9a4e @ ram:000a9a4e  (34 bytes)

bool FUN_ram_000a9a4e(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0000afe6(7);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a9a4e  add -0x4,sp
ram:000a9a50  st.w lp,0x0[sp]
ram:000a9a54  mov 0x7,r6
ram:000a9a56  jarl 0x0000afe6,lp
ram:000a9a5a  mov r10,r11
ram:000a9a5c  cmp 0x1,r11
ram:000a9a5e  bne 0x000a9a64
ram:000a9a60  mov 0x1,r11
ram:000a9a62  br 0x000a9a66
ram:000a9a64  LAB_ram_000a9a64: mov 0x0,r11
ram:000a9a66  LAB_ram_000a9a66: mov r11,r10
ram:000a9a68  ld.w 0x0[sp],lp
ram:000a9a6c  add 0x4,sp
ram:000a9a6e  jmp [lp]
*/
