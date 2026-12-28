// FUN_ram_0006240c @ ram:0006240c  (58 bytes)

void FUN_ram_0006240c(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b06(param_1 + 0x14,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006240c  add -0xc,sp
ram:0006240e  st.w lp,0x8[sp]
ram:00062412  st.w r28,0x4[sp]
ram:00062416  st.w r29,0x0[sp]
ram:0006241a  mov r6,r29
ram:0006241c  mov r7,r28
ram:0006241e  cmp r0,r29
ram:00062420  be 0x00062436
ram:00062422  movea 0x14,r29,r6
ram:00062426  mov 0x2,r7
ram:00062428  jarl 0x00060b06,lp
ram:0006242c  shr 0x1,r28
ram:0006242e  bnc 0x00062436
ram:00062430  mov r29,r6
ram:00062432  jarl 0x000b62e8,lp
ram:00062436  LAB_ram_00062436: ld.w 0x4[sp],r28
ram:0006243a  ld.w 0x0[sp],r29
ram:0006243e  ld.w 0x8[sp],lp
ram:00062442  add 0xc,sp
ram:00062444  jmp [lp]
*/
