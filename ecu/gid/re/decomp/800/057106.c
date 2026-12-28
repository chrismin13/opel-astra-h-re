// FUN_ram_00057106 @ ram:00057106  (126 bytes)

void FUN_ram_00057106(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x700) = 0;
    FUN_ram_000b4ccc(param_1 + 0x1dc,6,0xd8,FUN_ram_0006069e,0,0);
    FUN_ram_0004c6f4(param_1 + 0xf8,2);
    FUN_ram_000690be(param_1 + 0x7c,0);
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
ram:00057106  addi -0x14,sp,sp
ram:0005710a  st.w lp,0x10[sp]
ram:0005710e  st.w r28,0xc[sp]
ram:00057112  st.w r29,0x8[sp]
ram:00057116  mov r6,r29
ram:00057118  mov r7,r28
ram:0005711a  cmp r0,r29
ram:0005711c  be 0x00057172
ram:0005711e  st.w r0,0x700[r29]
ram:00057122  movea 0x1dc,r29,r6
ram:00057126  mov 0x6069e,r9
ram:0005712c  st.w r0,0x0[sp]
ram:00057130  st.w r0,0x4[sp]
ram:00057134  mov 0x6,r7
ram:00057136  movea 0xd8,r0,r8
ram:0005713a  jarl 0x000b4ccc,lp
ram:0005713e  movea 0xf8,r29,r6
ram:00057142  mov 0x2,r7
ram:00057144  jarl 0x0004c6f4,lp
ram:00057148  movea 0x7c,r29,r6
ram:0005714c  mov 0x0,r7
ram:0005714e  jarl 0x000690be,lp
ram:00057152  mov 0xcd618,r17
ram:00057158  st.w r17,0x2c[r29]
ram:0005715c  st.w r0,0x78[r29]
ram:00057160  mov r29,r6
ram:00057162  mov 0x0,r7
ram:00057164  jarl 0x000690be,lp
ram:00057168  shr 0x1,r28
ram:0005716a  bnc 0x00057172
ram:0005716c  mov r29,r6
ram:0005716e  jarl 0x000b5428,lp
ram:00057172  LAB_ram_00057172: ld.w 0xc[sp],r28
ram:00057176  ld.w 0x8[sp],r29
ram:0005717a  ld.w 0x10[sp],lp
ram:0005717e  addi 0x14,sp,sp
ram:00057182  jmp [lp]
*/
