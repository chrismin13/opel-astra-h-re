// FUN_ram_0004eff4 @ ram:0004eff4  (54 bytes)

void FUN_ram_0004eff4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004eff4  add -0xc,sp
ram:0004eff6  st.w lp,0x8[sp]
ram:0004effa  st.w r28,0x4[sp]
ram:0004effe  st.w r29,0x0[sp]
ram:0004f002  mov r6,r29
ram:0004f004  mov r7,r28
ram:0004f006  cmp r0,r29
ram:0004f008  be 0x0004f01a
ram:0004f00a  mov 0x0,r7
ram:0004f00c  jarl 0x000690f8,lp
ram:0004f010  shr 0x1,r28
ram:0004f012  bnc 0x0004f01a
ram:0004f014  mov r29,r6
ram:0004f016  jarl 0x000b62e8,lp
ram:0004f01a  LAB_ram_0004f01a: ld.w 0x4[sp],r28
ram:0004f01e  ld.w 0x0[sp],r29
ram:0004f022  ld.w 0x8[sp],lp
ram:0004f026  add 0xc,sp
ram:0004f028  jmp [lp]
*/
