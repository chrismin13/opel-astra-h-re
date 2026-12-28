// FUN_ram_0005d37c @ ram:0005d37c  (60 bytes)

int FUN_ram_0005d37c(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x248), param_1 != 0)) {
    FUN_ram_0005cfb6(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cff5c;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005d37c  add -0x8,sp
ram:0005d37e  st.w lp,0x4[sp]
ram:0005d382  st.w r29,0x0[sp]
ram:0005d386  mov r6,r29
ram:0005d388  cmp r0,r29
ram:0005d38a  bne 0x0005d39a
ram:0005d38c  movea 0x248,r0,r6
ram:0005d390  jarl 0x000b52a6,lp
ram:0005d394  mov r10,r29
ram:0005d396  cmp r0,r29
ram:0005d398  be 0x0005d3aa
ram:0005d39a  LAB_ram_0005d39a: mov r29,r6
ram:0005d39c  jarl 0x0005cfb6,lp
ram:0005d3a0  mov 0xcff5c,r17
ram:0005d3a6  st.w r17,0x2c[r29]
ram:0005d3aa  LAB_ram_0005d3aa: mov r29,r10
ram:0005d3ac  ld.w 0x0[sp],r29
ram:0005d3b0  ld.w 0x4[sp],lp
ram:0005d3b4  add 0x8,sp
ram:0005d3b6  jmp [lp]
*/
