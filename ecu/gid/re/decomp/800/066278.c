// FUN_ram_00066278 @ ram:00066278  (50 bytes)

int FUN_ram_00066278(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x14), param_1 != 0)) {
    FUN_ram_00038eea(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00066278  add -0x8,sp
ram:0006627a  st.w lp,0x4[sp]
ram:0006627e  st.w r29,0x0[sp]
ram:00066282  mov r6,r29
ram:00066284  cmp r0,r29
ram:00066286  bne 0x00066296
ram:00066288  movea 0x14,r0,r6
ram:0006628c  jarl 0x000b52a6,lp
ram:00066290  mov r10,r29
ram:00066292  cmp r0,r29
ram:00066294  be 0x0006629c
ram:00066296  LAB_ram_00066296: mov r29,r6
ram:00066298  jarl 0x00038eea,lp
ram:0006629c  LAB_ram_0006629c: mov r29,r10
ram:0006629e  ld.w 0x0[sp],r29
ram:000662a2  ld.w 0x4[sp],lp
ram:000662a6  add 0x8,sp
ram:000662a8  jmp [lp]
*/
