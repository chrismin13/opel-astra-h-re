// FUN_ram_0008052e @ ram:0008052e  (84 bytes)

void FUN_ram_0008052e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b5b8c(param_1 + 0x4cc,3,0x18,FUN_ram_0008050c,0,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008052e  addi -0x14,sp,sp
ram:00080532  st.w lp,0x10[sp]
ram:00080536  st.w r28,0xc[sp]
ram:0008053a  st.w r29,0x8[sp]
ram:0008053e  mov r6,r29
ram:00080540  mov r7,r28
ram:00080542  cmp r0,r29
ram:00080544  be 0x00080570
ram:00080546  movea 0x4cc,r29,r6
ram:0008054a  mov 0x8050c,r9
ram:00080550  st.w r0,0x0[sp]
ram:00080554  st.w r0,0x4[sp]
ram:00080558  mov 0x3,r7
ram:0008055a  movea 0x18,r0,r8
ram:0008055e  jarl 0x000b5b8c,lp
ram:00080562  andi 0x1,r28,r17
ram:00080566  cmp r0,r17
ram:00080568  be 0x00080570
ram:0008056a  mov r29,r6
ram:0008056c  jarl 0x000b62e8,lp
ram:00080570  LAB_ram_00080570: ld.w 0x10[sp],lp
ram:00080574  ld.w 0x8[sp],r29
ram:00080578  ld.w 0xc[sp],r28
ram:0008057c  addi 0x14,sp,sp
ram:00080580  jmp [lp]
*/
