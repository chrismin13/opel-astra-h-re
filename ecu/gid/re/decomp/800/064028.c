// FUN_ram_00064028 @ ram:00064028  (54 bytes)

void FUN_ram_00064028(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00063fe4(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00064028  add -0xc,sp
ram:0006402a  st.w lp,0x8[sp]
ram:0006402e  st.w r28,0x4[sp]
ram:00064032  st.w r29,0x0[sp]
ram:00064036  mov r6,r29
ram:00064038  mov r7,r28
ram:0006403a  cmp r0,r29
ram:0006403c  be 0x0006404e
ram:0006403e  mov 0x2,r7
ram:00064040  jarl 0x00063fe4,lp
ram:00064044  shr 0x1,r28
ram:00064046  bnc 0x0006404e
ram:00064048  mov r29,r6
ram:0006404a  jarl 0x000b5428,lp
ram:0006404e  LAB_ram_0006404e: ld.w 0x4[sp],r28
ram:00064052  ld.w 0x0[sp],r29
ram:00064056  ld.w 0x8[sp],lp
ram:0006405a  add 0xc,sp
ram:0006405c  jmp [lp]
*/
