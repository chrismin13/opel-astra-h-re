// FUN_ram_00085212 @ ram:00085212  (48 bytes)

void FUN_ram_00085212(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x1c) = &DAT_ram_000d8348;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00085212  add -0x4,sp
ram:00085214  st.w lp,0x0[sp]
ram:00085218  mov r6,r10
ram:0008521a  cmp r0,r10
ram:0008521c  be 0x0008523a
ram:0008521e  mov 0xd8348,r17
ram:00085224  st.w r17,0x1c[r10]
ram:00085228  st.w r0,0x20[r10]
ram:0008522c  andi 0x1,r7,r16
ram:00085230  cmp r0,r16
ram:00085232  be 0x0008523a
ram:00085234  mov r10,r6
ram:00085236  jarl 0x000b62e8,lp
ram:0008523a  LAB_ram_0008523a: ld.w 0x0[sp],lp
ram:0008523e  add 0x4,sp
ram:00085240  jmp [lp]
*/
