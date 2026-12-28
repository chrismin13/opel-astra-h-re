// FUN_ram_0005ce5e @ ram:0005ce5e  (114 bytes)

void FUN_ram_0005ce5e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0d40;
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_ram_0005ce1a(param_1 + 0x17c,2);
    FUN_ram_0005ce1a(param_1 + 0xb0,2);
    FUN_ram_0005ce50(param_1 + 0x7c,2);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ce5e  add -0xc,sp
ram:0005ce60  st.w lp,0x8[sp]
ram:0005ce64  st.w r28,0x4[sp]
ram:0005ce68  st.w r29,0x0[sp]
ram:0005ce6c  mov r6,r29
ram:0005ce6e  mov r7,r28
ram:0005ce70  cmp r0,r29
ram:0005ce72  be 0x0005cec0
ram:0005ce74  mov 0xd0d40,r17
ram:0005ce7a  st.w r17,0x2c[r29]
ram:0005ce7e  st.w r0,0x94[r29]
ram:0005ce82  movea 0x17c,r29,r6
ram:0005ce86  mov 0x2,r7
ram:0005ce88  jarl 0x0005ce1a,lp
ram:0005ce8c  movea 0xb0,r29,r6
ram:0005ce90  mov 0x2,r7
ram:0005ce92  jarl 0x0005ce1a,lp
ram:0005ce96  movea 0x7c,r29,r6
ram:0005ce9a  mov 0x2,r7
ram:0005ce9c  jarl 0x0005ce50,lp
ram:0005cea0  mov 0xce63c,r16
ram:0005cea6  st.w r16,0x2c[r29]
ram:0005ceaa  st.w r0,0x78[r29]
ram:0005ceae  mov r29,r6
ram:0005ceb0  mov 0x0,r7
ram:0005ceb2  jarl 0x000690f8,lp
ram:0005ceb6  shr 0x1,r28
ram:0005ceb8  bnc 0x0005cec0
ram:0005ceba  mov r29,r6
ram:0005cebc  jarl 0x000b62e8,lp
ram:0005cec0  LAB_ram_0005cec0: ld.w 0x4[sp],r28
ram:0005cec4  ld.w 0x0[sp],r29
ram:0005cec8  ld.w 0x8[sp],lp
ram:0005cecc  add 0xc,sp
ram:0005cece  jmp [lp]
*/
