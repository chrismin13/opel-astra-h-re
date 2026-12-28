// FUN_ram_0005098c @ ram:0005098c  (54 bytes)

void FUN_ram_0005098c(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005bb12(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005098c  add -0xc,sp
ram:0005098e  st.w lp,0x8[sp]
ram:00050992  st.w r28,0x4[sp]
ram:00050996  st.w r29,0x0[sp]
ram:0005099a  mov r6,r29
ram:0005099c  mov r7,r28
ram:0005099e  cmp r0,r29
ram:000509a0  be 0x000509b2
ram:000509a2  mov 0x2,r7
ram:000509a4  jarl 0x0005bb12,lp
ram:000509a8  shr 0x1,r28
ram:000509aa  bnc 0x000509b2
ram:000509ac  mov r29,r6
ram:000509ae  jarl 0x000b5428,lp
ram:000509b2  LAB_ram_000509b2: ld.w 0x4[sp],r28
ram:000509b6  ld.w 0x0[sp],r29
ram:000509ba  ld.w 0x8[sp],lp
ram:000509be  add 0xc,sp
ram:000509c0  jmp [lp]
*/
