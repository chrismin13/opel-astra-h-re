// FUN_ram_00063604 @ ram:00063604  (134 bytes)

void FUN_ram_00063604(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b4ccc(param_1 + 0x2cd0,0x20,0xdc,FUN_ram_000623d2,0,0);
    FUN_ram_000b4ccc(param_1 + 0x2a50,0x28,0x10,FUN_ram_00062452,0,0);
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
ram:00063604  addi -0x14,sp,sp
ram:00063608  st.w lp,0x10[sp]
ram:0006360c  st.w r28,0xc[sp]
ram:00063610  st.w r29,0x8[sp]
ram:00063614  mov r6,r29
ram:00063616  mov r7,r28
ram:00063618  cmp r0,r29
ram:0006361a  be 0x00063678
ram:0006361c  movea 0x2cd0,r29,r6
ram:00063620  mov 0x623d2,r9
ram:00063626  st.w r0,0x0[sp]
ram:0006362a  st.w r0,0x4[sp]
ram:0006362e  movea 0x20,r0,r7
ram:00063632  movea 0xdc,r0,r8
ram:00063636  jarl 0x000b4ccc,lp
ram:0006363a  movea 0x2a50,r29,r6
ram:0006363e  mov 0x62452,r9
ram:00063644  st.w r0,0x0[sp]
ram:00063648  st.w r0,0x4[sp]
ram:0006364c  movea 0x28,r0,r7
ram:00063650  movea 0x10,r0,r8
ram:00063654  jarl 0x000b4ccc,lp
ram:00063658  mov 0xcd618,r17
ram:0006365e  st.w r17,0x2c[r29]
ram:00063662  st.w r0,0x78[r29]
ram:00063666  mov r29,r6
ram:00063668  mov 0x0,r7
ram:0006366a  jarl 0x000690be,lp
ram:0006366e  shr 0x1,r28
ram:00063670  bnc 0x00063678
ram:00063672  mov r29,r6
ram:00063674  jarl 0x000b5428,lp
ram:00063678  LAB_ram_00063678: ld.w 0xc[sp],r28
ram:0006367c  ld.w 0x8[sp],r29
ram:00063680  ld.w 0x10[sp],lp
ram:00063684  addi 0x14,sp,sp
ram:00063688  jmp [lp]
*/
