// FUN_ram_0004ff88 @ ram:0004ff88  (50 bytes)

int FUN_ram_0004ff88(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xcc), param_1 != 0)) {
    FUN_ram_00060b8a(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0004ff88  add -0x8,sp
ram:0004ff8a  st.w lp,0x4[sp]
ram:0004ff8e  st.w r29,0x0[sp]
ram:0004ff92  mov r6,r29
ram:0004ff94  cmp r0,r29
ram:0004ff96  bne 0x0004ffa6
ram:0004ff98  movea 0xcc,r0,r6
ram:0004ff9c  jarl 0x000b6166,lp
ram:0004ffa0  mov r10,r29
ram:0004ffa2  cmp r0,r29
ram:0004ffa4  be 0x0004ffac
ram:0004ffa6  LAB_ram_0004ffa6: mov r29,r6
ram:0004ffa8  jarl 0x00060b8a,lp
ram:0004ffac  LAB_ram_0004ffac: mov r29,r10
ram:0004ffae  ld.w 0x0[sp],r29
ram:0004ffb2  ld.w 0x4[sp],lp
ram:0004ffb6  add 0x8,sp
ram:0004ffb8  jmp [lp]
*/
