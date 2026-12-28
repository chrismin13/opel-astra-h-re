// FUN_ram_0005ce96 @ ram:0005ce96  (80 bytes)

void FUN_ram_0005ce96(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0084;
    *(undefined4 *)(param_1 + 0x248) = 0;
    FUN_ram_0005cde0(param_1 + 0x24c,2);
    FUN_ram_0005ce24(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ce96  add -0xc,sp
ram:0005ce98  st.w lp,0x8[sp]
ram:0005ce9c  st.w r28,0x4[sp]
ram:0005cea0  st.w r29,0x0[sp]
ram:0005cea4  mov r6,r29
ram:0005cea6  mov r7,r28
ram:0005cea8  cmp r0,r29
ram:0005ceaa  be 0x0005ced6
ram:0005ceac  mov 0xd0084,r17
ram:0005ceb2  st.w r17,0x2c[r29]
ram:0005ceb6  st.w r0,0x248[r29]
ram:0005ceba  movea 0x24c,r29,r6
ram:0005cebe  mov 0x2,r7
ram:0005cec0  jarl 0x0005cde0,lp
ram:0005cec4  mov r29,r6
ram:0005cec6  mov 0x0,r7
ram:0005cec8  jarl 0x0005ce24,lp
ram:0005cecc  shr 0x1,r28
ram:0005cece  bnc 0x0005ced6
ram:0005ced0  mov r29,r6
ram:0005ced2  jarl 0x000b5428,lp
ram:0005ced6  LAB_ram_0005ced6: ld.w 0x4[sp],r28
ram:0005ceda  ld.w 0x0[sp],r29
ram:0005cede  ld.w 0x8[sp],lp
ram:0005cee2  add 0xc,sp
ram:0005cee4  jmp [lp]
*/
