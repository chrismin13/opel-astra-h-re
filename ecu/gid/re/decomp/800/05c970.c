// FUN_ram_0005c970 @ ram:0005c970  (32 bytes)

void FUN_ram_0005c970(int param_1)

{
  FUN_ram_0006163c();
  *(undefined1 *)(param_1 + 200) = 0;
  return;
}


/* ---- disassembly ----
ram:0005c970  add -0x8,sp
ram:0005c972  st.w lp,0x4[sp]
ram:0005c976  st.w r29,0x0[sp]
ram:0005c97a  mov r6,r29
ram:0005c97c  jarl 0x0006163c,lp
ram:0005c980  st.b r0,0xc8[r29]
ram:0005c984  ld.w 0x0[sp],r29
ram:0005c988  ld.w 0x4[sp],lp
ram:0005c98c  add 0x8,sp
ram:0005c98e  jmp [lp]
*/
