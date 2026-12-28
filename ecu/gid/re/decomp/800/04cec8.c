// FUN_ram_0004cec8 @ ram:0004cec8  (68 bytes)

void FUN_ram_0004cec8(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd618;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690be(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0004cec8  add -0xc,sp
ram:0004ceca  st.w lp,0x8[sp]
ram:0004cece  st.w r28,0x4[sp]
ram:0004ced2  st.w r29,0x0[sp]
ram:0004ced6  mov r6,r29
ram:0004ced8  mov r7,r28
ram:0004ceda  cmp r0,r29
ram:0004cedc  be 0x0004cefc
ram:0004cede  mov 0xcd618,r17
ram:0004cee4  st.w r17,0x2c[r29]
ram:0004cee8  st.w r0,0x78[r29]
ram:0004ceec  mov 0x0,r7
ram:0004ceee  jarl 0x000690be,lp
ram:0004cef2  shr 0x1,r28
ram:0004cef4  bnc 0x0004cefc
ram:0004cef6  mov r29,r6
ram:0004cef8  jarl 0x000b5428,lp
ram:0004cefc  LAB_ram_0004cefc: ld.w 0x4[sp],r28
ram:0004cf00  ld.w 0x0[sp],r29
ram:0004cf04  ld.w 0x8[sp],lp
ram:0004cf08  add 0xc,sp
ram:0004cf0a  jmp [lp]
*/
