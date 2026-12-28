// FUN_ram_0007a8d6 @ ram:0007a8d6  (88 bytes)

void FUN_ram_0007a8d6(int param_1,undefined4 *param_2)

{
  FUN_ram_0008bfea(param_1 + 0x2fc,*param_2);
  FUN_ram_0008bfea(param_1 + 0x40c,param_2[1]);
  FUN_ram_0008bfea(param_1 + 0x51c,param_2[2]);
  FUN_ram_0008bfea(param_1 + 0x62c,param_2[3]);
  FUN_ram_0007a812(param_1);
  return;
}


/* ---- disassembly ----
ram:0007a8d6  add -0xc,sp
ram:0007a8d8  st.w lp,0x8[sp]
ram:0007a8dc  st.w r28,0x4[sp]
ram:0007a8e0  st.w r29,0x0[sp]
ram:0007a8e4  mov r6,r29
ram:0007a8e6  mov r7,r28
ram:0007a8e8  movea 0x2fc,r29,r6
ram:0007a8ec  ld.w 0x0[r28],r7
ram:0007a8f0  jarl 0x0008bfea,lp
ram:0007a8f4  movea 0x40c,r29,r6
ram:0007a8f8  ld.w 0x4[r28],r7
ram:0007a8fc  jarl 0x0008bfea,lp
ram:0007a900  movea 0x51c,r29,r6
ram:0007a904  ld.w 0x8[r28],r7
ram:0007a908  jarl 0x0008bfea,lp
ram:0007a90c  movea 0x62c,r29,r6
ram:0007a910  ld.w 0xc[r28],r7
ram:0007a914  jarl 0x0008bfea,lp
ram:0007a918  mov r29,r6
ram:0007a91a  jarl 0x0007a812,lp
ram:0007a91e  ld.w 0x8[sp],lp
ram:0007a922  ld.w 0x0[sp],r29
ram:0007a926  ld.w 0x4[sp],r28
ram:0007a92a  add 0xc,sp
ram:0007a92c  jmp [lp]
*/
