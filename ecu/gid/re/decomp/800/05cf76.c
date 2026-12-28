// FUN_ram_0005cf76 @ ram:0005cf76  (64 bytes)

int FUN_ram_0005cf76(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xcc), param_1 != 0)) {
    FUN_ram_00060b50(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfe44;
    *(undefined1 *)(param_1 + 200) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005cf76  add -0x8,sp
ram:0005cf78  st.w lp,0x4[sp]
ram:0005cf7c  st.w r29,0x0[sp]
ram:0005cf80  mov r6,r29
ram:0005cf82  cmp r0,r29
ram:0005cf84  bne 0x0005cf94
ram:0005cf86  movea 0xcc,r0,r6
ram:0005cf8a  jarl 0x000b52a6,lp
ram:0005cf8e  mov r10,r29
ram:0005cf90  cmp r0,r29
ram:0005cf92  be 0x0005cfa8
ram:0005cf94  LAB_ram_0005cf94: mov r29,r6
ram:0005cf96  jarl 0x00060b50,lp
ram:0005cf9a  mov 0xcfe44,r17
ram:0005cfa0  st.w r17,0x2c[r29]
ram:0005cfa4  st.b r0,0xc8[r29]
ram:0005cfa8  LAB_ram_0005cfa8: mov r29,r10
ram:0005cfaa  ld.w 0x0[sp],r29
ram:0005cfae  ld.w 0x4[sp],lp
ram:0005cfb2  add 0x8,sp
ram:0005cfb4  jmp [lp]
*/
