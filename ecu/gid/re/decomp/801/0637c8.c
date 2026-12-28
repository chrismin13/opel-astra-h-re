// FUN_ram_000637c8 @ ram:000637c8  (54 bytes)

void FUN_ram_000637c8(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000637c8  add -0xc,sp
ram:000637ca  st.w lp,0x8[sp]
ram:000637ce  st.w r28,0x4[sp]
ram:000637d2  st.w r29,0x0[sp]
ram:000637d6  mov r6,r29
ram:000637d8  mov r7,r28
ram:000637da  cmp r0,r29
ram:000637dc  be 0x000637ee
ram:000637de  mov 0x0,r7
ram:000637e0  jarl 0x000690f8,lp
ram:000637e4  shr 0x1,r28
ram:000637e6  bnc 0x000637ee
ram:000637e8  mov r29,r6
ram:000637ea  jarl 0x000b62e8,lp
ram:000637ee  LAB_ram_000637ee: ld.w 0x4[sp],r28
ram:000637f2  ld.w 0x0[sp],r29
ram:000637f6  ld.w 0x8[sp],lp
ram:000637fa  add 0xc,sp
ram:000637fc  jmp [lp]
*/
