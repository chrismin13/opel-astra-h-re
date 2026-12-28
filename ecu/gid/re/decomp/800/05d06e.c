// FUN_ram_0005d06e @ ram:0005d06e  (76 bytes)

int FUN_ram_0005d06e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x31c), param_1 != 0)) {
    FUN_ram_0005cfb6(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0084;
    *(undefined4 *)(param_1 + 0x248) = 0;
    FUN_ram_0005cf76(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005d06e  add -0x8,sp
ram:0005d070  st.w lp,0x4[sp]
ram:0005d074  st.w r29,0x0[sp]
ram:0005d078  mov r6,r29
ram:0005d07a  cmp r0,r29
ram:0005d07c  bne 0x0005d08c
ram:0005d07e  movea 0x31c,r0,r6
ram:0005d082  jarl 0x000b52a6,lp
ram:0005d086  mov r10,r29
ram:0005d088  cmp r0,r29
ram:0005d08a  be 0x0005d0ac
ram:0005d08c  LAB_ram_0005d08c: mov r29,r6
ram:0005d08e  jarl 0x0005cfb6,lp
ram:0005d092  mov 0xd0084,r17
ram:0005d098  st.w r17,0x2c[r29]
ram:0005d09c  st.w r0,0x248[r29]
ram:0005d0a0  movea 0x24c,r29,r6
ram:0005d0a4  jarl 0x0005cf76,lp
ram:0005d0a8  st.w r0,0x318[r29]
ram:0005d0ac  LAB_ram_0005d0ac: mov r29,r10
ram:0005d0ae  ld.w 0x0[sp],r29
ram:0005d0b2  ld.w 0x4[sp],lp
ram:0005d0b6  add 0x8,sp
ram:0005d0b8  jmp [lp]
*/
