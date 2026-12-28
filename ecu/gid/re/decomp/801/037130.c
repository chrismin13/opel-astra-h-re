// FUN_ram_00037130 @ ram:00037130  (30 bytes)

void FUN_ram_00037130(int param_1)

{
  FUN_ram_000a91cc(0x96,param_1 + 0xe0,4);
  return;
}


/* ---- disassembly ----
ram:00037130  add -0x4,sp
ram:00037132  st.w lp,0x0[sp]
ram:00037136  mov r6,r10
ram:00037138  movea 0xe0,r10,r7
ram:0003713c  movea 0x96,r0,r6
ram:00037140  mov 0x4,r8
ram:00037142  jarl 0x000a91cc,lp
ram:00037146  ld.w 0x0[sp],lp
ram:0003714a  add 0x4,sp
ram:0003714c  jmp [lp]
*/
