// FUN_ram_00057140 @ ram:00057140  (126 bytes)

void FUN_ram_00057140(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x700) = 0;
    FUN_ram_000b5b8c(param_1 + 0x1dc,6,0xd8,FUN_ram_000606d8,0,0);
    FUN_ram_0004c716(param_1 + 0xf8,2);
    FUN_ram_000690f8(param_1 + 0x7c,0);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00057140  addi -0x14,sp,sp
ram:00057144  st.w lp,0x10[sp]
ram:00057148  st.w r28,0xc[sp]
ram:0005714c  st.w r29,0x8[sp]
ram:00057150  mov r6,r29
ram:00057152  mov r7,r28
ram:00057154  cmp r0,r29
ram:00057156  be 0x000571ac
ram:00057158  st.w r0,0x700[r29]
ram:0005715c  movea 0x1dc,r29,r6
ram:00057160  mov 0x606d8,r9
ram:00057166  st.w r0,0x0[sp]
ram:0005716a  st.w r0,0x4[sp]
ram:0005716e  mov 0x6,r7
ram:00057170  movea 0xd8,r0,r8
ram:00057174  jarl 0x000b5b8c,lp
ram:00057178  movea 0xf8,r29,r6
ram:0005717c  mov 0x2,r7
ram:0005717e  jarl 0x0004c716,lp
ram:00057182  movea 0x7c,r29,r6
ram:00057186  mov 0x0,r7
ram:00057188  jarl 0x000690f8,lp
ram:0005718c  mov 0xce63c,r17
ram:00057192  st.w r17,0x2c[r29]
ram:00057196  st.w r0,0x78[r29]
ram:0005719a  mov r29,r6
ram:0005719c  mov 0x0,r7
ram:0005719e  jarl 0x000690f8,lp
ram:000571a2  shr 0x1,r28
ram:000571a4  bnc 0x000571ac
ram:000571a6  mov r29,r6
ram:000571a8  jarl 0x000b62e8,lp
ram:000571ac  LAB_ram_000571ac: ld.w 0xc[sp],r28
ram:000571b0  ld.w 0x8[sp],r29
ram:000571b4  ld.w 0x10[sp],lp
ram:000571b8  addi 0x14,sp,sp
ram:000571bc  jmp [lp]
*/
