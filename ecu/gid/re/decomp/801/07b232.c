// FUN_ram_0007b232 @ ram:0007b232  (68 bytes)

void FUN_ram_0007b232(int param_1)

{
  FUN_ram_0008c01c(param_1 + 0x24,0x84);
  FUN_ram_0008c01c(param_1 + 0x13c,0x85);
  FUN_ram_0008c01c(param_1 + 0x254,2);
  FUN_ram_0008c01c(param_1 + 0x36c,3);
  return;
}


/* ---- disassembly ----
ram:0007b232  add -0x8,sp
ram:0007b234  st.w lp,0x4[sp]
ram:0007b238  st.w r29,0x0[sp]
ram:0007b23c  mov r6,r29
ram:0007b23e  movea 0x24,r29,r6
ram:0007b242  movea 0x84,r0,r7
ram:0007b246  jarl 0x0008c01c,lp
ram:0007b24a  movea 0x13c,r29,r6
ram:0007b24e  movea 0x85,r0,r7
ram:0007b252  jarl 0x0008c01c,lp
ram:0007b256  movea 0x254,r29,r6
ram:0007b25a  mov 0x2,r7
ram:0007b25c  jarl 0x0008c01c,lp
ram:0007b260  movea 0x36c,r29,r6
ram:0007b264  mov 0x3,r7
ram:0007b266  jarl 0x0008c01c,lp
ram:0007b26a  ld.w 0x4[sp],lp
ram:0007b26e  ld.w 0x0[sp],r29
ram:0007b272  add 0x8,sp
ram:0007b274  jmp [lp]
*/
