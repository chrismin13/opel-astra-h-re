// FUN_ram_00065d4e @ ram:00065d4e  (126 bytes)

void FUN_ram_00065d4e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d1538;
    *(undefined4 *)(param_1 + 0x488) = 0;
    FUN_ram_0004c6f4(param_1 + 0xca4,2);
    FUN_ram_000b4ccc(param_1 + 0x188,3,0xd4,FUN_ram_00064028,0,0);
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
ram:00065d4e  addi -0x14,sp,sp
ram:00065d52  st.w lp,0x10[sp]
ram:00065d56  st.w r28,0xc[sp]
ram:00065d5a  st.w r29,0x8[sp]
ram:00065d5e  mov r6,r29
ram:00065d60  mov r7,r28
ram:00065d62  cmp r0,r29
ram:00065d64  be 0x00065dba
ram:00065d66  mov 0xd1538,r17
ram:00065d6c  st.w r17,0x2c[r29]
ram:00065d70  st.w r0,0x488[r29]
ram:00065d74  movea 0xca4,r29,r6
ram:00065d78  mov 0x2,r7
ram:00065d7a  jarl 0x0004c6f4,lp
ram:00065d7e  movea 0x188,r29,r6
ram:00065d82  mov 0x64028,r9
ram:00065d88  st.w r0,0x0[sp]
ram:00065d8c  st.w r0,0x4[sp]
ram:00065d90  mov 0x3,r7
ram:00065d92  movea 0xd4,r0,r8
ram:00065d96  jarl 0x000b4ccc,lp
ram:00065d9a  mov 0xcd618,r16
ram:00065da0  st.w r16,0x2c[r29]
ram:00065da4  st.w r0,0x78[r29]
ram:00065da8  mov r29,r6
ram:00065daa  mov 0x0,r7
ram:00065dac  jarl 0x000690be,lp
ram:00065db0  shr 0x1,r28
ram:00065db2  bnc 0x00065dba
ram:00065db4  mov r29,r6
ram:00065db6  jarl 0x000b5428,lp
ram:00065dba  LAB_ram_00065dba: ld.w 0xc[sp],r28
ram:00065dbe  ld.w 0x8[sp],r29
ram:00065dc2  ld.w 0x10[sp],lp
ram:00065dc6  addi 0x14,sp,sp
ram:00065dca  jmp [lp]
*/
