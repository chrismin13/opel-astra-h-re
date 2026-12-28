// FUN_ram_000585b4 @ ram:000585b4  (102 bytes)

void FUN_ram_000585b4(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cebf0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    FUN_ram_000b4ccc(param_1 + 0x18c,6,0xd8,FUN_ram_0006069e,0,0);
    FUN_ram_0004efd2(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000585b4  addi -0x14,sp,sp
ram:000585b8  st.w lp,0x10[sp]
ram:000585bc  st.w r28,0xc[sp]
ram:000585c0  st.w r29,0x8[sp]
ram:000585c4  mov r6,r29
ram:000585c6  mov r7,r28
ram:000585c8  cmp r0,r29
ram:000585ca  be 0x00058608
ram:000585cc  mov 0xcebf0,r17
ram:000585d2  st.w r17,0x2c[r29]
ram:000585d6  st.w r0,0x184[r29]
ram:000585da  movea 0x18c,r29,r6
ram:000585de  mov 0x6069e,r9
ram:000585e4  st.w r0,0x0[sp]
ram:000585e8  st.w r0,0x4[sp]
ram:000585ec  mov 0x6,r7
ram:000585ee  movea 0xd8,r0,r8
ram:000585f2  jarl 0x000b4ccc,lp
ram:000585f6  mov r29,r6
ram:000585f8  mov 0x0,r7
ram:000585fa  jarl 0x0004efd2,lp
ram:000585fe  shr 0x1,r28
ram:00058600  bnc 0x00058608
ram:00058602  mov r29,r6
ram:00058604  jarl 0x000b5428,lp
ram:00058608  LAB_ram_00058608: ld.w 0xc[sp],r28
ram:0005860c  ld.w 0x8[sp],r29
ram:00058610  ld.w 0x10[sp],lp
ram:00058614  addi 0x14,sp,sp
ram:00058618  jmp [lp]
*/
