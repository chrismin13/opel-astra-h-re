// FUN_ram_000a9b02 @ ram:000a9b02  (36 bytes)

bool FUN_ram_000a9b02(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_0000afe6(0x1d);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a9b02  add -0x4,sp
ram:000a9b04  st.w lp,0x0[sp]
ram:000a9b08  movea 0x1d,r0,r6
ram:000a9b0c  jarl 0x0000afe6,lp
ram:000a9b10  mov r10,r11
ram:000a9b12  cmp 0x1,r11
ram:000a9b14  bne 0x000a9b1a
ram:000a9b16  mov 0x1,r11
ram:000a9b18  br 0x000a9b1c
ram:000a9b1a  LAB_ram_000a9b1a: mov 0x0,r11
ram:000a9b1c  LAB_ram_000a9b1c: mov r11,r10
ram:000a9b1e  ld.w 0x0[sp],lp
ram:000a9b22  add 0x4,sp
ram:000a9b24  jmp [lp]
*/
