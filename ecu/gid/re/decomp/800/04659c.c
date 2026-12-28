// FUN_ram_0004659c @ ram:0004659c  (42 bytes)

int FUN_ram_0004659c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x30), param_1 != 0)) {
    *(undefined1 *)(param_1 + 0x28) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004659c  add -0x4,sp
ram:0004659e  st.w lp,0x0[sp]
ram:000465a2  cmp r0,r6
ram:000465a4  bne 0x000465b6
ram:000465a6  movea 0x30,r0,r6
ram:000465aa  jarl 0x000b52a6,lp
ram:000465ae  mov r10,r11
ram:000465b0  mov r11,r6
ram:000465b2  cmp r0,r6
ram:000465b4  be 0x000465ba
ram:000465b6  LAB_ram_000465b6: st.b r0,0x28[r6]
ram:000465ba  LAB_ram_000465ba: mov r6,r11
ram:000465bc  mov r11,r10
ram:000465be  ld.w 0x0[sp],lp
ram:000465c2  add 0x4,sp
ram:000465c4  jmp [lp]
*/
