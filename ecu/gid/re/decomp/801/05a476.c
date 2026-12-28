// FUN_ram_0005a476 @ ram:0005a476  (68 bytes)

void FUN_ram_0005a476(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d041c;
    *(undefined4 *)(param_1 + 0x188) = 0;
    FUN_ram_0004eff4(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005a476  add -0xc,sp
ram:0005a478  st.w lp,0x8[sp]
ram:0005a47c  st.w r28,0x4[sp]
ram:0005a480  st.w r29,0x0[sp]
ram:0005a484  mov r6,r29
ram:0005a486  mov r7,r28
ram:0005a488  cmp r0,r29
ram:0005a48a  be 0x0005a4aa
ram:0005a48c  mov 0xd041c,r17
ram:0005a492  st.w r17,0x2c[r29]
ram:0005a496  st.w r0,0x188[r29]
ram:0005a49a  mov 0x0,r7
ram:0005a49c  jarl 0x0004eff4,lp
ram:0005a4a0  shr 0x1,r28
ram:0005a4a2  bnc 0x0005a4aa
ram:0005a4a4  mov r29,r6
ram:0005a4a6  jarl 0x000b62e8,lp
ram:0005a4aa  LAB_ram_0005a4aa: ld.w 0x4[sp],r28
ram:0005a4ae  ld.w 0x0[sp],r29
ram:0005a4b2  ld.w 0x8[sp],lp
ram:0005a4b6  add 0xc,sp
ram:0005a4b8  jmp [lp]
*/
