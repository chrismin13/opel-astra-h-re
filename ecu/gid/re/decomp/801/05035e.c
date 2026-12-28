// FUN_ram_0005035e @ ram:0005035e  (50 bytes)

int FUN_ram_0005035e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x24c), param_1 != 0)) {
    FUN_ram_0005d3b6(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005035e  add -0x8,sp
ram:00050360  st.w lp,0x4[sp]
ram:00050364  st.w r29,0x0[sp]
ram:00050368  mov r6,r29
ram:0005036a  cmp r0,r29
ram:0005036c  bne 0x0005037c
ram:0005036e  movea 0x24c,r0,r6
ram:00050372  jarl 0x000b6166,lp
ram:00050376  mov r10,r29
ram:00050378  cmp r0,r29
ram:0005037a  be 0x00050382
ram:0005037c  LAB_ram_0005037c: mov r29,r6
ram:0005037e  jarl 0x0005d3b6,lp
ram:00050382  LAB_ram_00050382: mov r29,r10
ram:00050384  ld.w 0x0[sp],r29
ram:00050388  ld.w 0x4[sp],lp
ram:0005038c  add 0x8,sp
ram:0005038e  jmp [lp]
*/
