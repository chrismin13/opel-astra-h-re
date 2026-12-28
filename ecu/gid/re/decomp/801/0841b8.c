// FUN_ram_000841b8 @ ram:000841b8  (84 bytes)

void FUN_ram_000841b8(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b5b8c(param_1 + 0x24,1,0x118,FUN_ram_00084190,0,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000841b8  addi -0x14,sp,sp
ram:000841bc  st.w lp,0x10[sp]
ram:000841c0  st.w r28,0xc[sp]
ram:000841c4  st.w r29,0x8[sp]
ram:000841c8  mov r6,r29
ram:000841ca  mov r7,r28
ram:000841cc  cmp r0,r29
ram:000841ce  be 0x000841fa
ram:000841d0  movea 0x24,r29,r6
ram:000841d4  mov 0x84190,r9
ram:000841da  st.w r0,0x0[sp]
ram:000841de  st.w r0,0x4[sp]
ram:000841e2  mov 0x1,r7
ram:000841e4  movea 0x118,r0,r8
ram:000841e8  jarl 0x000b5b8c,lp
ram:000841ec  andi 0x1,r28,r17
ram:000841f0  cmp r0,r17
ram:000841f2  be 0x000841fa
ram:000841f4  mov r29,r6
ram:000841f6  jarl 0x000b62e8,lp
ram:000841fa  LAB_ram_000841fa: ld.w 0x10[sp],lp
ram:000841fe  ld.w 0x8[sp],r29
ram:00084202  ld.w 0xc[sp],r28
ram:00084206  addi 0x14,sp,sp
ram:0008420a  jmp [lp]
*/
