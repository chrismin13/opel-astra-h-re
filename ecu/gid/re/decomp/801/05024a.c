// FUN_ram_0005024a @ ram:0005024a  (50 bytes)

int FUN_ram_0005024a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x80), param_1 != 0)) {
    FUN_ram_0005bbe4(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005024a  add -0x8,sp
ram:0005024c  st.w lp,0x4[sp]
ram:00050250  st.w r29,0x0[sp]
ram:00050254  mov r6,r29
ram:00050256  cmp r0,r29
ram:00050258  bne 0x00050268
ram:0005025a  movea 0x80,r0,r6
ram:0005025e  jarl 0x000b6166,lp
ram:00050262  mov r10,r29
ram:00050264  cmp r0,r29
ram:00050266  be 0x0005026e
ram:00050268  LAB_ram_00050268: mov r29,r6
ram:0005026a  jarl 0x0005bbe4,lp
ram:0005026e  LAB_ram_0005026e: mov r29,r10
ram:00050270  ld.w 0x0[sp],r29
ram:00050274  ld.w 0x4[sp],lp
ram:00050278  add 0x8,sp
ram:0005027a  jmp [lp]
*/
