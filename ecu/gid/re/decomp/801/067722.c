// FUN_ram_00067722 @ ram:00067722  (54 bytes)

void FUN_ram_00067722(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00067722  add -0xc,sp
ram:00067724  st.w lp,0x8[sp]
ram:00067728  st.w r28,0x4[sp]
ram:0006772c  st.w r29,0x0[sp]
ram:00067730  mov r6,r29
ram:00067732  mov r7,r28
ram:00067734  cmp r0,r29
ram:00067736  be 0x00067748
ram:00067738  mov 0x0,r7
ram:0006773a  jarl 0x000690f8,lp
ram:0006773e  shr 0x1,r28
ram:00067740  bnc 0x00067748
ram:00067742  mov r29,r6
ram:00067744  jarl 0x000b62e8,lp
ram:00067748  LAB_ram_00067748: ld.w 0x4[sp],r28
ram:0006774c  ld.w 0x0[sp],r29
ram:00067750  ld.w 0x8[sp],lp
ram:00067754  add 0xc,sp
ram:00067756  jmp [lp]
*/
