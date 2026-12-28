// FUN_ram_0006401e @ ram:0006401e  (68 bytes)

void FUN_ram_0006401e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d2674;
    *(undefined4 *)(param_1 + 200) = 0;
    FUN_ram_00060b06(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006401e  add -0xc,sp
ram:00064020  st.w lp,0x8[sp]
ram:00064024  st.w r28,0x4[sp]
ram:00064028  st.w r29,0x0[sp]
ram:0006402c  mov r6,r29
ram:0006402e  mov r7,r28
ram:00064030  cmp r0,r29
ram:00064032  be 0x00064052
ram:00064034  mov 0xd2674,r17
ram:0006403a  st.w r17,0x2c[r29]
ram:0006403e  st.w r0,0xc8[r29]
ram:00064042  mov 0x0,r7
ram:00064044  jarl 0x00060b06,lp
ram:00064048  shr 0x1,r28
ram:0006404a  bnc 0x00064052
ram:0006404c  mov r29,r6
ram:0006404e  jarl 0x000b62e8,lp
ram:00064052  LAB_ram_00064052: ld.w 0x4[sp],r28
ram:00064056  ld.w 0x0[sp],r29
ram:0006405a  ld.w 0x8[sp],lp
ram:0006405e  add 0xc,sp
ram:00064060  jmp [lp]
*/
