// FUN_ram_00061ff0 @ ram:00061ff0  (54 bytes)

void FUN_ram_00061ff0(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00061ff0  add -0xc,sp
ram:00061ff2  st.w lp,0x8[sp]
ram:00061ff6  st.w r28,0x4[sp]
ram:00061ffa  st.w r29,0x0[sp]
ram:00061ffe  mov r6,r29
ram:00062000  mov r7,r28
ram:00062002  cmp r0,r29
ram:00062004  be 0x00062016
ram:00062006  mov 0x0,r7
ram:00062008  jarl 0x000690be,lp
ram:0006200c  shr 0x1,r28
ram:0006200e  bnc 0x00062016
ram:00062010  mov r29,r6
ram:00062012  jarl 0x000b5428,lp
ram:00062016  LAB_ram_00062016: ld.w 0x4[sp],r28
ram:0006201a  ld.w 0x0[sp],r29
ram:0006201e  ld.w 0x8[sp],lp
ram:00062022  add 0xc,sp
ram:00062024  jmp [lp]
*/
