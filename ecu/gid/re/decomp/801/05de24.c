// FUN_ram_0005de24 @ ram:0005de24  (54 bytes)

void FUN_ram_0005de24(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005de24  add -0xc,sp
ram:0005de26  st.w lp,0x8[sp]
ram:0005de2a  st.w r28,0x4[sp]
ram:0005de2e  st.w r29,0x0[sp]
ram:0005de32  mov r6,r29
ram:0005de34  mov r7,r28
ram:0005de36  cmp r0,r29
ram:0005de38  be 0x0005de4a
ram:0005de3a  mov 0x0,r7
ram:0005de3c  jarl 0x000690f8,lp
ram:0005de40  shr 0x1,r28
ram:0005de42  bnc 0x0005de4a
ram:0005de44  mov r29,r6
ram:0005de46  jarl 0x000b62e8,lp
ram:0005de4a  LAB_ram_0005de4a: ld.w 0x4[sp],r28
ram:0005de4e  ld.w 0x0[sp],r29
ram:0005de52  ld.w 0x8[sp],lp
ram:0005de56  add 0xc,sp
ram:0005de58  jmp [lp]
*/
