// FUN_ram_00033584 @ ram:00033584  (36 bytes)

int FUN_ram_00033584(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_ram_000b52a6(0x4c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00033584  add -0x4,sp
ram:00033586  st.w lp,0x0[sp]
ram:0003358a  cmp r0,r6
ram:0003358c  bne 0x0003359c
ram:0003358e  movea 0x4c,r0,r6
ram:00033592  jarl 0x000b52a6,lp
ram:00033596  mov r10,r11
ram:00033598  mov r11,r6
ram:0003359a  cmp r0,r6
ram:0003359c  LAB_ram_0003359c: mov r6,r11
ram:0003359e  mov r11,r10
ram:000335a0  ld.w 0x0[sp],lp
ram:000335a4  add 0x4,sp
ram:000335a6  jmp [lp]
*/
