// FUN_ram_0005ced0 @ ram:0005ced0  (80 bytes)

void FUN_ram_0005ced0(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d10a8;
    *(undefined4 *)(param_1 + 0x248) = 0;
    FUN_ram_0005ce1a(param_1 + 0x24c,2);
    FUN_ram_0005ce5e(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ced0  add -0xc,sp
ram:0005ced2  st.w lp,0x8[sp]
ram:0005ced6  st.w r28,0x4[sp]
ram:0005ceda  st.w r29,0x0[sp]
ram:0005cede  mov r6,r29
ram:0005cee0  mov r7,r28
ram:0005cee2  cmp r0,r29
ram:0005cee4  be 0x0005cf10
ram:0005cee6  mov 0xd10a8,r17
ram:0005ceec  st.w r17,0x2c[r29]
ram:0005cef0  st.w r0,0x248[r29]
ram:0005cef4  movea 0x24c,r29,r6
ram:0005cef8  mov 0x2,r7
ram:0005cefa  jarl 0x0005ce1a,lp
ram:0005cefe  mov r29,r6
ram:0005cf00  mov 0x0,r7
ram:0005cf02  jarl 0x0005ce5e,lp
ram:0005cf06  shr 0x1,r28
ram:0005cf08  bnc 0x0005cf10
ram:0005cf0a  mov r29,r6
ram:0005cf0c  jarl 0x000b62e8,lp
ram:0005cf10  LAB_ram_0005cf10: ld.w 0x4[sp],r28
ram:0005cf14  ld.w 0x0[sp],r29
ram:0005cf18  ld.w 0x8[sp],lp
ram:0005cf1c  add 0xc,sp
ram:0005cf1e  jmp [lp]
*/
