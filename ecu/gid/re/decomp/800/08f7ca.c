// FUN_ram_0008f7ca @ ram:0008f7ca  (52 bytes)

void FUN_ram_0008f7ca(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d8e20;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008f7ca  add -0x4,sp
ram:0008f7cc  st.w lp,0x0[sp]
ram:0008f7d0  mov r6,r10
ram:0008f7d2  cmp r0,r10
ram:0008f7d4  be 0x0008f7f6
ram:0008f7d6  mov 0xd8e20,r17
ram:0008f7dc  st.w r17,0x70[r10]
ram:0008f7e0  st.w r0,0x60[r10]
ram:0008f7e4  st.w r0,0x64[r10]
ram:0008f7e8  andi 0x1,r7,r16
ram:0008f7ec  cmp r0,r16
ram:0008f7ee  be 0x0008f7f6
ram:0008f7f0  mov r10,r6
ram:0008f7f2  jarl 0x000b5428,lp
ram:0008f7f6  LAB_ram_0008f7f6: ld.w 0x0[sp],lp
ram:0008f7fa  add 0x4,sp
ram:0008f7fc  jmp [lp]
*/
