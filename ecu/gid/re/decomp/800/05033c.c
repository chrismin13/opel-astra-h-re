// FUN_ram_0005033c @ ram:0005033c  (50 bytes)

int FUN_ram_0005033c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x24c), param_1 != 0)) {
    FUN_ram_0005d37c(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005033c  add -0x8,sp
ram:0005033e  st.w lp,0x4[sp]
ram:00050342  st.w r29,0x0[sp]
ram:00050346  mov r6,r29
ram:00050348  cmp r0,r29
ram:0005034a  bne 0x0005035a
ram:0005034c  movea 0x24c,r0,r6
ram:00050350  jarl 0x000b52a6,lp
ram:00050354  mov r10,r29
ram:00050356  cmp r0,r29
ram:00050358  be 0x00050360
ram:0005035a  LAB_ram_0005035a: mov r29,r6
ram:0005035c  jarl 0x0005d37c,lp
ram:00050360  LAB_ram_00050360: mov r29,r10
ram:00050362  ld.w 0x0[sp],r29
ram:00050366  ld.w 0x4[sp],lp
ram:0005036a  add 0x8,sp
ram:0005036c  jmp [lp]
*/
