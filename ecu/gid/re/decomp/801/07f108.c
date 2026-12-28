// FUN_ram_0007f108 @ ram:0007f108  (140 bytes)

void FUN_ram_0007f108(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    param_1[0x1b6] = &DAT_ram_000d9ddc;
    param_1[0x1b7] = 0;
    FUN_ram_000b5b8c(param_1 + 0x62,5,0x110,FUN_ram_0007f0e6,0,0);
    FUN_ram_000b5b8c(param_1 + 0x52,4,0x10,FUN_ram_0007f0c4,0,0);
    *param_1 = &DAT_ram_000d9e6c;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0007f108  addi -0x14,sp,sp
ram:0007f10c  st.w lp,0x10[sp]
ram:0007f110  st.w r28,0xc[sp]
ram:0007f114  st.w r29,0x8[sp]
ram:0007f118  mov r6,r29
ram:0007f11a  mov r7,r28
ram:0007f11c  cmp r0,r29
ram:0007f11e  be 0x0007f182
ram:0007f120  mov 0xd9ddc,r17
ram:0007f126  st.w r17,0x6d8[r29]
ram:0007f12a  st.w r0,0x6dc[r29]
ram:0007f12e  movea 0x188,r29,r6
ram:0007f132  mov 0x7f0e6,r9
ram:0007f138  st.w r0,0x0[sp]
ram:0007f13c  st.w r0,0x4[sp]
ram:0007f140  mov 0x5,r7
ram:0007f142  movea 0x110,r0,r8
ram:0007f146  jarl 0x000b5b8c,lp
ram:0007f14a  movea 0x148,r29,r6
ram:0007f14e  mov 0x7f0c4,r9
ram:0007f154  st.w r0,0x0[sp]
ram:0007f158  st.w r0,0x4[sp]
ram:0007f15c  mov 0x4,r7
ram:0007f15e  movea 0x10,r0,r8
ram:0007f162  jarl 0x000b5b8c,lp
ram:0007f166  mov 0xd9e6c,r16
ram:0007f16c  st.w r16,0x0[r29]
ram:0007f170  st.w r0,0x8[r29]
ram:0007f174  andi 0x1,r28,r15
ram:0007f178  cmp r0,r15
ram:0007f17a  be 0x0007f182
ram:0007f17c  mov r29,r6
ram:0007f17e  jarl 0x000b62e8,lp
ram:0007f182  LAB_ram_0007f182: ld.w 0x10[sp],lp
ram:0007f186  ld.w 0x8[sp],r29
ram:0007f18a  ld.w 0xc[sp],r28
ram:0007f18e  addi 0x14,sp,sp
ram:0007f192  jmp [lp]
*/
