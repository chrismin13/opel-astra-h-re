// FUN_ram_00055208 @ ram:00055208  (54 bytes)

void FUN_ram_00055208(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00055208  add -0xc,sp
ram:0005520a  st.w lp,0x8[sp]
ram:0005520e  st.w r28,0x4[sp]
ram:00055212  st.w r29,0x0[sp]
ram:00055216  mov r6,r29
ram:00055218  mov r7,r28
ram:0005521a  cmp r0,r29
ram:0005521c  be 0x0005522e
ram:0005521e  mov 0x0,r7
ram:00055220  jarl 0x000690be,lp
ram:00055224  shr 0x1,r28
ram:00055226  bnc 0x0005522e
ram:00055228  mov r29,r6
ram:0005522a  jarl 0x000b5428,lp
ram:0005522e  LAB_ram_0005522e: ld.w 0x4[sp],r28
ram:00055232  ld.w 0x0[sp],r29
ram:00055236  ld.w 0x8[sp],lp
ram:0005523a  add 0xc,sp
ram:0005523c  jmp [lp]
*/
