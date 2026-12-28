// FUN_ram_000585ee @ ram:000585ee  (102 bytes)

void FUN_ram_000585ee(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cfc14;
    *(undefined4 *)(param_1 + 0x184) = 0;
    FUN_ram_000b5b8c(param_1 + 0x18c,6,0xd8,FUN_ram_000606d8,0,0);
    FUN_ram_0004eff4(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000585ee  addi -0x14,sp,sp
ram:000585f2  st.w lp,0x10[sp]
ram:000585f6  st.w r28,0xc[sp]
ram:000585fa  st.w r29,0x8[sp]
ram:000585fe  mov r6,r29
ram:00058600  mov r7,r28
ram:00058602  cmp r0,r29
ram:00058604  be 0x00058642
ram:00058606  mov 0xcfc14,r17
ram:0005860c  st.w r17,0x2c[r29]
ram:00058610  st.w r0,0x184[r29]
ram:00058614  movea 0x18c,r29,r6
ram:00058618  mov 0x606d8,r9
ram:0005861e  st.w r0,0x0[sp]
ram:00058622  st.w r0,0x4[sp]
ram:00058626  mov 0x6,r7
ram:00058628  movea 0xd8,r0,r8
ram:0005862c  jarl 0x000b5b8c,lp
ram:00058630  mov r29,r6
ram:00058632  mov 0x0,r7
ram:00058634  jarl 0x0004eff4,lp
ram:00058638  shr 0x1,r28
ram:0005863a  bnc 0x00058642
ram:0005863c  mov r29,r6
ram:0005863e  jarl 0x000b62e8,lp
ram:00058642  LAB_ram_00058642: ld.w 0xc[sp],r28
ram:00058646  ld.w 0x8[sp],r29
ram:0005864a  ld.w 0x10[sp],lp
ram:0005864e  addi 0x14,sp,sp
ram:00058652  jmp [lp]
*/
