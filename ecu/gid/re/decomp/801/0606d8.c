// FUN_ram_000606d8 @ ram:000606d8  (54 bytes)

void FUN_ram_000606d8(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060b06(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000606d8  add -0xc,sp
ram:000606da  st.w lp,0x8[sp]
ram:000606de  st.w r28,0x4[sp]
ram:000606e2  st.w r29,0x0[sp]
ram:000606e6  mov r6,r29
ram:000606e8  mov r7,r28
ram:000606ea  cmp r0,r29
ram:000606ec  be 0x000606fe
ram:000606ee  mov 0x0,r7
ram:000606f0  jarl 0x00060b06,lp
ram:000606f4  shr 0x1,r28
ram:000606f6  bnc 0x000606fe
ram:000606f8  mov r29,r6
ram:000606fa  jarl 0x000b62e8,lp
ram:000606fe  LAB_ram_000606fe: ld.w 0x4[sp],r28
ram:00060702  ld.w 0x0[sp],r29
ram:00060706  ld.w 0x8[sp],lp
ram:0006070a  add 0xc,sp
ram:0006070c  jmp [lp]
*/
