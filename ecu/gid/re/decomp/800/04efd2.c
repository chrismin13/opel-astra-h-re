// FUN_ram_0004efd2 @ ram:0004efd2  (54 bytes)

void FUN_ram_0004efd2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004efd2  add -0xc,sp
ram:0004efd4  st.w lp,0x8[sp]
ram:0004efd8  st.w r28,0x4[sp]
ram:0004efdc  st.w r29,0x0[sp]
ram:0004efe0  mov r6,r29
ram:0004efe2  mov r7,r28
ram:0004efe4  cmp r0,r29
ram:0004efe6  be 0x0004eff8
ram:0004efe8  mov 0x0,r7
ram:0004efea  jarl 0x000690be,lp
ram:0004efee  shr 0x1,r28
ram:0004eff0  bnc 0x0004eff8
ram:0004eff2  mov r29,r6
ram:0004eff4  jarl 0x000b5428,lp
ram:0004eff8  LAB_ram_0004eff8: ld.w 0x4[sp],r28
ram:0004effc  ld.w 0x0[sp],r29
ram:0004f000  ld.w 0x8[sp],lp
ram:0004f004  add 0xc,sp
ram:0004f006  jmp [lp]
*/
