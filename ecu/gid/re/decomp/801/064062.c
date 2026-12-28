// FUN_ram_00064062 @ ram:00064062  (54 bytes)

void FUN_ram_00064062(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0006401e(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00064062  add -0xc,sp
ram:00064064  st.w lp,0x8[sp]
ram:00064068  st.w r28,0x4[sp]
ram:0006406c  st.w r29,0x0[sp]
ram:00064070  mov r6,r29
ram:00064072  mov r7,r28
ram:00064074  cmp r0,r29
ram:00064076  be 0x00064088
ram:00064078  mov 0x2,r7
ram:0006407a  jarl 0x0006401e,lp
ram:0006407e  shr 0x1,r28
ram:00064080  bnc 0x00064088
ram:00064082  mov r29,r6
ram:00064084  jarl 0x000b62e8,lp
ram:00064088  LAB_ram_00064088: ld.w 0x4[sp],r28
ram:0006408c  ld.w 0x0[sp],r29
ram:00064090  ld.w 0x8[sp],lp
ram:00064094  add 0xc,sp
ram:00064096  jmp [lp]
*/
