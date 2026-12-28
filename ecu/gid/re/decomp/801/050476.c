// FUN_ram_00050476 @ ram:00050476  (50 bytes)

int FUN_ram_00050476(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xf8), param_1 != 0)) {
    FUN_ram_0005dd3a(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050476  add -0x8,sp
ram:00050478  st.w lp,0x4[sp]
ram:0005047c  st.w r29,0x0[sp]
ram:00050480  mov r6,r29
ram:00050482  cmp r0,r29
ram:00050484  bne 0x00050494
ram:00050486  movea 0xf8,r0,r6
ram:0005048a  jarl 0x000b6166,lp
ram:0005048e  mov r10,r29
ram:00050490  cmp r0,r29
ram:00050492  be 0x0005049a
ram:00050494  LAB_ram_00050494: mov r29,r6
ram:00050496  jarl 0x0005dd3a,lp
ram:0005049a  LAB_ram_0005049a: mov r29,r10
ram:0005049c  ld.w 0x0[sp],r29
ram:000504a0  ld.w 0x4[sp],lp
ram:000504a4  add 0x8,sp
ram:000504a6  jmp [lp]
*/
