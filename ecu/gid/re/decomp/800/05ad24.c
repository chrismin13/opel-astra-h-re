// FUN_ram_0005ad24 @ ram:0005ad24  (68 bytes)

void FUN_ram_0005ad24(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf5b4;
    *(undefined4 *)(param_1 + 0x184) = 0;
    FUN_ram_0004efd2(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ad24  add -0xc,sp
ram:0005ad26  st.w lp,0x8[sp]
ram:0005ad2a  st.w r28,0x4[sp]
ram:0005ad2e  st.w r29,0x0[sp]
ram:0005ad32  mov r6,r29
ram:0005ad34  mov r7,r28
ram:0005ad36  cmp r0,r29
ram:0005ad38  be 0x0005ad58
ram:0005ad3a  mov 0xcf5b4,r17
ram:0005ad40  st.w r17,0x2c[r29]
ram:0005ad44  st.w r0,0x184[r29]
ram:0005ad48  mov 0x0,r7
ram:0005ad4a  jarl 0x0004efd2,lp
ram:0005ad4e  shr 0x1,r28
ram:0005ad50  bnc 0x0005ad58
ram:0005ad52  mov r29,r6
ram:0005ad54  jarl 0x000b5428,lp
ram:0005ad58  LAB_ram_0005ad58: ld.w 0x4[sp],r28
ram:0005ad5c  ld.w 0x0[sp],r29
ram:0005ad60  ld.w 0x8[sp],lp
ram:0005ad64  add 0xc,sp
ram:0005ad66  jmp [lp]
*/
