// FUN_ram_0005cf3a @ ram:0005cf3a  (60 bytes)

int FUN_ram_0005cf3a(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 0x14) = &DAT_ram_000cfbf4;
    FUN_ram_0005cc86(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cf3a  add -0x8,sp
ram:0005cf3c  st.w lp,0x4[sp]
ram:0005cf40  st.w r29,0x0[sp]
ram:0005cf44  mov r6,r29
ram:0005cf46  cmp r0,r29
ram:0005cf48  bne 0x0005cf58
ram:0005cf4a  movea 0x18,r0,r6
ram:0005cf4e  jarl 0x000b52a6,lp
ram:0005cf52  mov r10,r29
ram:0005cf54  cmp r0,r29
ram:0005cf56  be 0x0005cf68
ram:0005cf58  LAB_ram_0005cf58: mov 0xcfbf4,r17
ram:0005cf5e  st.w r17,0x14[r29]
ram:0005cf62  mov r29,r6
ram:0005cf64  jarl 0x0005cc86,lp
ram:0005cf68  LAB_ram_0005cf68: mov r29,r10
ram:0005cf6a  ld.w 0x0[sp],r29
ram:0005cf6e  ld.w 0x4[sp],lp
ram:0005cf72  add 0x8,sp
ram:0005cf74  jmp [lp]
*/
