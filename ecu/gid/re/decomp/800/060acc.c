// FUN_ram_00060acc @ ram:00060acc  (78 bytes)

void FUN_ram_00060acc(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000398da(param_1 + 0x9c);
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
ram:00060acc  add -0xc,sp
ram:00060ace  st.w lp,0x8[sp]
ram:00060ad2  st.w r28,0x4[sp]
ram:00060ad6  st.w r29,0x0[sp]
ram:00060ada  mov r6,r29
ram:00060adc  mov r7,r28
ram:00060ade  cmp r0,r29
ram:00060ae0  be 0x00060b0a
ram:00060ae2  movea 0x9c,r29,r6
ram:00060ae6  jarl 0x000398da,lp
ram:00060aea  mov 0xcd618,r17
ram:00060af0  st.w r17,0x2c[r29]
ram:00060af4  st.w r0,0x78[r29]
ram:00060af8  mov r29,r6
ram:00060afa  mov 0x0,r7
ram:00060afc  jarl 0x000690be,lp
ram:00060b00  shr 0x1,r28
ram:00060b02  bnc 0x00060b0a
ram:00060b04  mov r29,r6
ram:00060b06  jarl 0x000b5428,lp
ram:00060b0a  LAB_ram_00060b0a: ld.w 0x4[sp],r28
ram:00060b0e  ld.w 0x0[sp],r29
ram:00060b12  ld.w 0x8[sp],lp
ram:00060b16  add 0xc,sp
ram:00060b18  jmp [lp]
*/
