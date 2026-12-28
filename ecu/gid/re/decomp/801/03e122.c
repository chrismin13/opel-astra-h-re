// FUN_ram_0003e122 @ ram:0003e122  (76 bytes)

int FUN_ram_0003e122(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x198), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(undefined1 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 0x65) = 0;
    FUN_ram_0003e190(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003e122  add -0xc,sp
ram:0003e124  st.w lp,0x8[sp]
ram:0003e128  st.w r28,0x4[sp]
ram:0003e12c  st.w r29,0x0[sp]
ram:0003e130  mov r6,r29
ram:0003e132  mov r7,r28
ram:0003e134  cmp r0,r29
ram:0003e136  bne 0x0003e148
ram:0003e138  movea 0x198,r0,r6
ram:0003e13c  jarl 0x000b6166,lp
ram:0003e140  mov r10,r11
ram:0003e142  mov r11,r29
ram:0003e144  cmp r0,r29
ram:0003e146  be 0x0003e15a
ram:0003e148  LAB_ram_0003e148: st.w r28,0x68[r29]
ram:0003e14c  st.b r0,0x64[r29]
ram:0003e150  st.b r0,0x65[r29]
ram:0003e154  mov r29,r6
ram:0003e156  jarl 0x0003e190,lp
ram:0003e15a  LAB_ram_0003e15a: mov r29,r11
ram:0003e15c  mov r11,r10
ram:0003e15e  ld.w 0x8[sp],lp
ram:0003e162  ld.w 0x0[sp],r29
ram:0003e166  ld.w 0x4[sp],r28
ram:0003e16a  add 0xc,sp
ram:0003e16c  jmp [lp]
*/
