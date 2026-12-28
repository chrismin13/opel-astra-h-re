// FUN_ram_0005ce24 @ ram:0005ce24  (114 bytes)

void FUN_ram_0005ce24(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfd1c;
    *(undefined4 *)(param_1 + 0x94) = 0;
    FUN_ram_0005cde0(param_1 + 0x17c,2);
    FUN_ram_0005cde0(param_1 + 0xb0,2);
    FUN_ram_0005ce16(param_1 + 0x7c,2);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cd618;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690be(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005ce24  add -0xc,sp
ram:0005ce26  st.w lp,0x8[sp]
ram:0005ce2a  st.w r28,0x4[sp]
ram:0005ce2e  st.w r29,0x0[sp]
ram:0005ce32  mov r6,r29
ram:0005ce34  mov r7,r28
ram:0005ce36  cmp r0,r29
ram:0005ce38  be 0x0005ce86
ram:0005ce3a  mov 0xcfd1c,r17
ram:0005ce40  st.w r17,0x2c[r29]
ram:0005ce44  st.w r0,0x94[r29]
ram:0005ce48  movea 0x17c,r29,r6
ram:0005ce4c  mov 0x2,r7
ram:0005ce4e  jarl 0x0005cde0,lp
ram:0005ce52  movea 0xb0,r29,r6
ram:0005ce56  mov 0x2,r7
ram:0005ce58  jarl 0x0005cde0,lp
ram:0005ce5c  movea 0x7c,r29,r6
ram:0005ce60  mov 0x2,r7
ram:0005ce62  jarl 0x0005ce16,lp
ram:0005ce66  mov 0xcd618,r16
ram:0005ce6c  st.w r16,0x2c[r29]
ram:0005ce70  st.w r0,0x78[r29]
ram:0005ce74  mov r29,r6
ram:0005ce76  mov 0x0,r7
ram:0005ce78  jarl 0x000690be,lp
ram:0005ce7c  shr 0x1,r28
ram:0005ce7e  bnc 0x0005ce86
ram:0005ce80  mov r29,r6
ram:0005ce82  jarl 0x000b5428,lp
ram:0005ce86  LAB_ram_0005ce86: ld.w 0x4[sp],r28
ram:0005ce8a  ld.w 0x0[sp],r29
ram:0005ce8e  ld.w 0x8[sp],lp
ram:0005ce92  add 0xc,sp
ram:0005ce94  jmp [lp]
*/
