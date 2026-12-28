// FUN_ram_0005fc2c @ ram:0005fc2c  (54 bytes)

void FUN_ram_0005fc2c(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005fc2c  add -0xc,sp
ram:0005fc2e  st.w lp,0x8[sp]
ram:0005fc32  st.w r28,0x4[sp]
ram:0005fc36  st.w r29,0x0[sp]
ram:0005fc3a  mov r6,r29
ram:0005fc3c  mov r7,r28
ram:0005fc3e  cmp r0,r29
ram:0005fc40  be 0x0005fc52
ram:0005fc42  mov 0x0,r7
ram:0005fc44  jarl 0x000690f8,lp
ram:0005fc48  shr 0x1,r28
ram:0005fc4a  bnc 0x0005fc52
ram:0005fc4c  mov r29,r6
ram:0005fc4e  jarl 0x000b62e8,lp
ram:0005fc52  LAB_ram_0005fc52: ld.w 0x4[sp],r28
ram:0005fc56  ld.w 0x0[sp],r29
ram:0005fc5a  ld.w 0x8[sp],lp
ram:0005fc5e  add 0xc,sp
ram:0005fc60  jmp [lp]
*/
