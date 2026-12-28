// FUN_ram_0009bfd0 @ ram:0009bfd0  (40 bytes)

void FUN_ram_0009bfd0(int param_1)

{
  FUN_ram_0008b3de(param_1 + 0x2f8,&LAB_ram_00008128);
  *(undefined1 *)(param_1 + 0x8d) = 0;
  return;
}


/* ---- disassembly ----
ram:0009bfd0  add -0x8,sp
ram:0009bfd2  st.w lp,0x4[sp]
ram:0009bfd6  st.w r29,0x0[sp]
ram:0009bfda  mov r6,r29
ram:0009bfdc  movea 0x2f8,r29,r6
ram:0009bfe0  ori 0x8128,r0,r7
ram:0009bfe4  jarl 0x0008b3de,lp
ram:0009bfe8  st.b r0,0x8d[r29]
ram:0009bfec  ld.w 0x4[sp],lp
ram:0009bff0  ld.w 0x0[sp],r29
ram:0009bff4  add 0x8,sp
ram:0009bff6  jmp [lp]
*/
